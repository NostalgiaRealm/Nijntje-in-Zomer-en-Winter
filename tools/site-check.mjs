#!/usr/bin/env node
// Checks a served copy of dist/ over HTTP: the page and its isolation headers, every script and
// game file of the build with its size (and bytes, for the scripts and the game module), byte
// ranges on the disc files, and the size of every file the manifest names.
//   node tools/site-check.mjs [--url https://games.nostalgiarealm.com/nijntjezomerwinter/] [--local dist] [--plain-host]
import fs from 'node:fs';
import path from 'node:path';
import crypto from 'node:crypto';
import http from 'node:http';
import https from 'node:https';
import { gunzipSync } from 'node:zlib';
import { fileURLToPath } from 'node:url';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const opt = (name, def) => { const k = process.argv.indexOf('--' + name); return k < 0 ? def : process.argv[k + 1]; };
const base = new URL(opt('url', 'https://games.nostalgiarealm.com/nijntjezomerwinter/'));
const local = path.resolve(ROOT, opt('local', 'dist'));
let fails = 0, checks = 0;
const ok = (cond, what) => { checks++; if (!cond) { fails++; console.log('FAIL', what); } };
const sha = (b) => crypto.createHash('sha256').update(b).digest('hex');

const page = await fetch(base);
ok(page.status === 200, `page status ${page.status}`);
ok(page.headers.get('cross-origin-opener-policy') === 'same-origin', 'COOP header: ' + page.headers.get('cross-origin-opener-policy'));
ok(page.headers.get('cross-origin-embedder-policy') === 'require-corp', 'COEP header: ' + page.headers.get('cross-origin-embedder-policy'));
const html = await page.text();
ok(html.includes('id="screen"'), 'page has the game canvas');

// the build's own files: bytes must match dist/
const own = [];
const walk = (d, r) => { for (const e of fs.readdirSync(d, { withFileTypes: true })) { const p = path.join(d, e.name), q = r ? r + '/' + e.name : e.name; if (e.name === 'disc' && !r) continue; if (e.isDirectory()) walk(p, q); else own.push(q); } };
walk(local, '');
for (const rel of own) {
  if (rel === 'index.html') continue;
  const r = await fetch(new URL(rel, base));
  const b = Buffer.from(await r.arrayBuffer());
  ok(r.status === 200 && sha(b) === sha(fs.readFileSync(path.join(local, rel))), `${rel}: status ${r.status}, ${b.length} bytes`);
  if (rel.endsWith('.wasm')) ok(r.headers.get('content-type') === 'application/wasm', 'wasm content-type ' + r.headers.get('content-type'));
}

// the disc files: sizes of all, a byte range of a few
const rel = own.find((r) => /^v\/[^/]+\/game\/files\.json$/.test(r));
ok(!!rel, 'dist has v/<version>/game/files.json');
const urls = new Map(Object.values(JSON.parse(fs.readFileSync(path.join(local, rel), 'utf8')).index).filter((f) => f.url).map((f) => [f.url, f.size]));
let n = 0;
const list = [...urls];
for (let k = 0; k < list.length; k += 16) {
  await Promise.all(list.slice(k, k + 16).map(async ([u, size]) => {
    const r = await fetch(new URL(u, base), { method: 'HEAD' });
    ok(r.status === 200 && Number(r.headers.get('content-length')) === size, `${u}: HEAD ${r.status} length ${r.headers.get('content-length')} (want ${size})`);
    n++;
  }));
}
for (const u of list.filter(([u]) => /\.wav$/i.test(u)).slice(0, 4).map(([u]) => u)) {
  const r = await fetch(new URL(u, base), { headers: { Range: 'bytes=100-199' } });
  const b = Buffer.from(await r.arrayBuffer());
  const want = fs.readFileSync(path.join(local, decodeURIComponent(u))).subarray(100, 200);
  ok(r.status === 206 && b.equals(want), `${u}: range ${r.status}, ${b.length} bytes`);
}
ok(html.includes(rel.replace('game/files.json', 'src/web/main.js')), 'the page names this release: ' + rel.split('/game/')[0]);
const miss = await fetch(new URL('v/nothing-here.js', base));
ok(miss.status === 404, 'missing file answers ' + miss.status);

// error answers and compression, raw (fetch would decode silently): identity and gzip accepted
const raw = (u, headers) => new Promise((done, fail) => {
  const url = new URL(u, base);
  (url.protocol === 'https:' ? https : http).get(url, { headers }, (r) => { const c = []; r.on('data', (d) => c.push(d)); r.on('end', () => done({ status: r.statusCode, h: r.headers, all: r.rawHeaders, b: Buffer.concat(c) })); }).on('error', fail);
});
const errorOk = (r, what) => {
  const cc = r.all.filter((x, k) => k % 2 === 0 && /^cache-control$/i.test(x)).length;
  ok(cc === 1 && r.h['cache-control'] === 'no-store' && !r.h.expires, `${what}: one Cache-Control: no-store, no Expires (${cc}: ${r.h['cache-control']}, ${r.h.expires})`);
  let plain = r.b; if (r.h['content-encoding'] === 'gzip') { try { plain = gunzipSync(r.b); } catch { plain = null; } }
  ok(plain && plain.length > 0, `${what}: the body matches Content-Encoding ${r.h['content-encoding'] || 'none'}`);
};
const strict = !process.argv.includes('--plain-host');   // --plain-host: a simple server without the rules for error answers
const code = rel.split('/game/')[0], samples = [`${code}/src/web/main.js`, `${code}/game/nijntje4.wasm`, `${code}/game/files.json`, `${code}/game/start.pack`, 'disc/NIJNTJE/NIJNTJE4/SOUND/BGV101A.WAV', 'disc/NIJNTJE/NIJNTJE4/LEES/SOUND/PV1.WAV'];
for (const enc of ['identity', 'gzip']) {
  for (const f of samples) {
    const file = fs.readFileSync(path.join(local, f)), all = await raw(f, { 'Accept-Encoding': enc });
    const zipped = all.h['content-encoding'] === 'gzip';
    ok(all.status === 200 && (zipped ? gunzipSync(all.b) : all.b).equals(file), `${f} (${enc}): 200, ${all.b.length} bytes on the wire`);
    if (strict && enc === 'gzip') ok(zipped === !f.startsWith('disc/') && (!zipped || /accept-encoding/i.test(all.h.vary || '')), `${f}: gzip ${zipped}, Vary ${all.h.vary}`);
    if (enc === 'gzip') console.log(`  ${f}: ${file.length} bytes, ${all.b.length} with gzip accepted`);
    const part = await raw(f, { 'Accept-Encoding': 'identity', Range: 'bytes=1000-1999' });
    ok(part.status === 206 && part.h['content-range'] === `bytes 1000-1999/${file.length}` && part.b.equals(file.subarray(1000, 2000)), `${f}: 206 ${part.h['content-range']}`);
    const beyond = await raw(f, { 'Accept-Encoding': enc, Range: `bytes=${file.length}-` });
    if (!(zipped && beyond.status === 200 && gunzipSync(beyond.b).equals(file))) { ok(beyond.status === 416 && beyond.h['content-range'] === `bytes */${file.length}`, `${f} (${enc}): beyond the end ${beyond.status} ${beyond.h['content-range']}`); if (strict) errorOk(beyond, `${f} (${enc}) 416`); }
    const gone = await raw(f.replace(/(\.\w+)$/, '-missing$1'), { 'Accept-Encoding': enc });
    ok(gone.status === 404, `${f} sibling: ${gone.status}`); if (strict) errorOk(gone, `${f} sibling (${enc}) 404`);
  }
}
console.log(`${checks} checks, ${own.length} build files, ${n} disc files: ${fails ? fails + ' FAILED' : 'all checks passed'}`);
process.exit(fails ? 1 : 0);
