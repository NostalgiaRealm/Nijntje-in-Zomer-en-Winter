// This game's steps for the checks, on top of the port kit's player p (tools/kit/lib.mjs): places are in the
// game's own 640x480 pixels. With a finger the cursor is slid there and tapped (the port's default).
import { decode } from '../screens.mjs';
import { touchpad } from './touch.mjs';
/** the pictures of the main menu; Lees is the winter book, Lees2 the summer book in the same window */
export const ACTIVITY = { TfrmLees: [245, 227], Lees2: [390, 227], TfrmBegrip: [245, 372], TfrmHelften: [390, 372] };
export const BACK = { TfrmLees: [577, 433], TfrmHelften: [604, 344], TfrmBegrip: [593, 376] };
export const st = (p) => p.page.evaluate(() => window.__game.state());
export const until = (p, fn, ms, what) => p.until(fn, null, ms, what);
/** a place in the game -> a place on the page */
export async function at(p, x, y) {
  const b = await p.page.locator('#screen').boundingBox(), s = await p.page.evaluate(() => window.__game.scene());
  return [b.x + s.x + (x + 0.5) * s.w / 640, b.y + s.y + (y + 0.5) * s.h / 480];
}
/** One finger: real touches where the browser takes them (Chromium, Android), pointer events made in the page elsewhere. */
export function finger(p) {
  if (p.finger) return p.finger;
  let cdp;
  p.send = async (type, x, y) => {
    cdp ??= await p.page.context().newCDPSession(p.page).catch(() => false);
    if (cdp) return cdp.send('Input.dispatchTouchEvent', { type: { start: 'touchStart', move: 'touchMove', end: 'touchEnd' }[type], touchPoints: type === 'end' ? [] : [{ x, y }] });
    return p.page.evaluate(([t, clientX, clientY]) => { document.getElementById('screen').dispatchEvent(new PointerEvent({ start: 'pointerdown', move: 'pointermove', end: 'pointerup' }[t], { pointerId: 7, pointerType: 'touch', isPrimary: true, bubbles: true, cancelable: true, clientX, clientY, buttons: t === 'end' ? 0 : 1 })); }, [type, x, y]);
  };
  return p.finger = touchpad(p.page, p.send);
}
export async function click(p, x, y) { if (p.touch) await finger(p).click(x, y); else { const m = p.page.mouse; await m.move(...await at(p, x, y)); await p.sleep(80); await m.down(); await p.sleep(80); await m.up(); await p.sleep(80); } }
/** The colour of one pixel of the game's picture, '#rrggbb'. */
export const colour = (p, x, y) => p.page.evaluate(([a, b]) => { const f = window.__game.picture(), c = 640 * 480 + f[b * 640 + a] * 3; return '#' + [0, 1, 2].map((k) => f[c + k].toString(16).padStart(2, '0')).join(''); }, [x, y]);
/** The colour the player sees at that place, from a photograph of the window. The game's own picture can be right while the screen is a picture behind (WebKit). */
export async function seen(p, x, y) {
  const [cx, cy] = await at(p, x, y), { rgb } = decode(await p.page.screenshot({ clip: { x: Math.round(cx), y: Math.round(cy), width: 1, height: 1 }, scale: 'css' }));
  return '#' + [0, 1, 2].map((k) => rgb[k].toString(16).padStart(2, '0')).join('');
}
export const isColour = (p, x, y, want, what, ms = 8000) => p.until(([a, b, w]) => { const f = window.__game.picture(), c = 640 * 480 + f[b * 640 + a] * 3; return '#' + [0, 1, 2].map((k) => f[c + k].toString(16).padStart(2, '0')).join('') === w; }, [x, y, want], ms, what);
const screen = (p, name, ms = 40000) => p.until((n) => window.__game.state().screen === n, name, ms, name);
/** Until the picture stands still: while one slides in, the program itself ignores its buttons. */
export async function still(p, quiet = 500) { for (let f = -1, since = Date.now(), t0 = since; Date.now() - since < quiet; await p.sleep(50)) { const n = (await st(p)).frame; if (n !== f) { f = n; since = Date.now(); } if (Date.now() - t0 > 20000) throw new Error('the picture keeps moving'); } }
export async function boot(p) { await p.press('#play'); await screen(p, 'TfrmMenu', 60000); await p.sleep(1200); }
export async function open(p, name) { await still(p); await click(p, ...ACTIVITY[name]); await screen(p, name === 'Lees2' ? 'TfrmLees' : name); await still(p); }
export async function back(p) { await still(p, 1300); /* between two slides Helften rests for more than half a second */ const s = (await st(p)).screen; await click(p, ...BACK[s]); await screen(p, 'TfrmMenu'); await p.sleep(400); }
/** The game's own options window, by the port's button in the settings (works with mouse, finger and controller). */
export async function options(p) { await p.press('#b-settings'); await p.page.locator('#s-options').scrollIntoViewIfNeeded(); await p.press('#s-options'); await screen(p, 'TfrmOptions'); await p.sleep(400); }
/** One value from the game's .INI file on drive C:. */
export const ini = (p, section, key) => p.page.evaluate(([s, k]) => { const t = window.__game.ini().split(`[${s}]`)[1].split('\n[')[0]; return (new RegExp(`^${k}=(.*)$`, 'im').exec(t) || [])[1]?.trim(); }, [section, key]);

/** The three right halves of Helften; the left half to complete ends at x 255. */
export const CARD = [[108, 132], [252, 132], [396, 132]];
/** Which card fits: its left edge has the colours of the right edge of the half in the middle. -1 when there is no half. */
export const fitting = (p) => p.page.evaluate(() => {
  const f = window.__game.picture(), at = (x, y) => { const c = 640 * 480 + f[y * 640 + x] * 3; return (f[c] << 16) | (f[c + 1] << 8) | f[c + 2]; }, white = at(300, 300);
  let used = 0; for (let y = 0; y < 118; y++) if (at(254, 257 + y) !== white) used++;
  if (!used) return -1;
  const miss = [48, 192, 336].map((x) => { let n = 0; for (let y = 0; y < 118; y++) if (at(254, 257 + y) !== at(x + 1, 73 + y)) n++; return n; });
  return miss.indexOf(Math.min(...miss));
});
/** Puts one half right: done when the completed picture has left. A click while something slides is ignored by the game. */
export async function half(p) {
  for (let n = 0; n < 4; n++) {
    let k; for (const end = Date.now() + 25000; (k = await fitting(p)) < 0;) { if (Date.now() > end) throw new Error('no half to complete'); await p.sleep(100); }
    await still(p, 900); k = await fitting(p); await click(p, ...CARD[k]);
    for (const end = Date.now() + 5000; Date.now() < end; await p.sleep(100)) if (await fitting(p) < 0) return k;
  }
  throw new Error('a half does not go right');
}
/** After the eighth half: everything empty, one of seven pictures passes, then the next set. Gives its speed in pixels per second. */
export async function reward(p) {
  const row = () => p.page.evaluate(() => { const f = window.__game.picture(), c = (o) => { const k = 307200 + f[o] * 3; return (f[k] >> 3 << 10) | (f[k + 1] >> 3 << 5) | (f[k + 2] >> 3); }, g = c(215 * 640 + 20); let z = -1; for (let y = 200; y < 240; y++) for (let x = 1; x < 570; x++) if (c(y * 640 + x) !== g) z = Math.max(z, x); return z; });
  await p.until(() => { const f = window.__game.picture(), w = f[330 * 640 + 370]; return [48, 192, 336].every((x) => { for (let y = 80; y < 185; y += 3) if (f[y * 640 + x + 4] !== w) return false; return true; }); }, null, 15000, 'three empty cards');
  let first = null, last = null; const end = Date.now() + 25000;
  while (await fitting(p) < 0) { const x = await row(), t = Date.now(); if (x > 150 && x < 560) { first ??= [t, x]; last = [t, x]; if (last[1] > 300 && !p.rewardShot) { p.rewardShot = true; await p.shot('reward'); } } if (t > end) throw new Error('no next set'); await p.sleep(60); }
  return first && last[0] > first[0] ? Math.round((last[1] - first[1]) / (last[0] - first[0]) * 1000) : 0;
}
/** One question of Begrip ("hoor, kijk en kies"): true when the left picture was right. The answer sound BGA… follows a wrong one. */
export async function question(p) {
  await until(p, () => !window.__game.state().audio.playing, 15000, 'the question'); await still(p);
  const n = await p.page.evaluate(() => window.__game.sounds.length); await click(p, 167, 180); await still(p);
  const heard = (await p.page.evaluate((k) => window.__game.sounds.slice(k), n)).map((s) => s.split('\\').pop());
  if (!heard.some((s) => /^BGA/i.test(s))) return { left: true, heard };
  await until(p, () => !window.__game.state().audio.playing, 15000, 'the answer'); await click(p, 479, 180); await still(p);
  return { left: false, heard };
}
