#!/usr/bin/env node
// Plays a list of steps in the built game and photographs it, for development.
//   node tools/explore.mjs [--engine chromium|firefox|webkit] [--out DIR] [--query log=1] "play; click 245,227; wait 1.5; shot lees"
// Steps: play | click X,Y | rclick X,Y | drag X,Y X,Y … | move X,Y | key CODE | keys alt shift F1 | wait SECONDS | quiet | shot NAME (the game's own
// 640x480 pixels) | page NAME (the browser window) | sounds | text | state | ini | js EXPRESSION
import fs from 'node:fs';
import path from 'node:path';
import * as playwright from 'playwright';
import { serve } from './kit/serve.mjs';

const args = process.argv.slice(2), opt = (n, d) => { const k = args.indexOf('--' + n); return k < 0 ? d : args.splice(k, 2)[1]; };
const out = opt('out', 'work/explore'), engine = opt('engine', 'chromium'), query = opt('query', ''), size = opt('size', '1000x760').split('x').map(Number);
fs.mkdirSync(out, { recursive: true });
const host = await serve('dist', { path: '/game/', isolate: true });
const browser = await playwright[engine].launch(engine === 'chromium' ? { args: ['--autoplay-policy=no-user-gesture-required'] } : {});
const page = await browser.newPage({ viewport: { width: size[0], height: size[1] }, locale: 'nl-NL' });
page.on('pageerror', e => console.log('PAGE ERROR', e.message)); page.on('console', m => { if (query || m.type() === 'error') console.log('>', m.text().slice(0, 300)); });
await page.goto(host.url + (query ? '?' + query : ''));
const st = () => page.evaluate(() => window.__game.state());
const at = async s => { const [x, y] = s.split(',').map(Number), r = await page.evaluate(() => { const b = document.getElementById('screen').getBoundingClientRect(), c = window.__game.scene(); return { x: b.x + c.x, y: b.y + c.y, w: c.w, h: c.h }; }); return [r.x + (x + 0.5) * r.w / 640, r.y + (y + 0.5) * r.h / 480]; };
const m = page.mouse;
// --cases FILE [names]: the lines "name: steps" of a list, after "play"
const file = opt('cases', ''), wanted = file ? args.splice(0) : [];
if (file) args[0] = 'play; wait 2; ' + fs.readFileSync(file, 'utf8').split('\n').filter(l => /^[\w-]+:/.test(l) && (!wanted.length || wanted.includes(l.split(':')[0]))).map(l => l.slice(l.indexOf(':') + 1)).join(';');
for (const step of (args[0] || 'play; wait 2; shot start').split(';').map(s => s.trim()).filter(Boolean)) {
  const [op, ...a] = step.split(/\s+/), rest = a.join(' ');
  if (op === 'play') { await page.waitForFunction(() => !document.getElementById('play').disabled); await page.click('#play'); await page.waitForFunction(() => window.__game.state().running || window.__crash, null, { timeout: 30000 }); }
  else if (op === 'click' || op === 'rclick') { await m.move(...await at(a[0])); await m.down({ button: op === 'click' ? 'left' : 'right' }); await page.waitForTimeout(80); await m.up({ button: op === 'click' ? 'left' : 'right' }); await page.waitForTimeout(150); }
  else if (op === 'drag') { await m.move(...await at(a[0])); await m.down(); for (const p of a.slice(1)) { await page.waitForTimeout(60); await m.move(...await at(p), { steps: 6 }); } await page.waitForTimeout(80); await m.up(); }
  else if (op === 'away') await m.move(...await at('639,479'));
  else if (op === 'move') await m.move(...await at(a[0]));
  else if (op === 'key') await page.keyboard.press({ Return: 'Enter', space: 'Space', Right: 'ArrowRight', Left: 'ArrowLeft', Up: 'ArrowUp', Down: 'ArrowDown' }[rest] || rest);
  else if (op === 'keys') { const k = a.map(x => x[0].toUpperCase() + x.slice(1)); for (const x of k) await page.keyboard.down(x); for (const x of k.reverse()) await page.keyboard.up(x); }
  else if (op === 'wait') await page.waitForTimeout(Number(rest) * 1000);
  else if (op === 'quiet') { for (let t = Date.now(); Date.now() - t < 60000 && (await st()).audio.playing;) await page.waitForTimeout(150); }
  else if (op === 'page') await page.screenshot({ path: path.join(out, rest + '.png') });
  else if (op === 'shot') {
    const url = await page.evaluate(() => { const p = window.__game.picture(), c = document.createElement('canvas'); c.width = 640; c.height = 480; const g = c.getContext('2d'), d = g.createImageData(640, 480); for (let i = 0; i < 307200; i++) { const k = 307200 + p[i] * 3; d.data.set([p[k], p[k + 1], p[k + 2], 255], i * 4); } g.putImageData(d, 0, 0); return c.toDataURL(); });
    fs.writeFileSync(path.join(out, rest + '.png'), Buffer.from(url.split(',')[1], 'base64'));
  } else if (op === 'sounds') console.log('sounds', JSON.stringify(await page.evaluate(() => window.__game.sounds.splice(0))));
  else if (op === 'text') console.log('text', JSON.stringify(await page.evaluate(() => window.__game.drawn.splice(0))));
  else if (op === 'state') console.log('state', JSON.stringify(await st()));
  else if (op === 'ini') console.log(await page.evaluate(() => window.__game.ini()));
  else if (op === 'js') console.log('js', JSON.stringify(await page.evaluate(rest)));
  else throw new Error('unknown step ' + step);
}
const crash = await page.evaluate(() => window.__crash); if (crash) console.log('CRASH', crash.message, crash.stack);
await browser.close(); host.close(); process.exit(crash ? 1 : 0);
