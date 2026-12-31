// How the port kit's checks (tools/kit/) play this game: recompiled code in a worker, mouse or finger.
import { at, back, boot, click, colour, half, ini, open, options, question, reward, seen, st, until } from './lib/play.mjs';
export default {
  title: 'Nijntje in Zomer en Winter', github: 'NostalgiaRealm/Nijntje-in-Zomer-en-Winter', gitlab: 'Nostalgia_Realm/Nijntje-in-Zomer-en-Winter',
  site: 'dist', path: '/nijntjezomerwinter/', live: 'https://games.nostalgiarealm.com/nijntjezomerwinter/', locale: 'nl-NL',
  host: { isolate: true, immutable: /\/(v|disc)\// },
  app: { linux: 'nijntje-in-zomer-en-winter', windows: 'NijntjeZomerWinter.exe', scheme: 'nijntje', profile: 'NIJNTJE_USER_DATA' },
  ready: () => window.crossOriginIsolated && !document.getElementById('play').disabled && !document.getElementById('start').hidden,
  version: () => /v\/([\d.]+)\//.exec(document.documentElement.innerHTML)[1],
  busy: () => /druk/i.test(document.getElementById('net-text')?.textContent || ''),
  pictures: () => __game.state().frame, // the game's own pictures, counted by its thread
  memory: () => __game.memory(),
  async first(p, check) {
    await boot(p); await p.shot('menu');
    // "wat is de andere helft?": all eight pictures of the first set, the animation, then the second set
    await open(p, 'TfrmHelften'); await p.shot('helften');
    for (let k = 0; k < 8; k++) { await half(p); if (k === 0) { await p.shot('half'); if (p.turn) { await p.turn(); await p.shot('turned'); } } }
    const speed = await reward(p); await half(p); await p.shot('second-set');
    check('eight halves, a picture passes, then the second set', speed > 45 && speed < 95, `${speed} px/s, the original 73`); await back(p);
    // "hoor, kijk en kies": one question
    await open(p, 'TfrmBegrip');
    if (p.kind === 'browser') { await p.sleep(400); const a = await seen(p, 150, 440), b = await colour(p, 150, 440); check('the screen shows the new window too', a === b, `${a} ${b}`); }
    const q = await question(p); check('one question asked and answered', true, q.left ? 'left' : 'right'); await p.shot('begrip'); await back(p);
    // reading: speech
    await open(p, 'TfrmLees'); await until(p, () => __game.state().talk > 1200, 20000, 'speech'); await p.sleep(700);
    const a = (await st(p)).audio; check('the page is read aloud', a.playing && a.context === 'running' && !a.failed, JSON.stringify(a)); await p.shot('lees'); await back(p);
    // the original's options window: the arrow instead of the hand; the port's own volume
    await options(p); await click(p, 508, 53); await p.sleep(500); await click(p, 83, 153); await p.sleep(300); await p.shot('options'); await click(p, 452, 432); await until(p, () => __game.state().screen === 'TfrmMenu', 10000, 'the menu');
    await p.sleep(500); check('the options window saves', await ini(p, 'Muis', 'Wijzer') === '2', await ini(p, 'Muis', 'Wijzer'));
    await p.page.evaluate(() => { const v = document.getElementById('s-vol'); v.value = '70'; v.dispatchEvent(new Event('input', { bubbles: true })); });
    return { wijzer: '2', volume: 70 };
  },
  async again(p, check, was) {
    await boot(p); const v = await p.page.evaluate(() => Number(document.getElementById('s-vol').value)), w = await ini(p, 'Muis', 'Wijzer');
    check('the options and the volume are kept', w === was.wijzer && v === was.volume, `Wijzer=${w}, volume ${v}`);
  },
  // the busiest moment: the halves of the next set slide in again and again (the reading page stands still)
  async scene(p) {
    await boot(p); await open(p, 'TfrmHelften'); const [clientX, clientY] = await at(p, 604, 152);
    await p.page.evaluate(([x, y]) => { const send = (t, b) => document.getElementById('screen').dispatchEvent(new PointerEvent(t, { pointerId: 1, pointerType: 'mouse', isPrimary: true, bubbles: true, cancelable: true, clientX: x, clientY: y, button: 0, buttons: b })); window.__turn = setInterval(() => { send('pointermove', 0); send('pointerdown', 1); setTimeout(() => send('pointerup', 0), 60); }, 400); }, [clientX, clientY]);
    await p.sleep(3000);
  },
  async repeat(p) { await p.page.evaluate(() => clearInterval(window.__turn)); await back(p); await open(p, 'TfrmLees'); await until(p, () => __game.state().talk > 1200, 20000, 'speech'); await p.sleep(1500); },
};
