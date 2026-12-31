// Windows 3.1 calls that Borland Delphi 1 programs (VCL + RTL) need on top of the ones used by C++/MFC programs:
// selector aliases for the VCL's run-time window-procedure stubs, flood fill, DIB read-back, clipboard, properties,
// TOOLHELP, the MSCDEX interrupt, MCI wave playback and short MIDI messages.
import { AX, BX, CX } from './cpu.js';
import { R, Rgn } from './gdi16.js';

export function installVcl(m, sys) {
  const H = m.handlers, U = sys.user, gdi = sys.gdi;
  const s16 = v => (v << 16) >> 16;
  const DC = h => gdi.dc(h);
  const { rdRect, wrRect } = U;
  const pair = (a, b) => (((b & 0xffff) << 16) | (a & 0xffff)) >>> 0;

  // ---------------- KERNEL ----------------
  H['KERNEL.GetWinFlags'] = () => 0x0001 | 0x0008 | 0x0020 | 0x0400;   // protected mode, 80486, enhanced mode, 80x87
  H['KERNEL.MakeProcInstance'] = proc => proc;                        // callFar loads DS itself
  H['KERNEL.FreeProcInstance'] = () => 0;
  H['KERNEL.SetHandleCount'] = n => Math.max(20, Math.min(255, n));
  H['KERNEL.GetFreeSpace'] = () => 0x00f00000;
  H['KERNEL.IsBadWritePtr'] = H['KERNEL.IsBadReadPtr'] = (p, n) => (p >>> 16) && m.cpu.base(p >>> 16) ? 0 : 1;
  H['KERNEL.GlobalHandle'] = sel => { const s = m.gsel(sel); if (!s) return 0; const g = m.globals.get(s); return pair(g.flags & 2 ? s - 1 : s, s); };
  H['KERNEL.AllocCStoDSAlias'] = H['KERNEL.AllocDStoCSAlias'] = sel => m.allocSel(m.cpu.base(sel));
  H['KERNEL.PrestoChangoSelector'] = (src, dst) => { m.cpu.setBase(dst, m.cpu.base(src)); return dst; };
  H['KERNEL.FreeSelector'] = sel => { m.freeSel(sel); return 0; };
  H['KERNEL.LoadLibrary'] = name => {
    const base = (m.str(name) || '').replace(/^.*[\\/:]/, '').replace(/\.[^.]*$/, '').toUpperCase();
    const mod = m.modules.find(x => x.name === base); if (mod) return m.initDll(mod);
    return 2;                                                          // file not found
  };
  H['KERNEL.FreeLibrary'] = () => 0;
  H['KERNEL.GetDriveType'] = n => { const d = String.fromCharCode(65 + n); return d === 'C' ? 3 : sys.vfs.readOnlyDrives.has(d) ? 4 : 0; };   // MSCDEX drives are remote
  H['KERNEL.hmemcpy'] = (d, s, n) => { m.u8.copyWithin(m.lin(d), m.lin(s), m.lin(s) + n); };
  H['KERNEL._lclose'] = h => (h < 5 || m.dosFiles.closeFile(h) ? 0 : 0xffff);
  H['KERNEL._llseek'] = (h, off, org) => {
    const f = m.dos.files.get(h); if (!f) return 0xffffffff;
    const np = (org === 0 ? 0 : org === 1 ? f.pos : f.len) + (off | 0); if (np < 0) return 0xffffffff;
    f.pos = np; return np;
  };
  const read = (h, p, n) => { const d = m.dosFiles.readFile(h, n); if (!d) return -1; m.putBytes(p, d); return d.length; };
  const write = (h, p, n) => m.dosFiles.writeFile(h, m.bytes(p, n));
  H['KERNEL._hread'] = H['KERNEL._lread'] = read;
  H['KERNEL._hwrite'] = H['KERNEL._lwrite'] = (h, p, n) => Math.max(-1, write(h, p, n));
  H['KERNEL.AccessResource'] = (hInst, hres) => {
    const e = m.resTable[hres]; if (!e) return 0xffff;
    const h = m.dosFiles.openFile(e.mod.path, 0, false); if (h < 0) return 0xffff;
    m.dos.files.get(h).pos = e.res[2]; return h;
  };

  // MSCDEX: AX=1500h number of CD drives and first letter, AX=150Bh is this drive a CD-ROM
  H.INT2F = () => {
    const ax = m.reg(AX), cds = [...sys.vfs.readOnlyDrives].sort();
    if (ax === 0x1500) { m.setReg(BX, cds.length); m.setReg(CX, cds.length ? cds[0].charCodeAt(0) - 65 : 0); return; }
    if (ax === 0x150b) { m.setReg(BX, 0xadad); m.setReg(AX, cds.includes(String.fromCharCode(65 + m.reg(CX))) ? 0x5ad8 : 0); }
  };
  H.INT25 = () => { m.setReg(AX, 0x0207); m.cpu.setCF(1); };             // absolute disk read: refused, as under Windows

  // TOOLHELP: used by the RTL to turn a fault address into a map-file address; no processor faults happen here
  H['TOOLHELP.InterruptRegister'] = () => 1;
  H['TOOLHELP.InterruptUnRegister'] = () => 1;
  H['TOOLHELP.GlobalEntryHandle'] = () => 0;
  H['TOOLHELP.ModuleFindHandle'] = () => 0;
  H['TOOLHELP.TerminateApp'] = () => { throw new Error('TerminateApp'); };

  // ---------------- USER ----------------
  H['USER.GetTickCount'] = () => U.ticks();
  H['USER.IsWindow'] = h => (U.W(h) ? 1 : 0);
  H['USER.CreateWindow'] = (cls, title, style, x, y, cx, cy, parent, menu, hInst, param) => H['USER.CreateWindowEx'](0, cls, title, style, x, y, cx, cy, parent, menu, hInst, param);
  H['USER.SetSysModalWindow'] = h => { const o = U.sysModal || 0; U.sysModal = h; return o; };
  H['USER.GetCursor'] = () => U.cursor;
  H['USER.IsRectEmpty'] = p => (R.empty(rdRect(p)) ? 1 : 0);
  const propKey = p => (p >>> 16 ? m.str(p).toUpperCase() : (U.atoms.get(p & 0xffff) || '#' + (p & 0xffff)).toUpperCase());
  H['USER.SetProp'] = (h, name, v) => { const w = U.W(h); if (!w) return 0; w.props.set(propKey(name), v); return 1; };
  H['USER.GetProp'] = (h, name) => U.W(h)?.props.get(propKey(name)) || 0;
  H['USER.RemoveProp'] = (h, name) => { const w = U.W(h), k = propKey(name), v = w?.props.get(k) || 0; w?.props.delete(k); return v; };
  const enumTop = (proc, lp) => {
    for (const w of U.desktop.children.slice()) if (!w.dead && !(m.callFar(proc >>> 16, proc & 0xffff, [w.hwnd, lp >>> 16, lp & 0xffff]) & 0xffff)) return 0;
    return 1;
  };
  H['USER.EnumWindows'] = enumTop;
  H['USER.EnumTaskWindows'] = (task, proc, lp) => enumTop(proc, lp);
  H['USER.DefMDIChildProc'] = (...a) => H['USER.DefWindowProc'](...a);
  H['USER.TranslateMDISysAccel'] = () => 0;
  H['USER.IsCharAlphaNumeric'] = c => (/[\p{L}\p{N}]/u.test(sys.cp1252(c)) ? 1 : 0);
  const lowChar = c => ((c >= 0x41 && c <= 0x5a) || (c >= 0xc0 && c <= 0xde && c !== 0xd7) ? c + 32 : c);
  H['USER.AnsiLower'] = p => {
    if (!(p >>> 16)) return lowChar(p & 0xff);
    for (let a = m.lin(p); m.u8[a]; a++) m.u8[a] = lowChar(m.u8[a]); return p;
  };
  H['USER.FrameRect'] = (h, p, hbr) => {
    const dc = DC(h), r = rdRect(p), d = gdi.rectL2D(dc, r.l, r.t, r.r, r.b);
    for (const e of [{ ...d, b: d.t + 1 }, { ...d, t: d.b - 1 }, { ...d, r: d.l + 1 }, { ...d, l: d.r - 1 }]) gdi.patBltDev(dc, e, hbr, 0xf00021);
    return 1;
  };
  H['USER.DrawFocusRect'] = (h, p) => {
    const dc = DC(h), r = rdRect(p), d = gdi.rectL2D(dc, r.l, r.t, r.r, r.b), clip = gdi.clipOf(dc);
    const px = (x, y) => { if (((x + y) & 1) === 0 && clip.contains(x, y)) dc.surf.bits[y * dc.surf.w + x] ^= dc.surf.bpp === 1 ? 1 : 0xff; };
    for (let x = d.l; x < d.r; x++) { px(x, d.t); if (d.b - 1 > d.t) px(x, d.b - 1); }
    for (let y = d.t + 1; y < d.b - 1; y++) { px(d.l, y); if (d.r - 1 > d.l) px(d.r - 1, y); }
    if (dc.surf === gdi.screen) gdi.markDirty(d);
  };
  H['USER.DrawIcon'] = (h, x, y, hIcon) => { sys.drawIcon(DC(h), s16(x), s16(y), hIcon); return 1; };
  H['USER.DestroyIcon'] = h => { sys.icons.delete(h); return 1; };
  H['USER.CreateIcon'] = () => 0;
  H['USER.GetDCEx'] = (hwnd, hrgn, flags) => (flags & 1 ? H['USER.GetWindowDC'](hwnd) : H['USER.GetDC'](hwnd));

  // clipboard: kept inside the port
  const clip = new Map();
  H['USER.OpenClipboard'] = () => 1;
  H['USER.CloseClipboard'] = () => 1;
  H['USER.EmptyClipboard'] = () => { clip.clear(); return 1; };
  H['USER.SetClipboardData'] = (f, h) => { clip.set(f, h); return h; };
  H['USER.GetClipboardData'] = f => clip.get(f) || 0;
  H['USER.EnumClipboardFormats'] = f => { const k = [...clip.keys()]; return k[k.indexOf(f) + 1] || 0; };
  H['USER.RegisterClipboardFormat'] = s => H['USER.RegisterWindowMessage'](s);

  // ---------------- GDI ----------------
  H['GDI.CreatePenIndirect'] = p => H['GDI.CreatePen'](m.rd16(p), m.rd16(p + 2), m.rd32(p + 6));
  H['GDI.CreateBrushIndirect'] = p => {
    const style = m.rd16(p), color = m.rd32(p + 2), hatch = m.rd16(p + 6);
    if (style === 3) { const b = gdi.get(hatch); return b ? gdi.add({ type: 2, style: 3, pattern: b.surf, color: 0 }) : 0; }
    return gdi.add({ type: 2, style, color, hatch });
  };
  H['GDI.CreateIC'] = (...a) => H['GDI.CreateDC'](...a);
  H['GDI.UnrealizeObject'] = () => 1;
  const ex = (get, set) => (h, x, y, p) => { const o = get(h); if (p) { m.wr16(p, o & 0xffff); m.wr16(p + 2, o >>> 16); } if (set) set(h, x, y); return 1; };
  H['GDI.MoveToEx'] = ex(h => H['GDI.GetCurrentPosition'](h), H['GDI.MoveTo']);
  H['GDI.SetWindowExtEx'] = ex(h => H['GDI.GetWindowExt'](h), H['GDI.SetWindowExt']);
  H['GDI.SetViewportExtEx'] = ex(h => H['GDI.GetViewportExt'](h), H['GDI.SetViewportExt']);
  H['GDI.SetViewportOrgEx'] = ex(h => H['GDI.GetViewportOrg'](h), H['GDI.SetViewportOrg']);
  H['GDI.SetWindowOrgEx'] = ex(h => H['GDI.GetWindowOrg'](h), H['GDI.SetWindowOrg']);
  H['GDI.GetCurrentPositionEx'] = (h, p) => { m.wr32(p, H['GDI.GetCurrentPosition'](h)); return 1; };
  H['GDI.GetViewportOrgEx'] = (h, p) => { m.wr32(p, H['GDI.GetViewportOrg'](h)); return 1; };
  H['GDI.GetTextExtentPoint'] = (h, s, n, p) => { m.wr32(p, H['GDI.GetTextExtent'](h, s, n)); return 1; };
  H['GDI.Polyline'] = (h, p, n) => {
    const dc = DC(h); const pt = i => [gdi.lx(dc, m.rd16s(p + 4 * i)), gdi.ly(dc, m.rd16s(p + 4 * i + 2))];
    for (let i = 1; i < n; i++) gdi.lineDev(dc, ...pt(i - 1), ...pt(i)); return 1;
  };
  H['GDI.SetPixel'] = (h, x, y, c) => { const dc = DC(h), v = gdi.devColor(dc, c); gdi.setPixelDev(dc, gdi.lx(dc, s16(x)), gdi.ly(dc, s16(y)), v); return dc.surf.bpp === 1 ? (v ? 0xffffff : 0) : gdi.rgbOfIndex(v); };
  H['GDI.ExcludeClipRect'] = (h, l, t, r, b) => {
    const dc = DC(h), rc = R.off(gdi.rectL2D(dc, s16(l), s16(t), s16(r), s16(b)), -dc.ox, -dc.oy);
    dc.clip = (dc.clip || Rgn.rect(-0x8000, -0x8000, 0x7fff, 0x7fff)).subtractRect(rc);
    return dc.clip.empty ? 1 : 3;
  };
  /** ExtFloodFill: 4-connected scanline fill with the DC's brush; type 0 stops at the colour, 1 fills the colour */
  H['GDI.ExtFloodFill'] = (h, x, y, cr, type) => {
    const dc = DC(h), s = dc.surf, W = s.w, X = gdi.lx(dc, s16(x)), Y = gdi.ly(dc, s16(y)), region = gdi.clipOf(dc);
    if (!region.contains(X, Y)) return 0;
    const c = gdi.devColor(dc, cr);
    const inside = region.rects.length === 1 ? (r => (px, py) => px >= r.l && px < r.r && py >= r.t && py < r.b)(region.rects[0]) : (px, py) => region.contains(px, py);
    const seen = new Uint8Array(W * s.h);
    const ok = (px, py) => { const i = py * W + px; return inside(px, py) && !seen[i] && (type === 1 ? s.bits[i] === c : s.bits[i] !== c); };
    if (!ok(X, Y)) return 0;
    const spans = [], stack = [[X, Y]];
    while (stack.length) {
      const [px, py] = stack.pop(); if (!ok(px, py)) continue;
      let l = px, r = px + 1; while (ok(l - 1, py)) l--; while (ok(r, py)) r++;
      seen.fill(1, py * W + l, py * W + r); spans.push([l, py, r]);
      for (const ny of [py - 1, py + 1]) for (let i = l, prev = false; i < r; i++) { const o = ok(i, ny); if (o && !prev) stack.push([i, ny]); prev = o; }
    }
    for (const [l, t, r] of spans) gdi.patBltDev(dc, { l, t, r, b: t + 1 }, dc.brush, 0xf00021);
    return 1;
  };
  const putEntries = (p, n, at) => { for (let i = 0; i < n; i++) { const e = at(i); m.putBytes(p + 4 * i, Uint8Array.from(e)); } return n; };
  H['GDI.GetSystemPaletteEntries'] = (h, first, n, p) => (p ? putEntries(p, Math.min(n, 256 - first), i => [...gdi.sysPal.subarray((first + i) * 3, (first + i) * 3 + 3), 0]) : 256);
  H['GDI.GetPaletteEntries'] = (hp, first, n, p) => { const e = gdi.get(hp)?.entries; if (!e) return 0; return p ? putEntries(p, Math.max(0, Math.min(n, e.length - first)), i => e[first + i]) : e.length; };
  /** device-dependent bitmap bits: rows padded to words, 1 or 8 bits per pixel */
  H['GDI.GetBitmapBits'] = (h, n, p) => {
    const s = gdi.get(h)?.surf; if (!s) return 0;
    const stride = s.bpp === 1 ? ((s.w + 15) >> 4) << 1 : (s.w + 1) & ~1, out = new Uint8Array(stride * s.h);
    for (let y = 0; y < s.h; y++) for (let x = 0; x < s.w; x++) { const v = s.bits[y * s.w + x]; if (s.bpp === 1) out[y * stride + (x >> 3)] |= v << (7 - (x & 7)); else out[y * stride + x] = v; }
    const k = Math.min(n, out.length); m.putBytes(p, out.subarray(0, k)); return k;
  };
  H['GDI.GetDIBits'] = (hdc, hbm, start, lines, pBits, pbi, usage) => {
    const dc = DC(hdc), s = gdi.get(hbm)?.surf; if (!dc || !s) return 0;
    const core = m.rd32(pbi) === 12, bpp = m.rd16(pbi + (core ? 10 : 14));
    const w = core ? m.rd16(pbi + 4) : m.rd32(pbi + 4), h = core ? m.rd16(pbi + 6) : m.rd32(pbi + 8), stride = ((w * bpp + 31) >> 5) << 2;
    if (!core) { m.wr32(pbi + 16, 0); m.wr32(pbi + 20, stride * h); }
    const rgb = i => (s.bpp === 1 ? (i ? [255, 255, 255] : [0, 0, 0]) : [...gdi.sysPal.subarray(i * 3, i * 3 + 3)]);
    const colours = bpp <= 8 ? 1 << bpp : 0, table = [];
    for (let i = 0; i < colours; i++) table.push(bpp === 8 ? rgb(i) : bpp === 1 ? [i * 255, i * 255, i * 255] : [...gdi.sysPal.subarray((i < 8 ? i : 240 + i) * 3, (i < 8 ? i : 240 + i) * 3 + 3)]);
    const at = pbi + m.rd32(pbi);
    for (let i = 0; i < colours; i++) {
      if (usage === 1) m.wr16(at + 2 * i, i);
      else m.putBytes(at + i * (core ? 3 : 4), Uint8Array.from(core ? [table[i][2], table[i][1], table[i][0]] : [table[i][2], table[i][1], table[i][0], 0]));
    }
    if (!pBits) return lines;
    const near = new Map(), index = v => {
      if (bpp === 8 && s.bpp === 8) return v;
      if (near.has(v)) return near.get(v);
      const c = rgb(v); let best = 0, bd = 1e9;
      table.forEach((t, i) => { const d = (t[0] - c[0]) ** 2 + (t[1] - c[1]) ** 2 + (t[2] - c[2]) ** 2; if (d < bd) { bd = d; best = i; } });
      near.set(v, best); return best;
    };
    const n = Math.min(lines, h - start), out = new Uint8Array(stride * n);
    for (let k = 0; k < n; k++) {
      const y = h - 1 - (start + k); if (y >= s.h) continue;
      for (let x = 0; x < Math.min(w, s.w); x++) {
        const v = s.bits[y * s.w + x], o = k * stride;
        if (bpp === 24) { const c = rgb(v); out[o + x * 3] = c[2]; out[o + x * 3 + 1] = c[1]; out[o + x * 3 + 2] = c[0]; }
        else if (bpp === 8) out[o + x] = index(v);
        else if (bpp === 4) out[o + (x >> 1)] |= index(v) << (x & 1 ? 0 : 4);
        else out[o + (x >> 3)] |= index(v) << (7 - (x & 7));
      }
    }
    m.putBytes(pBits, out); return n;
  };
  H['GDI.EnumFonts'] = () => 1;                                         // the VCL only lists fonts for its font dialog
  // metafiles: TMetafile is linked in by the VCL's graphics unit
  for (const n of ['CopyMetaFile', 'GetMetaFileBits', 'PlayMetaFile', 'SetMetaFileBitsBetter']) H['GDI.' + n] = () => 0;
  H['GDI.DeleteMetaFile'] = () => 1;

  // ---------------- MMSYSTEM: MCI waveaudio ----------------
  const mci = { devs: new Map(), next: 1, playing: null };
  const MODE = { STOP: 525, PLAY: 526, PAUSE: 529 }, ERR = { ID: 257, COMMAND: 261, FILE: 275, BUSY: 320 };
  const cstr = b => String.fromCharCode(...b);
  function parseWave(b) {
    if (b.length < 12 || cstr(b.subarray(0, 4)) !== 'RIFF') return null;
    const u32 = p => (b[p] | (b[p + 1] << 8) | (b[p + 2] << 16) | (b[p + 3] << 24)) >>> 0;
    let fmt = null;
    for (let p = 12; p + 8 <= b.length;) {
      const id = cstr(b.subarray(p, p + 4)), n = u32(p + 4);
      if (id === 'fmt ') fmt = { bytes: b.subarray(p, p + 8 + n), rate: u32(p + 16) };
      if (id === 'data' && fmt) { const data = b.subarray(p + 8, Math.min(b.length, p + 8 + n)); return { fmt, data, ms: data.length / fmt.rate * 1000 }; }
      p += 8 + n + (n & 1);
    }
    return null;
  }
  function waveFrom(w, ms) {
    if (!ms) return w.file;
    const align = w.fmt.bytes[20] | (w.fmt.bytes[21] << 8) || 1, at = Math.floor(ms / 1000 * w.fmt.rate / align) * align, data = w.data.subarray(at);
    const out = new Uint8Array(12 + w.fmt.bytes.length + 8 + data.length), dv = new DataView(out.buffer);
    out.set([0x52, 0x49, 0x46, 0x46]); dv.setUint32(4, out.length - 8, true); out.set([0x57, 0x41, 0x56, 0x45], 8); out.set(w.fmt.bytes, 12);
    const p = 12 + w.fmt.bytes.length; out.set([0x64, 0x61, 0x74, 0x61], p); dv.setUint32(p + 4, data.length, true); out.set(data, p + 8); return out;
  }
  const posOf = d => (d.mode === MODE.PLAY ? Math.min(d.to, d.pos + (sys.clock() - d.started)) : d.pos);
  function halt(d, notify) {   // notify: 1 finished, 2 superseded, 4 aborted
    if (d.mode !== MODE.PLAY) return;
    d.pos = posOf(d); d.mode = MODE.STOP; U.cancel(d.timer); if (mci.playing === d) mci.playing = null;
    if (notify !== 1) sys.audio.stop();
    if (d.notify && notify) { U.post(d.notify, 0x3b9, notify, d.id); d.notify = 0; }
  }
  /** length in ms of the wave now playing, 0 = none */
  sys.soundLength = () => (mci.playing ? mci.playing.to : 0);
  /** the player skips the wave now playing: it has finished, as far as the program can tell */
  sys.skipSound = () => { const d = mci.playing; if (!d) return; sys.audio.stop(); d.pos = d.to; d.started = sys.clock(); halt(d, 1); };
  H['MMSYSTEM.mciSendCommand'] = (id, msg, flags, p) => {
    const cb = p ? m.rd16(p) : 0, notify = flags & 1 ? cb : 0;
    const done = () => { if (notify) U.post(notify, 0x3b9, 1, id); return 0; };
    if (msg === 0x803) {                                                // MCI_OPEN
      const name = flags & 0x200 ? m.str(m.rd32(p + 12)) : null;
      const type = flags & 0x1000 ? 'waveaudio' : flags & 0x2000 ? (m.str(m.rd32(p + 8)) || '').toLowerCase() : 'waveaudio';
      if (type !== 'waveaudio') return 263;                             // MCIERR_INVALID_DEVICE_NAME
      const path = name ? m.dosFiles.path(name) : null, file = path && sys.vfs.read(path), wave = file && parseWave(file);
      if (name && !wave) return ERR.FILE;
      if (wave) wave.file = file;
      id = mci.next++; mci.devs.set(id, { id, wave, path, mode: MODE.STOP, pos: 0, to: 0, notify: 0 });
      m.wr16(p + 4, id); return done();
    }
    if (id === 0xffff && msg === 0x804) { for (const d of [...mci.devs.values()]) { halt(d, 4); mci.devs.delete(d.id); } return 0; }
    const d = mci.devs.get(id); if (!d) return ERR.ID;
    const ms = d.wave ? d.wave.ms : 0;
    switch (msg) {
      case 0x804: halt(d, 4); mci.devs.delete(id); return done();        // MCI_CLOSE
      case 0x806: {                                                     // MCI_PLAY
        if (mci.playing && mci.playing !== d) return ERR.BUSY;           // one wave output device
        halt(d, 2);
        if (flags & 4) d.pos = m.rd32(p + 4);
        d.to = flags & 8 ? Math.min(ms, m.rd32(p + 8)) : ms;
        if (d.pos >= d.to) d.pos = flags & 4 ? d.to : d.pos;
        d.started = sys.clock(); d.mode = MODE.PLAY; d.notify = notify; mci.playing = d;
        if (d.pos < d.to) sys.audio.play(waveFrom(d.wave, d.pos), false, d.path);
        d.timer = U.after(d.to - d.pos, () => halt(d, 1));
        if (flags & 2) { while (d.mode === MODE.PLAY && posOf(d) < d.to) sys.sleep(Math.min(50, d.to - posOf(d))); halt(d, 1); }   // in steps: skipSound ends it
        return 0;
      }
      case 0x808: case 0x809: halt(d, 4); d.mode = msg === 0x809 ? MODE.PAUSE : MODE.STOP; return done();
      case 0x807: halt(d, 4); d.pos = flags & 0x100 ? 0 : flags & 0x200 ? ms : flags & 8 ? m.rd32(p + 4) : d.pos; return done();   // MCI_SEEK
      case 0x80d: return done();                                         // MCI_SET (time format milliseconds)
      case 0x814: {                                                     // MCI_STATUS
        const v = { 1: Math.round(ms), 2: Math.round(posOf(d)), 3: 1, 4: d.mode, 5: 1, 6: 0, 7: 1, 8: 1 }[flags & 0x100 ? m.rd32(p + 8) : 0];
        if (v === undefined) return 274;                                 // MCIERR_UNSUPPORTED_FUNCTION
        m.wr32(p + 4, v); return done();
      }
      case 0x80b: { m.wr32(p + 4, { 1: 1, 2: 1, 3: 0, 4: 522, 5: 1, 6: 1, 7: 0, 8: 1, 9: 1 }[m.rd32(p + 8)] ?? 0); return done(); }   // MCI_GETDEVCAPS
    }
    m.log('MCI command ' + msg.toString(16) + ' refused'); return ERR.COMMAND;
  };
  H['MMSYSTEM.mciGetErrorString'] = (e, p, n) => { m.putStr(p, 'MCI ' + e, n); return 1; };
  H['MMSYSTEM.midiOutOpen'] = p => { m.wr16(p, 1); return 0; };
  H['MMSYSTEM.midiOutClose'] = () => 0;
  H['MMSYSTEM.midiOutShortMsg'] = (h, msg) => { sys.audio.midi?.(msg & 0xff, (msg >>> 8) & 0xff, (msg >>> 16) & 0xff); return 0; };
}
