#!/usr/bin/env node
// Which Windows 3.1 functions a translated program imports that source/host/ does not have yet: a quick look at the
// work left in a next port. A function counts as present when its handler is named in source/host/ (or by number).
//   node tools/host-gaps.mjs FOLDER/NAME.meta.json …
import fs from 'node:fs';
const have = fs.readdirSync('source/host').filter((f) => f.endsWith('.js')).map((f) => fs.readFileSync(`source/host/${f}`, 'utf8')).join('\n'), { api } = JSON.parse(fs.readFileSync('source/host/win16-api.json', 'utf8'));
for (const file of process.argv.slice(2)) {
  const names = JSON.parse(fs.readFileSync(file, 'utf8')).thunks.map(([dll, which]) => [`${dll}.${which}`, `${dll}.${api[`${dll}.${which}`]?.name ?? which}`]);
  const missing = names.filter((n) => !n.some((x) => have.includes(`'${x}'`))).map((n) => n[1]);
  console.log(`${file}: ${names.length} functions, ${missing.length} without a handler${missing.length ? ': ' + missing.join(' ') : ''}`);
}
