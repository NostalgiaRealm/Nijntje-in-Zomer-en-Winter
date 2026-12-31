#!/usr/bin/env node
// Writes docs/screens.json (checked by tools/screens.mjs): every window of NIJNTJE4.EXE. The pictures come from
// docs/screen-steps.txt, played in the original (tools/original/win31.py) and in the port (tools/explore.mjs).
import fs from 'node:fs';
const LETTERS = 'letter shapes only: the port draws with the free Liberation fonts, the original with the Windows 3.1 fonts Arial, System and MS Sans Serif, which may not be shared. Places, sizes and line breaks are the same';
const corner = { box: [600, 460, 40, 20], why: 'the mouse pointer, parked here in the original; the port draws it outside the picture' };
const s = (id, source, how, o = {}) => ({ id, source, how, reference: `screens/original/${id}.png`, port: `screens/port/${id}.png`, ignore: [corner], ...o });
const RANDOM = 'the program chooses the order and the sides at random; tools/check-random.py proves that every picture here is one of the disc, whole and in its place, in both programs';
const text = { difference: LETTERS }, n = (a, b) => Array.from({ length: b - a + 1 }, (_, i) => a + i);
const screens = [
  s('menu', 'TfrmMenu', 'the first screen'),
  ...n(1, 13).map((i) => s(`lees-${i}`, 'TfrmLees, 1000:097d', i > 12 ? 'winter book: one page after the last, a blank page' : `winter book, page ${i}`, i > 12 ? {} : text)),
  ...n(1, 13).map((i) => s(`zomer-${i}`, 'TfrmLees, 1000:097d', i > 12 ? 'summer book: one page after the last, a blank page' : `summer book, page ${i}`, i > 12 ? {} : text)),
  ...n(1, 4).map((i) => s(`helften-${i}`, 'TfrmHelften, 1000:2346', `the other half: set ${i}`, { ignore: [corner, ...[[48, 72, 120, 120], [192, 72, 120, 120], [336, 72, 120, 120], [136, 256, 240, 120]].map((box) => ({ box, why: RANDOM }))] })),
  ...n(1, 3).map((i) => s(`begrip-${i}`, 'TfrmBegrip, 1008:2225', `listen, look and choose: group ${i}`, { how: `listen, look and choose: group ${i}; sides chosen at random, the picture with the same sides was kept` })),
  s('about', 'TAboutBox', 'the "i" in the menu', { difference: LETTERS.replace('Places, sizes and line breaks are the same', 'The title is one line in the port and two in the original, because the Windows letters are a little wider') }), s('about-1', 'TAboutBox1', 'about: the first picture button', text), s('about-2', 'TAboutBox2', 'about: the second picture button', text),
  ...[['1', 'Algemeen'], ['2', 'Toetsenbord'], ['3', 'Muis']].flatMap(([i, tab]) => [s(`options-${i}`, 'TfrmOptions', `Alt+Shift+F1 in the menu, tab ${tab}`, text), s(`options-${i}-off`, 'TfrmOptions', `tab ${tab} with its check boxes clicked off`, text)]),
];
const all = (p) => screens.map((x) => x.id).filter((x) => x.startsWith(p));
fs.writeFileSync('docs/screens.json', JSON.stringify({
  reference: 'NIJNTJE4.EXE from the box of 2004 in Windows 3.1 in DOSBox Staging, 640x480, 256 colours, steps by tools/original/win31.py',
  port: 'the browser build in Playwright Chromium, the game picture itself (640x480), steps by tools/explore.mjs', gamma: 1, screens,
  replaced: [
    { original: 'GDI TextOut, ExtTextOut, GetTextExtent and the font choice of Windows', port: 'source/host/text16.js', screens: ['lees-1', 'options-1', 'about'] },
    { original: 'GDI BitBlt, StretchDIBits, FloodFill, palettes and regions', port: 'source/host/gdi16.js, source/host/gdiapi16.js', screens: ['lees-1', 'helften-1', 'begrip-1'] },
    { original: 'USER check boxes, radio buttons and push buttons', port: 'source/host/controls16.js', screens: ['options-1', 'options-1-off', 'options-2-off', 'options-3'] },
  ],
  behavior: [{ id: 'new-save', source: 'TfrmOptions OK button and FUN_1020_021c, NIJNTJE.INI on drive C', how: 'the settings file of a new player, and the same file after choosing "Rijmwoord weg" with OK; read from both programs', reference: 'behavior/original/settings.json', port: 'behavior/port/settings.json' }],
  cases: {
    'first-start': ['menu'], 'every-menu': ['menu', ...all('about')], settings: all('options'), 'in-game-menu': { none: 'the original has no pause menu' }, quit: { none: 'the original closes at once with the red button; the port then shows its own start page' },
    failure: { none: 'nothing can be lost in this game' }, result: { none: 'after a set or a group one of seven pictures slides by and the next set begins; played in tools/check-play.mjs' }, 'finished-game': { none: 'the game has no end and keeps no progress' }, reward: { none: 'the game gives no prizes' },
    'full-list': { none: 'there are no lists' }, 'longest-text': [...all('lees').slice(0, 12), ...all('zomer').slice(0, 12)], 'control-states': all('options'),
    'new-save': ['new-save'], 'player-name': { none: 'the game never asks for a name and shows none' }, sounds: { none: 'the translated program starts its own sound files by name; every one was found on the disc (docs/hidden-content.md)' },
    'given-once': { none: 'nothing is won' }, 'every-win': { none: 'nothing is won' }, 'shop-and-locks': { none: 'nothing is sold or locked' }, 'old-save': { none: 'this is the first release' }, 'unused-files': { none: 'eleven pictures are never loaded by the original either (docs/hidden-content.md)' },
  },
}, null, 1) + '\n');
