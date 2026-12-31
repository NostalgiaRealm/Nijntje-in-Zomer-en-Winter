#!/usr/bin/env node
// The icon in the program itself (Windows resource, 32x32, 16 colours) as the page's icon (32x32) and the desktop
// packages' icon (512x512, every pixel 16x16; electron-builder makes the .ico and .icns from it). No new art.
//   node tools/prepare-icons.mjs [--check]
import fs from 'node:fs';
import path from 'node:path';
import zlib from 'node:zlib';
import { fileURLToPath } from 'node:url';
import { GAME } from '../source/game.js';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const exe = fs.readFileSync(path.join(ROOT, 'original-game-decompiled/original/disc', GAME.programFile));
/** the first RT_ICON of a 16-bit (NE) program */
function firstIcon(b) {
  const ne = b.readUInt32LE(0x3c); let p = ne + b.readUInt16LE(ne + 0x24);
  const shift = b.readUInt16LE(p); p += 2;
  for (;;) {
    const type = b.readUInt16LE(p), n = b.readUInt16LE(p + 2);
    if (!type) throw new Error('no icon in ' + GAME.programFile);
    if (type === 0x8003) { const at = b.readUInt16LE(p + 8) << shift; return b.subarray(at, at + (b.readUInt16LE(p + 10) << shift)); }
    p += 8 + n * 12;
  }
}
const dib = firstIcon(exe), w = dib.readInt32LE(4), h = dib.readInt32LE(8) / 2, bpp = dib.readUInt16LE(14);
if (dib.readUInt32LE(0) !== 40 || w !== 32 || h !== 32 || bpp !== 4) throw new Error('unexpected icon format');
const pal = 40, colors = pal + 16 * 4, xorStride = 16, andOff = colors + xorStride * h, andStride = 4;
const px = (x, y) => {
  const row = h - 1 - y, v = dib[colors + row * xorStride + (x >> 1)], c = pal + (x & 1 ? v & 15 : v >> 4) * 4;
  return [dib[c + 2], dib[c + 1], dib[c], (dib[andOff + row * andStride + (x >> 3)] >> (7 - (x & 7))) & 1 ? 0 : 255];
};
function png(scale) {
  const W = w * scale, H = h * scale, raw = Buffer.alloc((W * 4 + 1) * H);
  for (let y = 0; y < H; y++) for (let x = 0; x < W; x++) Buffer.from(px((x / scale) | 0, (y / scale) | 0)).copy(raw, y * (W * 4 + 1) + 1 + x * 4);
  const chunk = (type, data) => { const td = Buffer.concat([Buffer.from(type), data]), len = Buffer.alloc(4), crc = Buffer.alloc(4); len.writeUInt32BE(data.length); crc.writeUInt32BE(zlib.crc32(td)); return Buffer.concat([len, td, crc]); };
  const ihdr = Buffer.alloc(13); ihdr.writeUInt32BE(W, 0); ihdr.writeUInt32BE(H, 4); ihdr[8] = 8; ihdr[9] = 6;
  return Buffer.concat([Buffer.from([137, 80, 78, 71, 13, 10, 26, 10]), chunk('IHDR', ihdr), chunk('IDAT', zlib.deflateSync(raw, { level: 9 })), chunk('IEND', Buffer.alloc(0))]);
}
for (const [file, scale] of [['source/web/icon.png', 1], ['desktop/icons/icon.png', 16]]) {
  const out = path.join(ROOT, file), data = png(scale);
  if (!process.argv.includes('--check')) { fs.mkdirSync(path.dirname(out), { recursive: true }); fs.writeFileSync(out, data); }
  else if (!fs.existsSync(out) || !fs.readFileSync(out).equals(data)) { console.error(`${file} is not the program's icon: run node tools/prepare-icons.mjs`); process.exit(1); }
  console.log(file, 'ok');
}
