// The page: shows the 640x480 screen of the game thread (worker.js), sends it mouse, keyboard, touch and controller
// input, plays its sounds, shows its printed pages and help, and keeps drive C:. No game logic; what belongs to one
// game is in ../game.js and texts.js.
import { GAME } from '../game.js';
import { createChannel, RingWriter, CTL, W, H, SLOT } from './channel.js';
import { Renderer, Renderer2D } from './page/renderer.js';
import { Audio } from './page/audio.js';
import { Drive } from './page/storage.js';
import { translateKey } from './page/keys.js';
import { Gate, HttpError, createGateBuffer } from './net.js';
import { TEXTS } from './texts.js';
import { createTouchCursor } from './touch-cursor.js';

const $ = id => document.getElementById(id);
const canvas = $('screen'), stage = $('stage'), bar = $('bar'), vcursor = $('vcursor'), skipBtn = $('b-skip'), app = $('app');
const params = new URLSearchParams(location.search);
const baseUrl = new URL('.', location.href).href;
// A release's own files (code, program, start pack) live under v/<version>/: an open tab of an older release goes on
// reading its own files. The disc files (disc/…) are the CD's bytes in every release and keep their addresses.
const gameUrl = new URL('../../game/', import.meta.url).href;

// ---------------- settings ----------------
const DEFAULTS = { smooth: 'smooth', volume: 100, mute: false, touchCursor: true, touchTaught: false, pad: 100, skipButton: true, fps: false, lang: /^nl\b/i.test(navigator.language || 'nl') ? 'nl' : 'en' };
const KEY = GAME.id + '.ui';
let ui = { ...DEFAULTS };
try { ui = { ...DEFAULTS, ...JSON.parse(localStorage.getItem(KEY) || '{}') }; } catch { /* no storage or damaged: the defaults */ }
const saveUi = () => { try { localStorage.setItem(KEY, JSON.stringify(ui)); } catch { /* no storage */ } };
let T = TEXTS[ui.lang] || TEXTS.nl;
function applyTexts() {
  T = TEXTS[ui.lang] || TEXTS.nl;
  document.documentElement.lang = ui.lang;
  for (const el of document.querySelectorAll('[data-t]')) if (typeof T[el.dataset.t] === 'string') el.textContent = T[el.dataset.t];
  for (const el of document.querySelectorAll('[data-title]')) { el.title = T[el.dataset.title]; if (el !== skipBtn) el.setAttribute('aria-label', T[el.dataset.title]); }
  showDevTools();
}

// ---------------- the game thread ----------------
let channel = null, ctl = null, ring = null, frame = null, worker = null;
let running = false, paused = false, userPaused = false, screenName = '';
const audio = new Audio();
let drive = null;
const input = ev => { if (running) ring.event(ev); };
const command = c => { if (running) ring.command(c); };

// ---------------- picture ----------------
let renderer = null, sceneCss = { x: 0, y: 0, w: W, h: H }, lastSeq = -1, redraw = true;
try { renderer = params.get('renderer') === '2d' ? new Renderer2D(canvas) : new Renderer(canvas); } catch { renderer = new Renderer2D(canvas); }
// a browser may take the graphics context away (a phone in the background): start again with a new one
canvas.addEventListener('webglcontextlost', e => e.preventDefault());
canvas.addEventListener('webglcontextrestored', () => { renderer = new Renderer(canvas); lastSeq = -1; layout(); });
const perf = { recording: false, frames: [], draws: [], lastT: 0, pictures: 0 };

function layout() {
  const cw = Math.max(1, stage.clientWidth), ch = Math.max(1, stage.clientHeight), dpr = window.devicePixelRatio || 1;
  canvas.style.width = cw + 'px'; canvas.style.height = ch + 'px';
  renderer.nearest = ui.smooth !== 'smooth';
  renderer.resize(Math.round(cw * dpr), Math.round(ch * dpr));
  const s = renderer.stage, kx = cw / canvas.width, ky = ch / canvas.height;
  sceneCss = { x: s.x * kx, y: s.y * ky, w: s.w * kx, h: s.h * ky };
  // the buttons sit on the black beside or below the picture when there is room, else small on its lower edge
  const need = matchMedia('(pointer: coarse)').matches ? 56 : 46;
  bar.dataset.mode = sceneCss.x >= need ? 'side' : ch - sceneCss.y - sceneCss.h >= need ? 'bottom' : 'float';
  $('s-info').textContent = `${s.w} × ${s.h} px (640 × 480)`;
  redraw = true;
  const k = Math.max(1, Math.min(3, Math.round(sceneCss.w / W)));   // browsers refuse cursor pictures above 128 px
  if (k !== cursorScale) { cursorScale = k; applyCursor(); }
  if (!vcursor.hidden) placeCursor();
  placeSkip();
}
let again = 0;
function draw() {
  const seq = Atomics.load(ctl, CTL.FRAME_SEQ);
  if (seq !== lastSeq || redraw) again = 2; else if (again) again--; else return;   // WebKit shows a canvas one drawing late: draw a still picture again
  const t0 = performance.now();
  if (seq !== lastSeq && seq) { renderer.upload(frame.subarray((seq & 1) * SLOT, (seq & 1) * SLOT + SLOT)); perf.pictures++; fps.pictures++; }
  lastSeq = seq; redraw = false;
  renderer.draw();
  if (perf.recording) perf.draws.push(performance.now() - t0);
}
function tick(t) {
  requestAnimationFrame(tick);
  pollGamepad(t);
  if (running) { ring.flush(); draw(); updateOverlays(t); }
  if (perf.recording && perf.lastT) perf.frames.push(t - perf.lastT);
  perf.lastT = t;
}

// ---------------- mouse and touch ----------------
let pos = { x: W >> 1, y: H >> 1 }, press = null, lastPress = '';
const touches = new Set();
const clampX = x => Math.max(0, Math.min(W - 1, x)), clampY = y => Math.max(0, Math.min(H - 1, y));
function toScene(e) {
  const r = canvas.getBoundingClientRect();
  const x = Math.floor((e.clientX - r.left - sceneCss.x) * W / sceneCss.w), y = Math.floor((e.clientY - r.top - sceneCss.y) * H / sceneCss.h);
  return { x: clampX(x), y: clampY(y), inside: x >= 0 && y >= 0 && x < W && y < H };
}
function moveTo(x, y) { x = clampX(Math.round(x)); y = clampY(Math.round(y)); if (x === pos.x && y === pos.y) return; pos = { x, y }; input({ type: 'move', x, y }); }
function button(type, which = 0) {
  if (type === 'down' && speaking()) command({ cmd: 'skip' });         // one tap ends the spoken line; the click itself goes on to the game
  if (type === 'down') input({ type: 'move', ...pos });
  input({ type, ...pos, button: which });
}
function cancelPress() { input({ type: 'cancel' }); audio.ctx && audio.notesOff(); }

// A finger is a touchpad with a visible cursor (touch-cursor.js), unless the player turned that off.
const finger = createTouchCursor({
  move(dx, dy) {
    const k = W / sceneCss.w * ui.pad / 100;
    finger.fx = clampX(finger.fx + dx * k); finger.fy = clampY(finger.fy + dy * k);
    moveTo(finger.fx, finger.fy); placeCursor();
    if (!ui.touchTaught) { ui.touchTaught = true; saveUi(); if (!$('note').hidden) note(T.touchHint, 3000); }
  },
  press() {
    // before the first slide a tap only explains: the player expects it to land under the finger
    finger.dry = !ui.touchTaught;
    if (finger.dry) { if (speaking()) command({ cmd: 'skip' }); return; }
    button('down'); vcursor.classList.add('down');
  },
  release(cancelled) {
    if (finger.dry) return;
    if (cancelled) cancelPress(); else button('up');
    vcursor.classList.remove('down');
  },
});
function letGo() { finger.cancel(); if (press && !press.finger) cancelPress(); press = null; touches.clear(); releasePad(); }
const byTouch = () => (lastPress ? lastPress === 'touch' : matchMedia('(pointer: coarse)').matches && !pad.active);
function showTouchCursor() { pad.active = false; finger.fx = pos.x; finger.fy = pos.y; placeCursor(); }
const hideCursor = () => { pad.active = false; vcursor.hidden = true; };
function placeCursor() {
  vcursor.hidden = false;
  vcursor.style.left = sceneCss.x + (pos.x + 0.5) * sceneCss.w / W + 'px'; vcursor.style.top = sceneCss.y + (pos.y + 0.5) * sceneCss.h / H + 'px';
}
window.addEventListener('pointerdown', e => { lastPress = e.pointerType; }, true);
for (const type of ['pointerup', 'pointercancel']) window.addEventListener(type, e => touches.delete(e.pointerId), true);
canvas.addEventListener('pointerdown', e => {
  if (!running) return;
  e.preventDefault(); canvas.focus({ preventScroll: true });
  if (panelOpen()) { closePanels(); return; }           // a tap beside an open panel closes it; the game does not get it
  if (paused) return;
  audio.unlock();
  if (e.pointerType === 'touch') {
    touches.add(e.pointerId);
    if (touches.size >= 3) { letGo(); toggleClean(); return; }          // three fingers: as F9
  }
  if (press) return;                                    // one pressing pointer at a time
  if (e.pointerType === 'touch' && ui.touchCursor) {
    showTouchCursor();
    if (!ui.touchTaught) note(T.touchHint, 8000);
    press = { id: e.pointerId, finger: true };
    finger.down(e.clientX, e.clientY, e.timeStamp);
  } else {
    const p = toScene(e); if (!p.inside) return;
    hideCursor(); pos = { x: p.x, y: p.y };
    press = { id: e.pointerId, button: e.button === 2 ? 2 : 0 };
    button('down', press.button);
  }
  try { canvas.setPointerCapture(e.pointerId); } catch { /* not capturable */ }
});
canvas.addEventListener('pointermove', e => {
  if (!running || paused || (press && e.pointerId !== press.id) || (e.pointerType === 'touch' && !press)) return;
  if (press && press.finger) { finger.slide(e.clientX, e.clientY, e.timeStamp); return; }
  if (e.pointerType === 'mouse') hideCursor();
  for (const c of press && e.getCoalescedEvents ? [...e.getCoalescedEvents(), e] : [e]) { const p = toScene(c); moveTo(p.x, p.y); }
});
function release(e, cancelled) {
  if (!press || e.pointerId !== press.id) return;
  const p = press; press = null;
  if (p.finger) { if (cancelled) finger.cancel(); else finger.up(e.clientX, e.clientY, e.timeStamp); }
  else if (cancelled) cancelPress();
  else { const q = toScene(e); moveTo(q.x, q.y); button('up', p.button); }
}
canvas.addEventListener('pointerup', e => { e.preventDefault(); release(e, false); });
canvas.addEventListener('pointercancel', e => release(e, true));
canvas.addEventListener('lostpointercapture', e => release(e, true));
canvas.addEventListener('contextmenu', e => e.preventDefault());
for (const type of ['touchstart', 'touchmove', 'touchend']) stage.addEventListener(type, e => { if (e.target === canvas && e.cancelable) e.preventDefault(); }, { passive: false });
window.addEventListener('blur', () => { if (running) { letGo(); releaseKeys(); } });

// ---------------- keyboard ----------------
const consumed = new Set(), down = new Map();          // keys the port used itself; keys the game holds
const typing = e => e.target instanceof HTMLInputElement || e.target instanceof HTMLSelectElement;
function releaseKeys() { for (const [, k] of down) input({ type: 'keyup', vk: k.vk, scan: k.scan }); down.clear(); }
window.addEventListener('keydown', e => {
  const own = { F9: toggleClean, Pause: togglePause }[e.code];
  if (own) { e.preventDefault(); consumed.add(e.code); if (!e.repeat) own(); return; }
  if (e.code === 'Escape' && (panelOpen() || !$('print').hidden)) { e.preventDefault(); consumed.add(e.code); closePanels(); closePrint(); return; }
  if (!running || paused || typing(e) || panelOpen() || !$('print').hidden) return;
  if (e.code === 'F11' || e.code === 'F12' || e.metaKey || (e.altKey && e.code === 'F4') || (e.ctrlKey && !e.altKey && ['KeyR', 'KeyL', 'KeyT', 'KeyW', 'KeyN'].includes(e.code))) return;   // the browser's own keys
  e.preventDefault(); audio.unlock();
  if (consumed.has(e.code)) return;
  if (!e.repeat && e.code === 'KeyE' && skip()) { consumed.add(e.code); return; }
  const k = translateKey(e); if (!k) return;
  down.set(e.code, k); input({ type: 'keydown', ...k, repeat: e.repeat });
});
window.addEventListener('keyup', e => {
  if (consumed.delete(e.code)) { e.preventDefault(); return; }
  const k = down.get(e.code); if (!k) return;
  down.delete(e.code); e.preventDefault(); input({ type: 'keyup', vk: k.vk, scan: k.scan });
});
/** presses keys together, as Alt+Shift+F1 */
function chord(vks) { for (const vk of vks) input({ type: 'keydown', vk, ch: 0, scan: 0 }); for (const vk of [...vks].reverse()) input({ type: 'keyup', vk, scan: 0 }); }
function gameOptions() {
  if (!running) return;
  closePanels(); if (userPaused) togglePause();
  if (screenName !== GAME.menuScreen) { note(T.optionsMenu); return; }
  chord(GAME.optionsKeys);
}

// ---------------- skipping a spoken line ----------------
const MIN_LINE = 1200;                                  // single words are shorter: nothing to skip
const speaking = () => running && !paused && Atomics.load(ctl, CTL.TALK) >= MIN_LINE;
function skip() { if (!speaking()) return false; command({ cmd: 'skip' }); return true; }
skipBtn.addEventListener('pointerdown', e => { e.preventDefault(); e.stopPropagation(); skip(); });
skipBtn.addEventListener('click', e => { if (e.detail === 0) skip(); });
function placeSkip() {
  if (skipBtn.hidden) return;
  const w = skipBtn.offsetWidth, h = skipBtn.offsetHeight, below = stage.clientHeight - sceneCss.y - sceneCss.h, barH = bar.dataset.mode === 'bottom' ? 56 : 0;
  const beside = sceneCss.x >= w + 16;
  skipBtn.style.left = beside ? '' : Math.round((stage.clientWidth - w) / 2) + 'px';
  skipBtn.style.bottom = beside ? '' : below >= h + barH + 16 ? Math.round(below - h - 8) + 'px' : (bar.dataset.mode === 'float' ? bar.offsetHeight + 4 : 4) + 'px';
}

// ---------------- controller ----------------
const pad = { active: false, buttons: [], lastT: 0, fx: 0, fy: 0, held: false, selectAt: 0, selectUsed: false, id: null, repeatAt: 0 };
function padMove(x, y) { pad.active = true; pad.fx = clampX(x); pad.fy = clampY(y); moveTo(pad.fx, pad.fy); placeCursor(); }
function releasePad() { if (pad.held) { pad.held = false; cancelPress(); } }
const focusRoot = () => ['print', 'help', 'settings', 'paused', 'start'].map($).find(el => !el.hidden) || null;
function moveFocus(root, dx, dy) {
  const list = [...root.querySelectorAll('button, select, input, summary')].filter(el => !el.disabled && el.offsetParent !== null);
  if (!list.length) return;
  const cur = document.activeElement; let k = list.indexOf(cur);
  if (k >= 0 && dx && cur.type === 'range') { cur.value = Number(cur.value) + dx * Number(cur.step || 1); cur.dispatchEvent(new Event('input', { bubbles: true })); return; }
  if (k >= 0 && dx && cur.tagName === 'SELECT') { cur.selectedIndex = Math.max(0, Math.min(cur.options.length - 1, cur.selectedIndex + dx)); cur.dispatchEvent(new Event('change', { bubbles: true })); return; }
  k = k < 0 ? 0 : (k + (dx + dy > 0 ? 1 : -1) + list.length) % list.length;
  list[k].focus(); list[k].scrollIntoView({ block: 'nearest' });
}
function pollGamepad(t) {
  const gp = [...(navigator.getGamepads ? navigator.getGamepads() : [])].find(p => p && p.connected);
  const dt = Math.min(0.05, (t - (pad.lastT || t)) / 1000); pad.lastT = t;
  if (!gp) { if (pad.id !== null) { releasePad(); pad.buttons = []; pad.id = null; if (running && pad.active && !userPaused) togglePause(); } return; }
  pad.id = gp.index;
  if (document.hidden || !document.hasFocus()) { releasePad(); return; }
  const dead = v => (Math.abs(v) < 0.18 ? 0 : (v - Math.sign(v) * 0.18) / 0.82), more = (a, b) => (Math.abs(a) >= Math.abs(b) ? a : b);
  const ax = more(dead(gp.axes[0] || 0), dead(gp.axes[2] || 0)), ay = more(dead(gp.axes[1] || 0), dead(gp.axes[3] || 0));
  const edge = (k, on, off) => {
    const is = !!(gp.buttons[k] && gp.buttons[k].pressed);
    if (is === !!pad.buttons[k]) return;
    pad.buttons[k] = is; if (is) { audio.unlock(); on(); } else if (off) off();
  };
  const root = focusRoot(), free = running && !paused && !root;
  if (free && (ax || ay)) {
    if (!pad.active || Math.round(pad.fx) !== pos.x || Math.round(pad.fy) !== pos.y) { pad.fx = pos.x; pad.fy = pos.y; }
    const v = 420 * ui.pad / 100 * dt; padMove(pad.fx + ax * Math.abs(ax) * v, pad.fy + ay * Math.abs(ay) * v);
  }
  const step = (dx, dy) => { if (root) moveFocus(root, dx, dy); else if (free) padMove(pos.x + dx * 4, pos.y + dy * 4); };
  for (const [k, dx, dy] of [[12, 0, -1], [13, 0, 1], [14, -1, 0], [15, 1, 0]]) {
    edge(k, () => { step(dx, dy); pad.repeatAt = t + 350; });
    if (pad.buttons[k] && t > pad.repeatAt) { step(dx, dy); pad.repeatAt = t + (root ? 110 : 40); }
  }
  edge(0, () => {
    if (root) { const el = document.activeElement; if (el && root.contains(el)) el.click(); else moveFocus(root, 0, 1); return; }
    if (!free) return;
    padMove(pos.x, pos.y); pad.held = true; button('down'); vcursor.classList.add('down');
  }, () => { vcursor.classList.remove('down'); if (pad.held) { pad.held = false; button('up'); } });
  edge(1, () => { if (!$('print').hidden) closePrint(); else if (panelOpen()) closePanels(); else if (userPaused) togglePause(); else if (free) command({ cmd: 'back' }); });
  edge(2, () => { if (free) skip(); });
  edge(3, () => { if (free) gameOptions(); });
  edge(9, () => {                                       // Start: pause with the settings; again: go on
    if (!running) { if (!$('play').disabled) startGame(); return; }
    if (panelOpen()) { closePanels(); if (userPaused) togglePause(); return; }
    if (!userPaused) togglePause();
    if (clean) toggleClean();
    openSettings(); $('s-vol').focus();
  });
  edge(8, () => { pad.selectAt = t; pad.selectUsed = false; }, () => { if (!pad.selectUsed && !clean) { if (panelOpen()) closePanels(); else openSettings(); } });
  if (pad.buttons[8] && !pad.selectUsed && t - pad.selectAt > 900) { pad.selectUsed = true; toggleClean(); }
}

// ---------------- cursor ----------------
let cursor = 'default', cursorScale = 1;
const cursorCache = new Map();
function applyCursor() {
  const plain = typeof cursor === 'string';
  vcursor.classList.toggle('none', cursor === 'none');
  vcursor.classList.toggle('plain', plain);
  if (plain) { canvas.style.cursor = cursor; return; }
  const c = cursor, key = c.id + '@' + cursorScale;
  let img = cursorCache.get(key);
  if (!img) {
    const one = document.createElement('canvas'), cv = document.createElement('canvas');
    one.width = c.w; one.height = c.h; cv.width = c.w * cursorScale; cv.height = c.h * cursorScale;
    one.getContext('2d').putImageData(new ImageData(new Uint8ClampedArray(c.rgba), c.w, c.h), 0, 0);
    const g = cv.getContext('2d'); g.imageSmoothingEnabled = false; g.drawImage(one, 0, 0, cv.width, cv.height);
    img = { url: cv.toDataURL(), x: c.hot[0] * cursorScale, y: c.hot[1] * cursorScale, w: cv.width, h: cv.height }; cursorCache.set(key, img);
  }
  canvas.style.cursor = `url(${img.url}) ${img.x} ${img.y}, default`;
  for (const [k, v] of [['img', `url(${img.url})`], ['w', img.w + 'px'], ['h', img.h + 'px'], ['x', -img.x + 'px'], ['y', -img.y + 'px']]) vcursor.style.setProperty('--cursor-' + k, v);
}

// ---------------- what the port shows ----------------
let clean = false, noteTimer = 0;                       // clean: F9, everything of class "port" is hidden
function toggleClean() {
  clean = !clean; app.classList.toggle('clean', clean);
  if (clean) { if (document.activeElement?.closest('.port')) document.activeElement.blur(); $('settings').hidden = $('help').hidden = true; if (userPaused) togglePause(); }
  if (running && !focusRoot()) canvas.focus({ preventScroll: true });
}
const panelOpen = () => !$('settings').hidden || !$('help').hidden;
function closePanels() { $('settings').hidden = $('help').hidden = true; if (running && !paused) canvas.focus({ preventScroll: true }); }
function openSettings() { $('help').hidden = true; $('settings').hidden = false; }
function note(text, ms = 5000) { $('note').textContent = text; $('note').hidden = false; clearTimeout(noteTimer); noteTimer = setTimeout(() => { $('note').hidden = true; }, ms); }
const fps = { frames: 0, pictures: 0, at: 0 };
function updateOverlays(t) {
  const on = ui.skipButton && speaking();
  if (skipBtn.hidden === on) { skipBtn.hidden = !on; placeSkip(); }
  fps.frames++;
  if (t - fps.at < 1000) return;
  $('fps').hidden = !ui.fps;
  if (ui.fps) $('fps').textContent = `${Math.round(fps.frames * 1000 / (t - fps.at))} fps · ${Math.round(fps.pictures * 1000 / (t - fps.at))} ${T.pictures}`;
  fps.frames = fps.pictures = 0; fps.at = t;
}

// ---------------- pause ----------------
function setPaused(p) {
  if (!running) return;
  if (paused !== p) {
    if (p) { letGo(); releaseKeys(); }
    paused = p; Atomics.store(ctl, CTL.PAUSED, p ? 1 : 0); Atomics.notify(ctl, CTL.PAUSED);
    audio.hold(p); if (!p) audio.unlock();
  }
  $('paused').hidden = !(p && userPaused);
}
const wantPause = () => userPaused || document.hidden || !$('print').hidden;
document.addEventListener('visibilitychange', () => setPaused(wantPause()));
function togglePause() {
  if (!running) return;
  userPaused = !userPaused; setPaused(wantPause());
  if (userPaused) $('resume').focus({ preventScroll: true }); else { closePanels(); canvas.focus({ preventScroll: true }); }
}
$('resume').addEventListener('click', togglePause);
$('b-pause').addEventListener('click', togglePause);

// ---------------- printing ----------------
function showPrint(doc) {
  const box = $('print-pages'); box.replaceChildren();
  for (const p of doc.pages) {
    const cv = document.createElement('canvas'); cv.width = p.w; cv.height = p.h;
    cv.getContext('2d').putImageData(new ImageData(new Uint8ClampedArray(p.rgba), p.w, p.h), 0, 0);
    const img = new Image(); img.src = cv.toDataURL('image/png'); img.alt = T.printPage; img.decoding = 'async'; box.append(img);
  }
  $('print').hidden = false; setPaused(true); $('print-go').focus();
}
function closePrint() { if ($('print').hidden) return; $('print').hidden = true; $('print-pages').replaceChildren(); setPaused(wantPause()); canvas.focus({ preventScroll: true }); }
$('print-go').addEventListener('click', () => window.print());
$('print-save').addEventListener('click', () => [...$('print-pages').children].forEach((img, k) => { const a = document.createElement('a'); a.href = img.src; a.download = `${GAME.title} ${k + 1}.png`; a.click(); }));
$('print-close').addEventListener('click', closePrint);

// ---------------- help: the original WinHelp file, and the port's own text ----------------
let helpDoc = null;
function helpTopic(k) {
  const el = (tag, props, ...kids) => { const e = Object.assign(document.createElement(tag), props); e.append(...kids); return e; };
  const link = r => el('button', { className: 'link', textContent: r.text, onclick: () => helpTopic(helpDoc.topics.findIndex(t => t.id === r.to)) });
  $('help-text').replaceChildren(...helpDoc.topics[k].blocks.map(b => b.img ? el('img', { src: b.img, width: b.w, height: b.h, alt: '' })
    : b.h ? el(b.h === 1 ? 'h3' : 'h4', { textContent: b.text }) : el('p', {}, ...b.p.map(r => typeof r === 'string' ? r : link(r)))));
  [...$('help-topics').children].forEach((b, i) => b.setAttribute('aria-pressed', i === k)); $('help').scrollTop = 0;
}
function openHelp(title, doc) { $('settings').hidden = true; $('help-h').textContent = title; $('help-topics').replaceChildren(); $('help-text').replaceChildren(); $('help-text').className = doc ? 'doc' : ''; $('help').hidden = false; $('help-close').focus(); }
/** a help file knows its topics only by this number of their name; helpdeco's stand-in names have the same number */
const helpHash = name => [...name.toUpperCase()].reduce((h, c) => (Math.imul(h, 43) + (c === '0' ? 10 : c === '.' ? 12 : c === '_' ? 13 : c < 'A' ? +c : c.charCodeAt(0) - 48)) | 0, 0);
/** request: the text the program passes to WinHelp, a keyword or JumpID("file","topic"); without a match the contents */
async function showHelp(request = '') {
  helpDoc ||= await pageFetch(url => gate.json(url), `${gameUrl}help/${GAME.help}.json`);
  openHelp(helpDoc.title, true);
  helpDoc.topics.forEach((t, k) => { const b = document.createElement('button'); b.textContent = t.title; b.addEventListener('click', () => helpTopic(k)); $('help-topics').append(b); });
  const jump = /JumpID\(.*,\s*[`"']([^`"']+)["']\)/i.exec(request);
  helpTopic(Math.max(0, helpDoc.topics.findIndex(t => jump ? helpHash(t.id) === helpHash(jump[1]) : t.keys.includes(request.toLowerCase()))));
}
async function showAbout() {
  const text = new TextDecoder().decode(await get(`about-${ui.lang}.txt`));
  openHelp(T.about); $('help-text').textContent = text;
}
$('help-close').addEventListener('click', closePanels);

// ---------------- downloads ----------------
const net = { sab: createGateBuffer(), epoch: Date.now() };
let retryFn = null, netTimer = 0;
const gate = new Gate(net.sab, net.epoch, { onBusy: netBusy, onClear: () => netBusy(0) });
function netBusy(ms) {
  clearInterval(netTimer);
  if (!ms) { $('net').hidden = true; return; }
  const until = performance.now() + ms, show = () => { $('net-text').textContent = T.busy(Math.max(1, Math.ceil((until - performance.now()) / 1000))); };
  show(); $('net-retry').hidden = true; $('net').hidden = false; netTimer = setInterval(show, 500);
}
function netFailed(file, status, retry) {
  clearInterval(netTimer);
  $('net-text').textContent = T.failed(decodeURIComponent(file.split('/').pop()), status ? 'HTTP ' + status : T.noConnection);
  retryFn = retry; $('net-retry').hidden = false; $('net').hidden = false;
}
$('net-retry').addEventListener('click', () => { const f = retryFn; retryFn = null; $('net-retry').hidden = true; $('net-text').textContent = T.retrying; gate.reset(); if (f) f(); });
/** a download of the page; when the waits run out the player can retry (resolves when it worked) */
function pageFetch(read, url) {
  return new Promise((resolve, reject) => {
    const go = () => read(url).then(v => { $('net').hidden = true; resolve(v); }, e => { if (e instanceof HttpError) netFailed(e.file, e.status, go); else reject(e); });
    go();
  });
}

// ---------------- start and end ----------------
let loaded = null, sizes = {};
/** a file of game/, whole: its size is in files.json */
const get = f => pageFetch(url => gate.get(url, b => !sizes[f] || b.byteLength === sizes[f]), new URL(gameUrl + f, location.href).href);
const FACES = [['PortSans', 'LiberationSans', 'Regular', '400'], ['PortSans', 'LiberationSans', 'Bold', '700'], ['PortSerif', 'LiberationSerif', 'Regular', '400'], ['PortSerif', 'LiberationSerif', 'Bold', '700']];
/** everything the game needs to start, downloaded once per page */
function load() {
  return loaded ||= (async () => {
    const files = await pageFetch(url => gate.json(url), gameUrl + 'files.json'); sizes = files.sizes;
    const [meta, wasm, pack, code, ...fonts] = await Promise.all([
      pageFetch(url => gate.json(url), gameUrl + GAME.program + '.meta.json'), get(GAME.program + '.wasm'),
      get('start.pack'), get('../src/web/worker.js'),
      ...FACES.map(async ([family, file, style, weight]) => [family, weight, await get(`fonts/${file}-${style}.ttf`)]),
    ]);
    const index = Object.fromEntries(Object.entries(files.index).map(([p, f]) => [p, f.at === undefined ? { ...f, url: baseUrl + f.url } : f]));
    return { files, index, meta, module: await WebAssembly.compile(wasm), pack, fonts, workerUrl: URL.createObjectURL(new Blob([code], { type: 'text/javascript' })) };
  })().catch(e => { loaded = null; throw e; });
}
const devOn = new Set();          // lines for the .INI file, this visit only
const editIni = (entry, fn) => ({ ...entry, data: Uint8Array.from(fn(String.fromCharCode(...entry.data)), c => c.charCodeAt(0)) });
const withDevTools = files => [...files].map(([p, e]) => [p, p === GAME.ini && devOn.size ? editIni(e, t => GAME.devTools.filter(d => devOn.has(d.line)).reduce((a, d) => a.replace(d.section, `${d.section}\r\n${d.line}`), t)) : e]);
const withoutDevTools = (p, e) => p === GAME.ini && e?.data ? editIni(e, t => GAME.devTools.reduce((a, d) => a.replace(`${d.line}\r\n`, ''), t)) : e;
async function startGame() {
  $('play').disabled = true; audio.unlock(); $('status').textContent = T.starting;
  try {
    const d = await load();
    if (!drive) { const made = new Drive(GAME.id + '-c', () => GAME.freshDrive(d.files.ini)); await made.load(); drive = made; }
    channel = createChannel(); ctl = new Int32Array(channel.ctl); frame = new Uint8Array(channel.frame); ring = new RingWriter(channel); lastSeq = -1;
    worker = new Worker(d.workerUrl, { type: 'module', name: GAME.program });
    worker.onmessage = e => onMessage(e.data);
    worker.onerror = e => ended(T.crashed + (e.message || 'worker'), true);
    worker.postMessage({ dir: GAME.dir, backSpots: GAME.back, printerDpi: GAME.printerDpi, channel, files: withDevTools(drive.files), audio: audio.available, module: d.module, meta: d.meta, index: d.index, pack: d.pack, fonts: d.fonts, net, debug: params.has('log'), trace: params.has('trace') });
  } catch (e) { console.error(e); ended(T.crashed + (e.message || e), true); }
}
function ended(text, broken) {
  running = paused = userPaused = false;
  if (worker) worker.terminate(); worker = null;
  audio.held = false; audio.stop(); audio.ctx && audio.notesOff();
  closePanels(); closePrint();
  for (const el of [skipBtn, vcursor, $('paused')]) el.hidden = true;
  $('start').hidden = false; $('play').disabled = false; $('play').textContent = broken ? T.restart : T.again; $('status').textContent = text;
  $('play').focus({ preventScroll: true });
}
const log = [], sounds = [], drawn = [];
const keep = (list, x) => { list.push(x); if (list.length > 400) list.shift(); };
function onMessage(msg) {
  switch (msg.type) {
    case 'started':
      running = true; $('start').hidden = true; $('status').textContent = '';
      pos = { x: W >> 1, y: H >> 1 }; input({ type: 'move', ...pos }); layout(); canvas.focus({ preventScroll: true });
      if (ui.touchCursor && byTouch()) showTouchCursor(); else if (pad.active) placeCursor();
      if (!drive.saved) note(T.saveFailed, 8000);
      setPaused(wantPause());
      break;
    case 'audio':
      if (msg.op === 'play') { keep(sounds, msg.name || '?'); audio.play(msg.bytes, msg.loop); } else if (msg.op === 'stop') audio.stop(); else if (msg.op === 'midi') audio.midi(msg.s, msg.a, msg.b);
      break;
    case 'beep': audio.beep(); break;
    case 'cursor': cursor = msg.cursor; applyCursor(); break;
    case 'screen': screenName = msg.name; break;
    case 'file': drive.set(msg.path, withoutDevTools(msg.path, msg.entry)); break;
    case 'print': showPrint(msg.doc); break;
    case 'help': if (msg.cmd !== 2) showHelp(typeof msg.data === 'string' ? msg.data : ''); break;   // HELP_QUIT
    case 'busy': netBusy(msg.ms); break;
    case 'unbusy': netBusy(0); break;
    case 'stalled': netFailed(msg.file, msg.status, () => { Atomics.store(ctl, CTL.RETRY, 1); Atomics.notify(ctl, CTL.RETRY); }); break;
    case 'log': keep(log, msg.text); if (params.has('log')) console.log('[game]', msg.text); break;
    case 'text': keep(drawn, msg.text); break;
    case 'files': filesWanted?.(msg.list); break;
    case 'memory': memoryWanted?.(msg.bytes); break;
    case 'exit': ended(T.closed); break;
    case 'error': console.error('[game]', msg.message, msg.stack); window.__crash = msg; ended(T.crashed + msg.message, true); break;
    default: break;
  }
}
let filesWanted = null, memoryWanted = null;
/** starts the game again, for example with erased settings */
function restart() { ended(''); return startGame(); }

// ---------------- toolbar and settings ----------------
function showDevTools() {
  $('d-tools').replaceChildren(...GAME.devTools.map(d => {
    const label = document.createElement('label'), box = document.createElement('input'); label.className = 'check'; box.type = 'checkbox'; box.checked = devOn.has(d.line);
    box.addEventListener('change', () => { if (box.checked) devOn.add(d.line); else devOn.delete(d.line); if (running) restart(); });
    label.append(box, ' ', d[ui.lang]); return label;
  }), Object.assign(document.createElement('p'), { className: 'hint', textContent: T.devHint }));
}
function sync() {
  $('s-smooth').value = ui.smooth; $('s-vol').value = ui.volume; $('o-vol').textContent = ui.volume + '%';
  $('s-touch').checked = ui.touchCursor; $('s-pad').value = ui.pad; $('o-pad').textContent = ui.pad + '%';
  $('s-skip').checked = ui.skipButton; $('s-fps').checked = ui.fps; $('s-lang').value = ui.lang;
  audio.setVolume(ui.mute ? 0 : ui.volume / 100);
  $('b-mute').textContent = ui.mute ? '🔇' : '🔊'; $('b-mute').setAttribute('aria-pressed', String(ui.mute));
}
const onUi = (id, type, fn) => $(id).addEventListener(type, e => { fn(e.target); saveUi(); sync(); });
onUi('s-smooth', 'change', el => { ui.smooth = el.value; layout(); });
onUi('s-vol', 'input', el => { ui.volume = Number(el.value); ui.mute = false; });
onUi('s-touch', 'change', el => { ui.touchCursor = el.checked; if (!running) return; if (!el.checked) hideCursor(); else if (byTouch()) showTouchCursor(); });
onUi('s-skip', 'change', el => { ui.skipButton = el.checked; });
onUi('s-fps', 'change', el => { ui.fps = el.checked; });
onUi('s-pad', 'input', el => { ui.pad = Number(el.value); });
onUi('s-lang', 'change', el => { ui.lang = el.value; applyTexts(); });
onUi('b-mute', 'click', () => { ui.mute = !ui.mute; audio.unlock(); });
$('s-close').addEventListener('click', closePanels);
$('s-hide').addEventListener('click', toggleClean);
$('s-options').addEventListener('click', gameOptions);
$('s-about').addEventListener('click', showAbout);
$('b-settings').addEventListener('click', () => { if (panelOpen()) closePanels(); else openSettings(); });
let armed = 0;
$('s-erase').addEventListener('click', async () => {
  if (!armed) { armed = setTimeout(() => { armed = 0; $('s-erase').textContent = T.erase; }, 5000); $('s-erase').textContent = T.eraseSure; return; }
  clearTimeout(armed); armed = 0; $('s-erase').textContent = T.erase;
  ui = { ...DEFAULTS, lang: ui.lang }; saveUi(); sync(); layout();
  const was = running; if (was) ended('');
  if (drive) await drive.reset();
  closePanels(); if (was) startGame();
});
$('b-full').addEventListener('click', () => {
  const el = document.documentElement;
  if (document.fullscreenElement || document.webkitFullscreenElement) (document.exitFullscreen || document.webkitExitFullscreen).call(document);
  else if (el.requestFullscreen) el.requestFullscreen({ navigationUI: 'hide' }).catch(() => {});
  else if (el.webkitRequestFullscreen) el.webkitRequestFullscreen();
});
$('play').addEventListener('click', startGame);
new ResizeObserver(layout).observe(stage);
const watchDpr = () => matchMedia(`(resolution: ${window.devicePixelRatio}dppx)`).addEventListener('change', () => { layout(); watchDpr(); }, { once: true });
watchDpr();

// for the checks (tools/) and the desktop app
window.__game = {
  state: () => ({ running, paused, clean, screen: screenName, talk: ctl ? Atomics.load(ctl, CTL.TALK) : 0, frame: ctl ? Atomics.load(ctl, CTL.FRAME_SEQ) : 0, audio: { ...audio.stats, playing: !!audio.cur, notes: audio.notes.size, context: audio.ctx ? audio.ctx.state : 'none' }, cursor: typeof cursor === 'string' ? cursor : cursor.id }),
  pointer: () => [pos.x, pos.y], scene: () => ({ ...sceneCss }), sounds, drawn, log, restart,
  ini: () => { const f = drive && drive.files.get(GAME.ini); return f ? new TextDecoder('windows-1252').decode(f.data) : null; },
  memory: () => new Promise(res => { memoryWanted = res; command({ cmd: 'memory' }); }),
  files: () => new Promise(res => { filesWanted = res; command({ cmd: 'files' }); }),
  /** the picture as the game made it: palette indices and colours */
  picture: () => { const s = Atomics.load(ctl, CTL.FRAME_SEQ) & 1; return frame.slice(s * SLOT, s * SLOT + W * H + 768); },
};
window.__perf = {
  start() { Object.assign(perf, { frames: [], draws: [], pictures: 0, t0: performance.now(), idle0: Atomics.load(ctl, CTL.IDLE_MS), run0: Atomics.load(ctl, CTL.RUN_MS), recording: true }); },
  stop() { perf.recording = false; return { frameTimes: perf.frames, drawMs: perf.draws, pictures: perf.pictures, gameThreadBusy: 1 - (Atomics.load(ctl, CTL.IDLE_MS) - perf.idle0) / Math.max(1, Atomics.load(ctl, CTL.RUN_MS) - perf.run0), seconds: (performance.now() - perf.t0) / 1000 }; },
};

applyTexts(); sync(); layout();
requestAnimationFrame(tick);
(async () => {
  // the game thread waits on shared memory, which needs a cross-origin isolated page; where the server does not send
  // the COOP/COEP headers a service worker adds them (coi-sw.js) and the page reloads once
  const RELOAD = GAME.id + '.coi-reload', cannot = why => { $('play').textContent = T.cannotStart; $('status').textContent = why; };
  if (self.crossOriginIsolated && typeof SharedArrayBuffer !== 'undefined') { $('play').disabled = false; $('play').textContent = T.play; $('play').focus({ preventScroll: true }); return; }
  if (!window.isSecureContext || !('serviceWorker' in navigator)) { cannot(T.needSecure); return; }
  try {
    $('status').textContent = T.preparing;
    await navigator.serviceWorker.register(baseUrl + 'coi-sw.js', { scope: baseUrl }); await navigator.serviceWorker.ready;
    if (sessionStorage.getItem(RELOAD)) { cannot(T.noIsolation); return; }
    sessionStorage.setItem(RELOAD, '1'); location.reload();
  } catch (e) { cannot(T.noIsolation + ' ' + e.message); }
})();
