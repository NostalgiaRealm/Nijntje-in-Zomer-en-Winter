#!/usr/bin/env node
// Plays whole activities, each part in its own browser (parts can run side by side):
//   quiet-audio node tools/check-play.mjs helften1..4|begrip1..3|lees|lees2|rijm [--browser chromium]
import { OUT, SITE, browser, game, opt, player, ready, results } from './kit/lib.mjs';
import { serve } from './kit/serve.mjs';
import { back, boot, click, half, ini, open, options, question, reward, st, still, until } from './lib/play.mjs';

const part = process.argv[2], engine = opt('browser', 'chromium'), { check, finish, log } = results(`play ${part} ${engine}`), server = await serve(SITE, { ...game.host, path: game.path });
const b = await browser(engine), p = player(b.page, { engine, out: `${OUT}/play-${part}` });
const names = (n = 0) => p.page.evaluate((k) => __game.sounds.slice(k).map((s) => s.split('\\').slice(-3).join('/')), n), count = () => p.page.evaluate(() => __game.sounds.length);
const helften = async (from) => {
  await open(p, 'TfrmHelften'); for (let k = 1; k < from; k++) { await click(p, 604, 152); await still(p); }
  { const set = from; for (let k = 0; k < 8; k++) { await half(p); if (k === 0) await p.shot(`set${set}`); } const speed = await reward(p); check(`set ${set}: eight halves, a picture passes at the pace of the original (73 px/s), then the next set`, speed > 60 && speed < 85, `${speed} px/s`); }
  await still(p); await p.shot('after'); await back(p); check('back in the menu', true);
};
const begrip = async (group) => {
  await open(p, 'TfrmBegrip'); for (let k = 1; k < group; k++) { await click(p, 481, 376); await still(p); }
  const n = await count(); let left = 0; for (let k = 0; k < 5; k++) { if (k === 0) await p.shot(`group${group}`); left += (await question(p)).left; }
  const v = new Set((await names(n - 1)).map((s) => /BGV\d+/.exec(s)?.[0]).filter(Boolean)); check(`group ${group}: five questions asked and answered`, [1, 2, 3, 4, 5].every((k) => v.has(`BGV${group}0${k}`)), `${[...v]}, ${left} left`);
  await p.sleep(2500); await still(p, 1300); await p.shot('after'); await back(p);
};
const book = async (name, folder) => {
  await open(p, name); const heard = new Set();
  for (let page = 1; page <= 12; page++) { await until(p, () => __game.state().audio.playing, 12000, `the speech of page ${page}`); await still(p, 250).catch(() => {}); await p.shot(`page${page}`); for (const s of await names()) heard.add(s); await p.page.keyboard.press('KeyE'); await p.sleep(150); await click(p, 449, 433); await p.sleep(1500); }
  const want = Array.from({ length: 12 }, (_, k) => `${folder}/SOUND/PV${k + 1}.WAV`); check('twelve pages, each read aloud', want.every((s) => heard.has(s)), want.filter((s) => !heard.has(s)));
  await p.shot('page13'); check('then one blank page', !(await st(p)).audio.playing); await click(p, 449, 433); await until(p, () => __game.state().audio.playing, 12000, 'page 1 again'); await p.page.keyboard.press('KeyE'); await p.sleep(300);
  const n = await count(); await click(p, 170, 109); await p.sleep(900); const word = await names(n); check('a click on a word says it', word.length === 1 && /WOORD/.test(word[0]), word); await back(p);
};
const parts = {
  ...Object.fromEntries([1, 2, 3, 4].map((n) => ['helften' + n, () => helften(n)])), ...Object.fromEntries([1, 2, 3].map((n) => ['begrip' + n, () => begrip(n)])), lees: () => book('TfrmLees', 'LEES'), lees2: () => book('Lees2', 'LEES2'),
  async rijm() {
    for (const [mode, y, first] of [[2, 351, 'PR1.WAV'], [3, 375, 'PL11.WAV']]) {
      await options(p); await click(p, 80, y); await p.shot(`options${mode}`); await click(p, 452, 432); await until(p, () => __game.state().screen === 'TfrmMenu', 10000, 'the menu'); await p.sleep(500);
      check(`the choice is saved (${mode})`, await ini(p, 'Voorleesboekje', 'rijmen') === String(mode), await ini(p, 'Voorleesboekje', 'rijmen'));
      const n = await count(); await open(p, 'TfrmLees'); await until(p, () => __game.state().audio.playing, 12000, 'speech'); await p.shot(`mode${mode}`);
      await until(p, () => !__game.state().audio.playing, 30000, 'the end of the line'); await p.sleep(400); await b.page.keyboard.press('Space'); await p.sleep(1500);
      const heard = await names(n); check(`the page leaves words out, a key says them (${mode})`, heard[0].endsWith(first) && heard[1]?.endsWith(first.replace('.', 'R.')), heard); await p.page.keyboard.press('KeyE'); await p.sleep(300); await p.shot(`mode${mode}-said`); await back(p);
    }
  },
};
try { await p.page.goto(server.url); await ready(p); await boot(p); await parts[part](); check('no errors', !p.errors.length, p.errors.join(' | ')); } catch (e) { check('run', false, e.message); log(await st(p).catch(() => '')); await p.shot('stuck').catch(() => {}); }
await b.close(); server.close(); finish(); process.exit();
