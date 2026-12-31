#!/usr/bin/env python3
"""Win16 import table for the host: ordinal -> name, convention, argument types and Pascal argument byte count, from
Wine's 16-bit .spec files (tools/win16-specs). Writes source/host/win16-api.json with every export, so any Win16 program can use it.
Usage: win16_api.py"""
import json, os, re, sys
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.normpath(os.path.join(HERE, '..', '..'))
sys.path.insert(0, HERE)
SPECS = {'USER': 'user.exe16', 'GDI': 'gdi.exe16', 'KERNEL': 'krnl386.exe16', 'MMSYSTEM': 'mmsystem.dll16', 'COMMDLG': 'commdlg.dll16',
         'SHELL': 'shell.dll16', 'KEYBOARD': 'keyboard.drv16', 'SOUND': 'sound.drv16', 'WIN87EM': 'win87em.dll16',
         'TOOLHELP': 'toolhelp.dll16'}
SIZE = {'word': 2, 's_word': 2, 'long': 4, 'segptr': 4, 'segstr': 4, 'ptr': 4, 'str': 4}


def parse(dll):
    out = {}
    for line in open(os.path.join(HERE, '..', 'win16-specs', SPECS[dll] + '.spec')):
        line = line.split('#')[0].strip()
        if not line or not line[0].isdigit(): continue
        m = re.match(r'(\d+)\s+(\w+)\s+((?:-\S+\s+)*)(\w+)\s*(?:\(([^)]*)\))?', line)
        if not m: continue   # FatalExit is a 'stub' in Wine: word code (Windows 3.1 SDK)
        o, conv, flags, name, args = m.groups()
        e = dict(name=name, conv=conv, flags=flags.split())
        if args is not None and conv in ('pascal', 'cdecl', 'varargs'):
            e['args'] = args.split()
            e['argBytes'] = sum(SIZE[a] for a in e['args'])
        out[int(o)] = e
    if dll == 'KERNEL': out[1] = dict(name='FatalExit', conv='pascal', flags=[], args=['word'], argBytes=2)
    return out


def main():
    api = {'%s.%d' % (d, o): e for d in SPECS for o, e in parse(d).items()}
    out = os.path.join(ROOT, 'source/host/win16-api.json')
    json.dump(dict(source='Wine 16-bit .spec files (tools/win16-specs)', api=api), open(out, 'w'), separators=(',', ':'))
    print('%d APIs, %d KB' % (len(api), os.path.getsize(out) >> 10))


if __name__ == '__main__':
    main()
