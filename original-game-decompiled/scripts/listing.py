"""Disassembly listing with fixup targets. Usage: listing.py <module> <seg> <start hex> <end hex>"""
import sys,os
sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
from disasm16 import Module, MD
m=Module(sys.argv[1]); s=int(sys.argv[2]); a=int(sys.argv[3],16); e=int(sys.argv[4],16); d=m.ne.segs[s-1].data
while a<e:
    i=next(MD.disasm(d[a:a+16],a,1),None)
    if i is None: print('%04x db %02x'%(a,d[a])); a+=1; continue
    fx=[m.fix[(s,x)] for x in range(a,a+i.size) if (s,x) in m.fix]
    print('%04x %-14s %s %s %s'%(a,d[a:a+i.size].hex(),i.mnemonic,i.op_str,' ; '+str(fx[0][4]) if fx else '')); a+=i.size
