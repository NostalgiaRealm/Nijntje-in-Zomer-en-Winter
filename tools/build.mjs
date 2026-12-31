#!/usr/bin/env node
// Assembles dist/: the page, the game thread, the recompiled program, the start pack and the disc files.
//   node tools/build.mjs [--out DIR]     needs public/game/<program>.wasm (npm run recompile)
import fs from 'node:fs';
import path from 'node:path';
import { fileURLToPath } from 'node:url';
import esbuild from 'esbuild';
import { GAME } from '../source/game.js';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const DISC = path.join(ROOT, 'original-game-decompiled/original/disc');
const at = process.argv.indexOf('--out');
const DIST = path.resolve(at >= 0 ? process.argv[at + 1] : path.join(ROOT, 'dist'));
const cp = (a, b) => { fs.mkdirSync(path.dirname(b), { recursive: true }); fs.copyFileSync(a, b); };
const PROGRAM = [`${GAME.program}.wasm`, `${GAME.program}.meta.json`];
for (const f of PROGRAM) if (!fs.existsSync(path.join(ROOT, 'public/game', f))) { console.error(`public/game/${f} is missing: run "npm run recompile" first`); process.exit(1); }

// A release's own files go to v/<version>/, so every release has its own addresses and an open tab of an older one
// goes on reading its own files. Only index.html names the release. The disc files never change and keep one address.
const VERSION = JSON.parse(fs.readFileSync(path.join(ROOT, 'package.json'), 'utf8')).version;
const REL = `v/${VERSION}/`, OUT = path.join(DIST, REL);
fs.rmSync(DIST, { recursive: true, force: true }); fs.mkdirSync(path.join(OUT, 'src/web'), { recursive: true });
fs.writeFileSync(path.join(DIST, 'index.html'), fs.readFileSync(path.join(ROOT, 'public/index.html'), 'utf8').replaceAll('"src/web/', `"${REL}src/web/`));
cp(path.join(ROOT, 'public/coi-sw.js'), path.join(DIST, 'coi-sw.js'));
for (const f of ['main.js', 'worker.js'])
  fs.writeFileSync(path.join(OUT, 'src/web', f), esbuild.buildSync({ entryPoints: [path.join(ROOT, 'source/web', f)], bundle: true, minify: true, format: 'esm', target: 'es2022', write: false, legalComments: 'none' }).outputFiles[0].contents);
for (const f of ['style.css', 'icon.png']) cp(path.join(ROOT, 'source/web', f), path.join(OUT, 'src/web', f));
for (const f of PROGRAM) cp(path.join(ROOT, 'public/game', f), path.join(OUT, 'game', f));
for (const f of ['Sans-Regular', 'Sans-Bold', 'Serif-Regular', 'Serif-Bold']) cp(path.join(ROOT, `public/fonts/Liberation${f}.ttf`), path.join(OUT, `game/fonts/Liberation${f}.ttf`));
for (const l of ['nl', 'en']) cp(path.join(ROOT, `docs/about-${l}.txt`), path.join(OUT, `game/about-${l}.txt`));
for (const f of fs.readdirSync(path.join(ROOT, 'public/licenses'))) cp(path.join(ROOT, 'public/licenses', f), path.join(DIST, 'licenses', f));
cp(path.join(ROOT, `source/help/${GAME.help}.json`), path.join(OUT, `game/help/${GAME.help}.json`));   // made by tools/help-from-rtf.py

// The disc as drive D:. Pictures and texts are one download at the start (start.pack, the files one after another);
// the sounds are fetched when they are played. The index has the DOS paths.
const time = ((1997 - 1980) << 25 | 10 << 21 | 1 << 16) >>> 0;   // git keeps no file dates and the program asks for none
const index = {}, parts = []; let size = 0, single = 0;
(function walk(dir, rel) {
  for (const e of fs.readdirSync(dir, { withFileTypes: true }).sort((a, b) => (a.name < b.name ? -1 : 1))) {
    const p = path.join(dir, e.name), r = rel + e.name.normalize('NFC');
    if (e.isDirectory()) { walk(p, r + '/'); continue; }
    if (!GAME.onSite(r)) continue;
    const data = fs.readFileSync(p), key = 'D:\\' + r.replaceAll('/', '\\').toUpperCase();
    // eslint-disable-next-line no-control-regex -- a name with accents stays out of addresses and packages
    if (GAME.inPack(r) || /[^\x00-\x7f]/.test(r)) { index[key] = { size: data.length, time, at: size }; parts.push(data); size += data.length; continue; }
    index[key] = { size: data.length, time, url: 'disc/' + r.split('/').map(encodeURIComponent).join('/') };
    cp(p, path.join(DIST, 'disc', r)); single++;
  }
})(DISC, '');
fs.writeFileSync(path.join(OUT, 'game/start.pack'), Buffer.concat(parts));
// the size of every file the page fetches whole: a server may end an answer early without saying how long it should be
const sizes = {};
for (const f of fs.readdirSync(path.join(OUT, 'game'), { recursive: true })) { const st = fs.statSync(path.join(OUT, 'game', f)); if (st.isFile()) sizes[f.split(path.sep).join('/')] = st.size; }
sizes['../src/web/worker.js'] = fs.statSync(path.join(OUT, 'src/web/worker.js')).size;
fs.writeFileSync(path.join(OUT, 'game/files.json'), JSON.stringify({ version: VERSION, sizes, ini: fs.readFileSync(path.join(ROOT, 'source/NIJNTJE.INI'), 'latin1'), index }));
console.log(`${path.relative(ROOT, DIST) || '.'}/ ready (${REL}): ${parts.length} files in start.pack (${(size / 1048576).toFixed(1)} MB), ${single} separate`);
