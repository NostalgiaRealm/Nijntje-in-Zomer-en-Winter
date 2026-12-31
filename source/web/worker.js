// The game thread: one recompiled Windows 3.1 program in a worker. It runs synchronously, as the original task did
// under Windows, and blocks in GetMessage/WaitMessage with Atomics.wait on shared memory; the page wakes it with
// input. See channel.js. Knows no game: source/game.js arrives through the page.
import { createSystem } from '../host/system16.js';
import api from '../host/win16-api.json';
import { CTL, W, H, SLOT, RingReader } from './channel.js';
import { Gate } from './net.js';

let ctl, ring, frameU8, sys = null, gate = null, back = {};
const UPTIME = 600000;          // Windows had been running for a while: the program counts its print delay (5 minutes at most) from 0
const clock = () => UPTIME + performance.now() - t0 - pausedTotal;
let t0 = 0, pausedTotal = 0, idle = 0, lastCaret = null, frameSeq = 0, lastPal = -1, screen = '';
const post = (msg, transfer) => self.postMessage(msg, transfer || []);
const BLINK = 530;   // GetCaretBlinkTime of Windows 3.1 (default CursorBlinkRate 530 in WIN.INI)

self.onmessage = async e => {
  self.onmessage = null;
  try { await start(e.data); }
  catch (err) { post({ type: 'error', message: String(err && err.message || err), stack: String(err && err.stack || '') }); }
};

/** A disc file, read when the program opens it. On a busy host the read waits (the program is blocked meanwhile, as on
 *  a slow CD); when the waits run out the page shows the file with a retry button, and the read starts over. */
function fetchSync(url, size) {
  const bytes = gate.getSync(url, err => {
    Atomics.store(ctl, CTL.RETRY, 0);
    post({ type: 'stalled', file: err.file, status: err.status });
    while (!Atomics.load(ctl, CTL.RETRY)) {
      if (Atomics.load(ctl, CTL.QUIT)) throw new QuitRequest();
      Atomics.wait(ctl, CTL.RETRY, 0, 1000);
    }
    Atomics.store(ctl, CTL.RETRY, 0);
  }, size);
  if (bytes.length !== size) throw new Error(`${url.pathname}: ${bytes.length} bytes instead of ${size}`);
  return bytes;
}

async function start({ dir, backSpots, printerDpi, channel, files, audio, cmdline = '', module, meta, index, pack, fonts, net, debug, trace }) {
  ctl = new Int32Array(channel.ctl); ring = new RingReader(channel); frameU8 = new Uint8Array(channel.frame); back = backSpots;
  gate = new Gate(net.sab, net.epoch, { onBusy: ms => post({ type: 'busy', ms }), onClear: () => post({ type: 'unbusy' }) });
  await Promise.all(fonts.map(async ([family, weight, buf]) => { const f = new FontFace(family, buf, { weight }); await f.load(); self.fonts.add(f); }));
  const packed = new Uint8Array(pack), cache = [], stats = {};
  for (const [p, f] of Object.entries(index)) { stats[p] = { size: f.size, time: f.time }; if (f.at !== undefined) cache.push([p, packed.subarray(f.at, f.at + f.size)]); }
  t0 = performance.now();
  const io = {
    clock,
    wait, pollInput, present,
    canvas: (w, h) => new OffscreenCanvas(w, h),
    audio: {
      available: audio,
      play: (bytes, loop, name) => { const b = bytes.slice(); post({ type: 'audio', op: 'play', bytes: b, loop, name }, [b.buffer]); },
      stop: () => post({ type: 'audio', op: 'stop' }),
      tones: () => {}, stopTones: () => {},
      midi: (s, a, b) => post({ type: 'audio', op: 'midi', s, a, b }),
    },
    beep: t => post({ type: 'beep', kind: t | 0 }),
    printOut: doc => post({ type: 'print', doc }, doc.pages.map(p => p.rgba.buffer)),
    winExec: () => 2,                                    // ERROR_FILE_NOT_FOUND: one program only
    winHelp: (file, cmd, data) => post({ type: 'help', file, cmd, data }),
    setCursor: c => post({ type: 'cursor', cursor: c }),
    log: debug ? (...a) => post({ type: 'log', text: a.join(' ') }) : null,
    vfs: {
      index: stats, files: new Map(files), cache,
      fetchFile: p => { post({ type: 'read', path: p }); return fetchSync(new URL(index[p].url), index[p].size); },
      onChange: (p, entry) => post({ type: 'file', path: p, entry: entry ? (entry.dir ? { dir: true, time: entry.time } : { data: entry.data.slice(), time: entry.time }) : null }),
    },
  };
  let m;
  ({ m, sys } = await createSystem({ meta, api, module, io, dir, printerDpi }));
  if (trace) for (const [name, si, ni] of [['GDI.TextOut', 3, 4], ['GDI.ExtTextOut', 5, 6], ['USER.DrawText', 1, 2]]) {   // ?trace: the strings the program draws
    const orig = m.handlers[name];
    m.handlers[name] = (...a) => { try { const n = (a[ni] << 16) >> 16, t = m.str(a[si] >>> 0, n < 0 ? 255 : n); post({ type: 'text', text: n < 0 ? t : t.slice(0, n) }); } catch { /* not a string */ } return orig(...a); };
  }
  post({ type: 'started' });
  let code = 0;
  try { m.startTask(cmdline); }
  catch (err) {
    if (err && err.name === 'GameExit') code = err.code;
    else if (!(err && err.name === 'QuitRequest')) { post({ type: 'error', message: String(err && err.message || err), stack: String(err && err.stack || '') }); return; }
  }
  present(sys.gdi, null);
  post({ type: 'exit', code });
}

// ---------------- blocking and input ----------------
class QuitRequest extends Error { constructor() { super('quit'); this.name = 'QuitRequest'; } }

function checkPause() {
  if (Atomics.load(ctl, CTL.QUIT)) throw new QuitRequest();
  if (!Atomics.load(ctl, CTL.PAUSED)) return;
  const p0 = performance.now();
  if (sys) present(sys.gdi, null);
  while (Atomics.load(ctl, CTL.PAUSED) && !Atomics.load(ctl, CTL.QUIT)) Atomics.wait(ctl, CTL.PAUSED, 1, 1000);
  pausedTotal += performance.now() - p0;
  if (Atomics.load(ctl, CTL.QUIT)) throw new QuitRequest();
}

function wait(ms) {
  checkPause();
  const sig = Atomics.load(ctl, CTL.SIGNAL);
  if (ring.pending()) return;
  const caret = sys && sys.user && sys.user.caret && sys.user.caret.shown > 0;   // blinks while the program waits
  const slice = Math.min(ms, caret ? BLINK / 2 : 1000);
  if (slice > 0) { const w0 = performance.now(); Atomics.wait(ctl, CTL.SIGNAL, sig, slice); idle += performance.now() - w0; }
  Atomics.store(ctl, CTL.IDLE_MS, Math.round(idle)); Atomics.store(ctl, CTL.RUN_MS, Math.round(clock() - UPTIME));
  checkPause();
  if (caret) sys.present();
}

function pollInput() {
  checkPause();
  let out = null;
  for (let msg; (msg = ring.next());) {
    if (msg.kind === 'event') (out ||= []).push({ ...msg.value, time: Math.round(clock()) });
    else if (msg.kind === 'cmd') for (const ev of command(msg.value) || []) (out ||= []).push({ ...ev, time: Math.round(clock()) });
  }
  return out;
}

const activeClass = () => { const u = sys && sys.user, w = u && u.W(u.active); return w ? w.cls : ''; };
/** commands of the page; returns input events to add */
function command(c) {
  if (c.cmd === 'skip') sys.skipSound?.();
  if (c.cmd === 'back') {   // the way out of the screen now open: its own button, or Alt+F4 (a dialog's Cancel)
    const at = back[activeClass()];
    if (at) return [{ type: 'move', x: at[0], y: at[1] }, { type: 'down', x: at[0], y: at[1], button: 0 }, { type: 'up', x: at[0], y: at[1], button: 0 }];
    return [{ type: 'keydown', vk: 0x12, ch: 0, scan: 0x38 }, { type: 'keydown', vk: 0x73, ch: 0, scan: 0x3e }, { type: 'keyup', vk: 0x73, scan: 0x3e }, { type: 'keyup', vk: 0x12, scan: 0x38 }];
  }
  if (c.cmd === 'memory') post({ type: 'memory', bytes: sys.memoryBytes() });                                     // tests
  if (c.cmd === 'files') post({ type: 'files', list: [...sys.vfs.cache].map(([p, d]) => [p, d.slice()]) });   // tests: what was read
  return null;
}

// ---------------- frames ----------------
function present(gdi, caret) {
  Atomics.store(ctl, CTL.TALK, Math.round(sys?.soundLength?.() || 0));
  const cls = activeClass(); if (cls !== screen) { screen = cls; post({ type: 'screen', name: cls }); }
  const now = clock();
  const caretKey = caret && Math.floor(now / BLINK) % 2 === 0 ? JSON.stringify(caret.rects) : null;
  if (!gdi.dirty && gdi.palVersion === lastPal && caretKey === lastCaret) return;
  const slot = ((frameSeq + 1) & 1) * SLOT;
  frameU8.set(gdi.screen.bits, slot);
  frameU8.set(gdi.sysPal, slot + W * H);
  if (caretKey) for (const c of caret.rects) {
    const x0 = Math.max(c.l, 0), y0 = Math.max(c.t, 0), x1 = Math.min(c.r, W), y1 = Math.min(c.b, H);
    for (let y = y0; y < y1; y++) for (let x = x0; x < x1; x++) frameU8[slot + y * W + x] ^= 0xff;   // DSTINVERT
  }
  gdi.dirty = null; lastPal = gdi.palVersion; lastCaret = caretKey;
  Atomics.store(ctl, CTL.FRAME_SEQ, ++frameSeq);
}
