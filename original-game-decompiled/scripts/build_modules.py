#!/usr/bin/env python3
"""inventory/modules.in.csv (id, path, group, role) -> inventory/modules.json with size and SHA-256. Usage: build_modules.py <root>"""
import csv, hashlib, json, os, sys
root = os.path.abspath(sys.argv[1]); out = []
for r in csv.DictReader(open(os.path.join(root, 'inventory/modules.in.csv'))):
    b = open(os.path.join(root, r['path']), 'rb').read()
    out.append(dict(id=r['id'], primary_location=r['path'], group=r['group'], role=r['role'], size=len(b), sha256=hashlib.sha256(b).hexdigest()))
json.dump(out, open(os.path.join(root, 'inventory/modules.json'), 'w'), indent=1)
print(len(out), 'modules')
