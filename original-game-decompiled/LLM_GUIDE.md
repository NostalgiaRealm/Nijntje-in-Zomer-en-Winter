# Guide for language models

Read `README.md` first.

- Never change anything under `original/`. `analysis/` and `decompiled/` are generated: change the script and run it again.
- Addresses: `seg:off` with the decimal segment number of the NE file (`analysis/`), `sel:off` with `sel = 0x1000 + 8 × (seg − 1)` in Ghidra's output. The data segment is `1070`. `scripts/lookup.py NIJNTJE4.EXE 1008:3bfe` finds the function.
- Findings belong in `../docs/`, with the address that proves them.

| Question | Place |
|---|---|
| a window, its buttons, sizes and handlers | `analysis/NIJNTJE4.EXE/forms/<FORM>.txt` |
| the code of a handler | `decompiled/game__NIJNTJE4.EXE/functions/*_<Form>_<Handler>.c` |
| who calls a Windows function | `analysis/NIJNTJE4.EXE/fixups.csv` (kind ordinal), `decompiled/game__NIJNTJE4.EXE/calls.csv` |
| who uses a text | `decompiled/game__NIJNTJE4.EXE/strings.csv`; texts between the code are not in it, use `strings -t x` on the program |

## The game program

| Form | Segment | What it is |
|---|---|---|
| TfrmMenu | 1008:038b and up | main menu; reads NIJNTJE.INI, checks CD and colours |
| TfrmLees | 1000:03da and up | both books: 12 pages with a picture, speech and words to click. The menu passes the folder `lees\` or `lees2\` |
| TfrmHelften | 1000:22c2 and up | "wat is de andere helft?": 4 sets of 8 halves |
| TfrmBegrip | 1008:21a1 and up | "hoor, kijk en kies": 3 groups of 5 questions |
| TfrmOptions, TAboutBox, TAboutBox1, TAboutBox2 | see `analysis/…/names.csv` | options window and about boxes |

- `1000:2a1a` shuffles the eight halves (table `1070:0d28`), `1000:3395` handles a chosen card.
- `1008:3bfe` picks one of seven pictures after a set or group; `1008:38f2` moves it, 4 pixels per step with a wait of "10 ms" (`1020:2d2e`). The wait reads GetTickCount, which moves in steps of 55 ms, so the pace is 73 pixels a second.
- `TNijnText` (`1010:27ca` and up) shows the text of a page from a `.VLD` file: rows of 36 bytes with word, line, text, sound name and time. `1070:0f22` chooses the files: 0 `PV` (all), 1 `PR` (without the rhyming word), 2 `PL` (without the last words).
- While a picture slides in (TImageFX) the buttons do nothing. That is by design.
- Segments 1020 to 1068 are component libraries, the Delphi 1 VCL and its run-time system.
