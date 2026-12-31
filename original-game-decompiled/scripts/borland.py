"""Code patterns of Borland Pascal 7 / Delphi 1 (16-bit) that a plain recursive descent cannot follow. General: no
addresses of one game. Used by disasm16.py (discovery) and by the recompiler (tools/recomp).

try .. except/finally   mov ax,D / push cs / push ax / push bp / push [ExceptFrame] / mov [ExceptFrame],sp
                        D: word count, then count x {class far ptr (0:0 = any), handler far ptr}. count 0 = finally: one far
                        pointer to the finally body, a far procedure that uses the BP of its parent.
end of a finally        mov ax,K / push cs / push ax / <body> / retf / K:      the body runs as a far procedure that returns to K
exit procedures         mov ax,K / push cs / push ax / push es / push bx / retf   call es:bx, returning to K
80386 paths             cmp byte [Test8086],2 / jb plain / <32-bit instructions>   taken to `plain` (patches())"""
import re, struct


def push_cs_ax(d, a):
    """a = address of the `push ax`. -> (kind, value) or None: ('try', D), ('exitproc', K), ('finally', K)"""
    if a < 4 or d[a] != 0x50 or d[a-1] != 0x0e or d[a-4] != 0xb8: return None
    v = struct.unpack_from('<H', d, a-3)[0]; n = a + 1
    if d[n:n+3] == b'\x55\xff\x36': return ('try', v)
    if d[n:n+3] == b'\x06\x53\xcb': return ('exitproc', v)
    if n < v <= len(d) and d[v-1] == 0xcb: return ('finally', v)
    return None


def try_descriptor(d, D, target):
    """(handlers, finally body) offsets of the descriptor at D. target(off) -> (seg, off) of the far pointer stored there."""
    n = struct.unpack_from('<H', d, D)[0]
    if n == 0: return [], target(D + 2)
    if n > 64: raise ValueError('except descriptor at %04x has %d entries' % (D, n))
    return [target(D + 6 + 8*k) for k in range(n)], None


def patches(d):
    """[(offset, new byte)]: `cmp byte [x],2 / jb` in front of a 32-bit instruction becomes an unconditional jump."""
    return [(m.start() + 5, 0xeb) for m in re.finditer(rb'\x80\x3e..\x02\x72.\x66', d, re.S)]
