#!/usr/bin/env python3
"""Turn a Windows help file into the JSON the page shows: headings, text, links and pictures.

  helpdeco -y FILE.HLP        (in a scratch folder; writes FILE.rtf and bm*.bmp)
  python3 -I tools/help-from-rtf.py FOLDER/FILE.rtf TITLE OUT.json

Needs Pillow. The result is tracked, so a normal build needs neither helpdeco nor Python.
"""
import base64, io, json, os, re, sys
from PIL import Image

rtf, title, out = sys.argv[1:4]
folder = os.path.dirname(os.path.abspath(rtf))
text = open(rtf, encoding='cp1252').read()


def picture(name):
    buf = io.BytesIO(); im = Image.open(os.path.join(folder, os.path.basename(name))); im.save(buf, 'PNG', optimize=True)
    return {'img': 'data:image/png;base64,' + base64.b64encode(buf.getvalue()).decode(), 'w': im.width, 'h': im.height}


topics = []
for page in text.split('\\page')[:-1]:
    foot = dict(re.findall(r'\{\\up ([$#K+])\}\{\\footnote\\pard\\plain\{\\up [$#K+]\} ([^}]*)\}', page))
    body = re.sub(r'\{\\up ([$#K+])\}\{\\footnote\\pard\\plain\{\\up [$#K+]\} [^}]*\}', '', page)
    body = body.split('}\\pard\\plain', 1)[-1] if '\\fonttbl' in body else body
    blocks = []
    for par in re.split(r'\\par(?![a-z]) ?', body.replace('\r', '').replace('\n', '')):
        pic = re.search(r'\\\{bm[clr] ([\w.]+)\\\}', par)
        if pic: blocks.append(picture(pic.group(1))); continue
        runs = []
        def clean(s): return re.sub(r'\\[a-z]+-?\d* ?', '', re.sub(r"\\'([0-9a-f]{2})", lambda m: bytes([int(m.group(1), 16)]).decode('cp1252'), s)).replace('{', '').replace('}', '')
        pos = 0
        for m in re.finditer(r'\\uldb ((?:(?!\\uldb ).)*?)\\plain\S* \{\\v (\w+)\}', par):   # a link: double underline, then the hidden target
            runs += [clean(par[pos:m.start()]), {'text': clean(m.group(1)), 'to': m.group(2)}]; pos = m.end()
        runs.append(clean(par[pos:]))
        runs = [r for r in runs if r and (not isinstance(r, str) or r.strip())]
        size = re.search(r'\\fs(\d+)', par)
        if not runs: continue
        blocks.append({'h': 1 if int(size.group(1)) >= 40 else 2, 'text': runs[0]} if size and int(size.group(1)) >= 32 and len(runs) == 1 else {'p': runs})
    topics.append({'id': foot.get('#', ''), 'title': foot.get('$', ''), 'keys': [k for k in foot.get('K', '').split(';') if k], 'blocks': blocks})
ids = {t['id'] for t in topics}
for t in topics:
    for b in t['blocks']:
        for r in b.get('p', []):
            assert isinstance(r, str) or r['to'] in ids, r
json.dump({'title': title, 'topics': topics}, open(out, 'w', encoding='utf-8'), ensure_ascii=False, indent=1)
print(len(topics), 'topics', sum('img' in b for t in topics for b in t['blocks']), 'pictures', os.path.getsize(out), 'bytes')
