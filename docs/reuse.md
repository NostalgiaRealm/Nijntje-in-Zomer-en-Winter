# For the next port

This port stands on Nijntje en de Dieren. What a sister program needs is in [its reuse.md](https://github.com/NostalgiaRealm/Nijntje-en-de-Dieren/blob/main/docs/reuse.md). Below: what was found or changed here.

## Found here

| Finding | For whom |
|---|---|
| **`GetTickCount` moves in steps of 55 ms in Windows 3.1** (18.2 Hz). These programs move a passing picture 4 pixels and then wait "10 ms" in a loop on that clock, so the real pace is 4 pixels per 55 ms = 73 pixels a second. With a finer clock the picture flew by five times too fast. `U.ticks` in `source/host/user16.js` | every Windows 3.1 port with a wait loop on this clock |
| `touchstart` is only cancelled when the browser allows it (`e.cancelable`), otherwise Chromium logs an error while the settings are still scrolling | every port with this page |
| `TNijnText` and `.VLD` files: rows of 36 bytes: word number, line, text (Pascal string at offset 4), name of the sound in `WOORD` (at 0x18), time in the speech of the page in the last word. At most 80 rows. The files `PV`, `PR` and `PL` are the three ways of reading | Nijntje en Opa en Oma, Nijntje en haar Fiets |
| The box copies of 2004 call themselves `NIJNTJEA` or `NIJNTJEB` in the NE header; nothing else differs where it could be compared | the ports made from the boxes |
| A game that shuffles with the clock: `tools/check-random.py` proves that every place shows a whole picture of the right set, in both programs, so those places can be left out of the pixel comparison | games with random order |
| "hoor, kijk en kies" with space and arrow keys: `FormKeyUp` forgets the flag the buttons look at (here 1070:0f29) and skips a group during the reward. Repaired with 25 bytes in `tools/recomp.json` `fixes`; the idea comes from Nijntje en de School. Check: `check-play.mjs keys` | Nijntje programs with "hoor, kijk en kies" |
| The module in `fixes` is the name in the NE header, not the file name. A wrong name was skipped without a word; `loader16.py` now stops | every port with `fixes` |
| WebKit shows a canvas one drawing late: `draw()` in `source/web/main.js` draws a still picture twice more (from Nijntje en het Feest) | every port with this page |
| Waiting costs processor time: `maybeYield` in `source/host/system16.js` slept only after 200 empty `PeekMessage` calls. After 10 the same scene costs 0.96 instead of 4.12 ms per picture, at the same pace | every port with this host |
| `check-installed.mjs` takes a free port. With the fixed one two projects drove, and closed, each other's browser | in the port kit |
| `half()` in `tools/lib/play.mjs` counts a click only when the picture reacts. A test that only counted its own clicks reported a finished set that was not finished | every check |

## General parts, from Nijntje en de Dieren

| Part | What it does | Improved there |
|---|---|---|
| `tools/recomp/` | Win16 NE program to WebAssembly | Delphi 1: exceptions, `finally` bodies, far exit procedures (`scripts/borland.py`); **`fxch` with one operand was translated as an exchange with itself**, which gave wrong numbers in floating point code (prints came out blank). Zoeken naar Robot Spot still has the old version |
| `source/host/` | Windows 3.1 in JavaScript | `vcl16.js` for Delphi 1; `GetKeyState` now answers with the keys as they were at the message being handled, so a fast Alt+Shift+F1 is not missed; the clock starts at 10 minutes, since a program may compare it with a delay counted from 0 |
| `source/host/print16.js` | printing: the printer is a bitmap, shown before the browser's print window opens | the resolution comes from the game's settings |
| `scripts/delphi1.py` | classes, handlers and forms of a Delphi 1 program with their own names | new |
| `scripts/build_inventory.py`, `build_coverage.py` | file list and coverage of any decompilation | made general |
| `tools/original/win31.py` | runs a Windows 3.1 program on a hidden display without sound, plays steps, takes pictures | new. The first click after start or after a window opens can get lost: begin a list with a harmless one |
| `tools/explore.mjs` | plays the same steps in the port | new |
| `tools/help-from-rtf.py` | WinHelp file (through helpdeco) to one JSON file with pictures and links, shown by the page | new |
| `source/web/main.js` | page with touch cursor, controller, pause, F9, settings, developer switches as lines in the .INI file | `files.json` now holds the size of every file, so an answer that ends early is noticed for each of them, also when the server gives no length |
| `tools/lib/play.mjs` `still()` | waits until the picture stands still | these programs ignore their buttons while a picture slides in; a test that clicks earlier fails now and then |
