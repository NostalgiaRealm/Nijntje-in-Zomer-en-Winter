# nijntje in zomer en winter: decompilation

The program of the Dutch CD-ROM from 1997, taken apart for the port in this repository. The files come from the box "nijntje verzamelbox 2" (2004), which holds this game unchanged: no separate 1997 disc was found.

| Folder | Content |
|---|---|
| `original/disc/` | the unchanged files of the game; input of every build |
| `analysis/NIJNTJE4.EXE/` | what the project's own disassembler found: functions, jump tables, relocations, imports, classes, published names and forms |
| `decompiled/game__NIJNTJE4.EXE/` | Ghidra 12.1.4 output: one C file per function, `functions.csv`, `calls.csv`, `strings.csv` |
| `scripts/` | everything that made the folders above |
| `COVERAGE_REPORT.md`, `MANIFEST.csv` | numbers; every original file with its SHA-256 |

`NIJNTJE4.EXE` is a 16-bit Windows program made with Borland Delphi 1. Its forms still carry the names of windows, buttons and event handlers, so most of the game's own functions have their original names. The copy in the box calls itself `NIJNTJEA` in its header. For the first game of the series the same one byte is the only difference from its 1997 disc; for this game that is likely, not proven.

The pseudocode is for reading. The port itself runs a direct translation of the machine code (`tools/recomp/`), not this C.

## Make it again

```
PY=python3   # needs the package capstone and, for the help file, Pillow
$PY scripts/disasm16.py original/disc/NIJNTJE/NIJNTJE4/NIJNTJE4.EXE analysis/NIJNTJE4.EXE
$PY scripts/delphi1.py  original/disc/NIJNTJE/NIJNTJE4/NIJNTJE4.EXE analysis/NIJNTJE4.EXE
GHIDRA_HOME=… $PY scripts/module_maps.py .
$PY scripts/run_ghidra_batch.py .                   # Ghidra 12.1.4
$PY scripts/build_inventory.py .; $PY scripts/build_coverage.py .
```

The rights to the game stay with Mercis bv and A.W. Bruna Uitgevers B.V.
