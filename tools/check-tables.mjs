#!/usr/bin/env node
// The text files must fit the 80 rows of TNijnText, which drops the rest without a word (docs/table-limits.md).
import fs from 'node:fs';
let seen = 0, bad = 0;
for (const dir of ['LEES', 'LEES2']) { const at = `original-game-decompiled/original/disc/NIJNTJE/NIJNTJE4/${dir}`; for (const f of fs.readdirSync(at)) if (/^P[VRL]\d+\.VLD$/.test(f)) { const n = fs.statSync(`${at}/${f}`).size / 36; seen++; if (n > 80 || n % 1) { bad++; console.log(`${dir}/${f}: ${n} rows, room for 80`); } } }
console.log(`${seen} files, ${bad} too long`); process.exit(bad || seen !== 72 ? 1 : 0);
