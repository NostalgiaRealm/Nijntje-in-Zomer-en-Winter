#!/usr/bin/env python3
"""MANIFEST.csv: every file under original/ with size, SHA-256 and executable format. General.
Usage: build_inventory.py <root> [folder under original/ to leave out ...]"""
import csv, hashlib, os, struct, sys
from collections import Counter
root = os.path.abspath(sys.argv[1]); base = os.path.join(root, 'original'); rows = []


def kind(b):
    if b[:2] != b'MZ' or len(b) < 0x40: return ''
    o = struct.unpack_from('<I', b, 0x3c)[0]
    if b[o:o+2] == b'PE': return 'PE'
    if b[o:o+2] != b'NE': return 'MZ'
    r = o + struct.unpack_from('<H', b, o + 0x26)[0]; return 'NE:' + b[r+1:r+1+b[r]].decode('latin1')


for dp, dn, fn in os.walk(base):
    dn[:] = sorted(d for d in dn if os.path.relpath(os.path.join(dp, d), base) not in sys.argv[2:])
    for f in sorted(fn):
        b = open(os.path.join(dp, f), 'rb').read(); rows.append([os.path.relpath(os.path.join(dp, f), root), len(b), hashlib.sha256(b).hexdigest(), kind(b)])
with open(os.path.join(root, 'MANIFEST.csv'), 'w', newline='') as f:
    w = csv.writer(f, lineterminator='\n'); w.writerow(['path', 'size', 'sha256', 'executable']); w.writerows(rows)
print(len(rows), 'files', Counter(os.path.splitext(r[0])[1].upper() for r in rows).most_common(12))
