// Sound output: one wave at a time (MCI waveaudio, sndPlaySound), MIDI notes and the PC speaker's beep. The
// AudioContext starts on the first user gesture (browser rule) and keeps running while the game is paused:
// suspending it froze the page in WebKit (Kolder Keuken), so what plays is stopped and started again where it was.
const START = 0.02;                                    // a source starts this much ahead, so its first samples are never late

export class Audio {
  constructor() { this.ctx = null; this.cur = null; this.gain = null; this.volume = 1; this.notes = new Map(); this.programs = new Array(16).fill(0); this.stats = { waves: 0, notes: 0, failed: 0 }; }
  get available() { return typeof AudioContext !== 'undefined' || typeof webkitAudioContext !== 'undefined'; }
  unlock() {
    if (!this.ctx) {
      const AC = window.AudioContext || window.webkitAudioContext; if (!AC) return;
      this.ctx = new AC({ latencyHint: 'interactive' }); this.gain = this.ctx.createGain(); this.gain.connect(this.ctx.destination);
      this.gain.gain.value = this.volume;
    }
    if (this.ctx.state !== 'running') this.ctx.resume().catch(() => {});
  }
  setVolume(v) { this.volume = v; if (this.gain) this.gain.gain.value = v; }
  /** PCM WAVE (RIFF) -> AudioBuffer */
  decode(b) {
    const dv = new DataView(b.buffer, b.byteOffset, b.byteLength), tag = i => String.fromCharCode(b[i], b[i + 1], b[i + 2], b[i + 3]);
    if (b.length < 12 || tag(0) !== 'RIFF' || tag(8) !== 'WAVE') return null;
    let p = 12, ch = 1, rate = 11025, bits = 8, data = null;
    while (p + 8 <= b.length) {
      const id = tag(p), n = dv.getUint32(p + 4, true);
      if (id === 'fmt ') { if (dv.getUint16(p + 8, true) !== 1) return null; ch = dv.getUint16(p + 10, true); rate = dv.getUint32(p + 12, true); bits = dv.getUint16(p + 22, true); }
      if (id === 'data') { data = b.subarray(p + 8, Math.min(b.length, p + 8 + n)); break; }
      p += 8 + n + (n & 1);
    }
    const bps = bits / 8, frames = data && ch ? Math.floor(data.length / (bps * ch)) : 0;
    if (!frames) return null;
    const buf = this.ctx.createBuffer(ch, frames, Math.max(3000, Math.min(384000, rate)));
    const ddv = new DataView(data.buffer, data.byteOffset, data.byteLength);
    for (let c = 0; c < ch; c++) {
      const out = buf.getChannelData(c);
      for (let i = 0; i < frames; i++) { const o = (i * ch + c) * bps; out[i] = bits === 8 ? (data[o] - 128) / 128 : ddv.getInt16(o, true) / 32768; }
    }
    return buf;
  }
  play(bytes, loop) {
    if (!this.ctx) return;
    this.stop();
    const buf = this.decode(bytes); if (!buf) { this.stats.failed++; return; }
    this.stats.waves++;
    this.cur = { buf, loop: !!loop, at: 0 };
    if (!this.held) this.start(this.cur);
  }
  start(c) {
    const src = c.src = this.ctx.createBufferSource(); src.buffer = c.buf; src.loop = c.loop; src.connect(this.gain);
    c.t0 = this.ctx.currentTime + START; src.start(c.t0, c.at);
    src.onended = () => { if (this.cur === c && c.src === src) this.cur = null; };
  }
  stop() { const c = this.cur; this.cur = null; if (c && c.src) { c.src.onended = null; try { c.src.stop(); } catch { /* already ended */ } } }
  /** pause and go on */
  hold(on) {
    this.held = on; if (!this.ctx) return;
    if (on) this.notesOff();
    const c = this.cur; if (!c) return;
    if (on && c.src) {
      c.src.onended = null; try { c.src.stop(); } catch { /* already ended */ } c.src = null;
      c.at += Math.max(0, this.ctx.currentTime - c.t0);
      if (c.loop) c.at %= c.buf.duration; else if (c.at >= c.buf.duration) this.cur = null;
    } else if (!on && !c.src) this.start(c);
  }
  // ---------------- MIDI: single notes ----------------
  // Windows sent these to the FM chip or the sound card's own instruments, so no two computers sounded the same. The
  // instruments here are plain waves; odd harmonics only for the clarinet family (68-79), as the instrument has.
  midi(status, d1, d2) {
    if (!this.ctx || this.held) return;
    const op = status & 0xf0, ch = status & 15;
    if (op === 0xc0) { this.programs[ch] = d1; return; }
    if (op !== 0x90 && op !== 0x80) return;
    const key = ch * 128 + d1; this.noteOff(key);
    if (op === 0x80 || !d2) return;
    this.stats.notes++;
    this.reed ||= this.ctx.createPeriodicWave(new Float32Array(10), new Float32Array([0, 1, 0.04, 0.42, 0.04, 0.24, 0.03, 0.1, 0.02, 0.05]));
    const o = this.ctx.createOscillator(), g = this.ctx.createGain(), t = this.ctx.currentTime;
    const prog = this.programs[ch];
    if (prog >= 68 && prog < 80) o.setPeriodicWave(this.reed); else o.type = 'triangle';
    o.frequency.value = 440 * 2 ** ((d1 - 69) / 12);
    g.gain.setValueAtTime(0, t); g.gain.linearRampToValueAtTime(0.16 * d2 / 127, t + 0.025);
    o.connect(g); g.connect(this.gain); o.start(t);
    this.notes.set(key, { o, g, t });
  }
  noteOff(key) {
    const n = this.notes.get(key); if (!n) return; this.notes.delete(key);
    const t = Math.max(this.ctx.currentTime, n.t + 0.05);   // a quick click still sounds
    n.g.gain.setTargetAtTime(0, t, 0.02); n.o.stop(t + 0.15);
  }
  notesOff() { for (const k of [...this.notes.keys()]) this.noteOff(k); }
  /** MessageBeep: Windows 3.1 without a [sounds] entry beeps the speaker (short tone, inferred pitch) */
  beep() {
    if (!this.ctx) return;
    const o = this.ctx.createOscillator(), g = this.ctx.createGain(), t = this.ctx.currentTime;
    o.type = 'square'; o.frequency.value = 880; g.gain.value = 0.08; o.connect(g); g.connect(this.gain); o.start(t); o.stop(t + 0.12);
  }
}
