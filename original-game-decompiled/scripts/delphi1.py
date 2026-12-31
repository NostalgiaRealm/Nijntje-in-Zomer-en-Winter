#!/usr/bin/env python3
"""What a Borland Delphi 1 program says about itself: classes, published methods and fields, and forms. General.
Usage: delphi1.py <program.exe> <out dir>   writes classes.json, names.csv, forms/<FORM>.txt, forms/<FORM>.json

Class table (16-bit VMT), read back from the class name reference; vmt = where the virtual methods start:
  vmt-34 type info  -32 field table  -30 method table  -28 dynamic table  -26 class name  -24 instance size  (words)
  vmt-20 parent VMT  -16 DefaultHandler  -12 NewInstance  -8 FreeInstance  -4 Destroy  (far pointers)
Method table: count, then { far address, name }. Dynamic table: count, ids, far addresses (id < 0xC000 with a
known message number = message handler)."""
import csv, json, os, re, struct, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from ne import NE
from ne_relocs import sites

FIXED = ('DefaultHandler', 'NewInstance', 'FreeInstance', 'Destroy')
WM = {0x0f: 'WMPaint', 0x14: 'WMEraseBkgnd', 0x100: 'WMKeyDown', 0x101: 'WMKeyUp', 0x102: 'WMChar', 0x111: 'WMCommand', 0x112: 'WMSysCommand',
      0x113: 'WMTimer', 0x200: 'WMMouseMove', 0x201: 'WMLButtonDown', 0x202: 'WMLButtonUp', 0x204: 'WMRButtonDown', 0x30f: 'WMQueryNewPalette', 0x311: 'WMPaletteChanged'}


def classes(n):
    fix = {}
    for seg, off, at, kind, tgt, add in sites(n):
        if at == 3 and kind == 'internal': fix[(seg, off)] = tuple(tgt)
    out = {}
    u16 = lambda d, o: struct.unpack_from('<H', d, o)[0]
    pstr = lambda d, o: d[o+1:o+1+d[o]].decode('latin1')
    ident = re.compile(rb'[A-Za-z_][A-Za-z0-9_]*\Z')
    for s in n.segs:
        d = s.data
        for r in range(8, len(d) - 24):
            name = u16(d, r)
            if name + 1 >= len(d) or not d[name] or not ident.match(d[name+1:name+1+d[name]]): continue
            # Destroy, FreeInstance and NewInstance are always far pointers with a fixup
            if not all((s.idx, r + k) in fix for k in (12, 16, 20)): continue
            size, vmt = u16(d, r + 2), r + 24
            c = dict(name=pstr(d, name), vmt='%d:%04x' % (s.idx, vmt), size=size, parent=None, methods={}, fields={}, dynamic={}, virtual=[])
            p = fix.get((s.idx, r + 4)); c['parent'] = '%d:%04x' % p if p else None
            for k, nm in enumerate(FIXED):
                t = fix.get((s.idx, r + 8 + 4*k))
                if t: c['methods'][nm] = '%d:%04x' % t
            mt, ft, dt = u16(d, r - 4), u16(d, r - 6), u16(d, r - 2)
            if mt and mt + 2 < len(d):
                q = mt + 2
                for _ in range(u16(d, mt)):
                    t = fix.get((s.idx, q))
                    if t: c['methods'][pstr(d, q + 4)] = '%d:%04x' % t
                    q += 5 + d[q + 4]
            if ft and ft + 4 < len(d):
                q = ft + 4
                for _ in range(u16(d, ft)):
                    c['fields']['%04x' % u16(d, q)] = pstr(d, q + 4); q += 5 + d[q + 4]
            if dt and dt + 2 < len(d):
                k = u16(d, dt)
                for i in range(k):
                    t = fix.get((s.idx, dt + 2 + 2*k + 4*i))
                    if t: c['dynamic']['%04x' % u16(d, dt + 2 + 2*i)] = '%d:%04x' % t
            v = vmt
            while (s.idx, v) in fix: c['virtual'].append('%d:%04x' % fix[(s.idx, v)]); v += 4
            out[c['vmt']] = c
    return out


def read_form(b):
    """A form resource (TPF0) as nested dicts."""
    pos = [b.index(b'TPF0') + 4]
    def u8(): pos[0] += 1; return b[pos[0]-1]
    def take(k): pos[0] += k; return b[pos[0]-k:pos[0]]
    def s8(): return take(u8()).decode('cp1252')
    def value():
        t = u8()
        if t == 1:
            out = []
            while b[pos[0]]: out.append(value())
            pos[0] += 1; return out
        if t == 2: return struct.unpack('<b', take(1))[0]
        if t == 3: return struct.unpack('<h', take(2))[0]
        if t == 4: return struct.unpack('<i', take(4))[0]
        if t == 5:
            m = take(10); mant, e = struct.unpack('<QH', m); return (-1 if e & 0x8000 else 1) * mant * 2.0 ** ((e & 0x7fff) - 16446)
        if t == 6: return s8()
        if t == 7: return {'ident': s8()}
        if t == 8: return False
        if t == 9: return True
        if t == 10: k = struct.unpack('<I', take(4))[0]; return {'binary': take(k)}
        if t == 11:
            out = []
            while True:
                x = s8()
                if not x: return {'set': out}
                out.append(x)
        raise ValueError('value type %d at %d' % (t, pos[0]))
    def obj():
        o = dict(cls=s8(), name=s8(), props={}, children=[])
        while b[pos[0]]: k = s8(); o['props'][k] = value()
        pos[0] += 1
        while b[pos[0]]: o['children'].append(obj())
        pos[0] += 1
        return o
    return obj()


def text(o, ind=0):
    pad = '  ' * ind
    def v(x):
        if isinstance(x, dict):
            if 'ident' in x: return x['ident']
            if 'set' in x: return '[' + ', '.join(x['set']) + ']'
            return '{ %d bytes }' % len(x['binary'])
        if isinstance(x, list): return '(' + ', '.join(v(y) for y in x) + ')'
        return repr(x)
    return '\n'.join(['%sobject %s: %s' % (pad, o['name'], o['cls'])] + ['%s  %s = %s' % (pad, k, v(x)) for k, x in o['props'].items()] + [text(c, ind + 1) for c in o['children']] + [pad + 'end'])


if __name__ == '__main__':
    n = NE(sys.argv[1]); out = sys.argv[2]; os.makedirs(os.path.join(out, 'forms'), exist_ok=True)
    cl = classes(n)
    for c in cl.values(): c['parent_name'] = cl[c['parent']]['name'] if c['parent'] in cl else None
    json.dump(sorted(cl.values(), key=lambda c: [int(c['vmt'].split(':')[0]), c['vmt']]), open(os.path.join(out, 'classes.json'), 'w'), indent=1)
    names = {}
    for c in cl.values():
        for m, a in c['methods'].items(): names.setdefault(a, '%s.%s' % (c['name'], m))
    for c in cl.values():
        for i, a in c['dynamic'].items():
            k = int(i, 16); names.setdefault(a, '%s.%s' % (c['name'], WM.get(k, ('msg_%04x' if k < 0xc000 else 'dyn_%04x') % k)))
    def depth(c): return 0 if c['parent'] not in cl else 1 + depth(cl[c['parent']])
    for c in sorted(cl.values(), key=depth):
        for i, a in enumerate(c['virtual']): names.setdefault(a, '%s.virtual_%02x' % (c['name'], 4*i))
    with open(os.path.join(out, 'names.csv'), 'w', newline='') as f:
        w = csv.writer(f); w.writerow(['address', 'name']); w.writerows(sorted(names.items(), key=lambda x: [int(x[0].split(':')[0]), x[0]]))
    forms = 0
    for t, name, off, ln, fl in n.resources:
        b = n.raw[off:off+ln]
        if t == 'RCDATA' and b'TPF0' in b[:64]:
            f = read_form(b); forms += 1
            open(os.path.join(out, 'forms', '%s.txt' % name), 'w').write(text(f) + '\n')
    print('%d classes, %d named functions, %d forms' % (len(cl), len(names), forms))
