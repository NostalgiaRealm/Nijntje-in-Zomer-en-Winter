#!/usr/bin/env python3
"""Helften and Begrip choose their pictures at random, so docs/screens.json leaves those places out. This proves that
each place shows a whole picture of the right set of the disc, in the original's photographs and in the port's.
    python3 -I tools/check-random.py        needs Pillow"""
import glob, os, sys
from PIL import Image
PICS = 'original-game-decompiled/original/disc/NIJNTJE/NIJNTJE4/PICS'
load = lambda f: Image.open(f).convert('RGB')
def same(a, b):  # the screen has 6 bits per colour
    return a.size == b.size and all((x >> 2) == (y >> 2) for x, y in zip(a.tobytes(), b.tobytes()))
bad = 0
for who in ('original', 'port'):
    for shot, mask, places in [(f'helften-{n}', f'HL0{n}*B', [(48, 72), (192, 72), (336, 72)]) for n in range(1, 5)] + [(f'helften-{n}', f'HL0{n}*A', [(136, 256)]) for n in range(1, 5)] + [(f'begrip-{n}', f'BG0{n}*', [(32, 48), (344, 48)]) for n in range(1, 4)]:
        im = load(f'docs/screens/{who}/{shot}.png'); found = []
        for x, y in places:
            hit = [os.path.basename(f)[:-4] for f in sorted(glob.glob(f'{PICS}/{mask}.DBP')) for p in [load(f)] for d in range(3) if same(im.crop((x + d, y + d, x + d + p.width, y + d + p.height)), p)]
            found += hit[:1] or ['NOT FOUND']; bad += not hit
        print(who, shot, *found)
sys.exit(bad > 0)
