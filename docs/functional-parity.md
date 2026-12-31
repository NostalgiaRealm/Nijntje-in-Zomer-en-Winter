# Differences and tests

State of 1.0.0, 31 December 2026. Reference: `NIJNTJE4.EXE` from the box of 2004, in Windows 3.1 in DOSBox Staging. Full parity is not claimed.

## Compared with the original

Every window was photographed in the running original and in the port and compared pixel by pixel: 43 pictures ([screens.json](screens.json), `npm run check`). The menu, the blank last pages, Helften and Begrip are the same. The other 33 (reading pages, about, options) differ only in letter shapes. Which half or picture appears where is random: `tools/check-random.py` proves that every random place holds a whole picture of the disc, in both. The settings file of a new player, and the one after switching "Rijmwoord weg" on, are the same.

## Deliberate differences

| Original | Port | Why |
|---|---|---|
| Arial, System, MS Sans Serif | Liberation fonts with the same widths | the Windows fonts may not be shared |
| The title of the about box takes two lines | one line | follows from the letters |
| Red button in the menu closes the program | the port's start page; the desktop app closes with its window | a page cannot close itself |
| "Bescherming" locks the whole computer (system modal) | only the choice is kept | a page may not lock a computer |
| Help opens in WinHelp | the same texts and links in a window of the port | there is no WinHelp |
| Speech cannot be skipped | E, X / Square, one click or tap | added |
| Arrow keys work while the reward passes in "hoor, kijk en kies" | they wait, as the buttons on the screen do | fault of the original, see below |

Added: touch cursor, controller, pause, volume, fullscreen, F9, the skip button, the settings.

## Behaviour of the original that stays

- Pictures slide in for about 1.3 seconds and the buttons do nothing meanwhile.
- After a wrong card in "wat is de andere helft?" the same half stays.
- After the last reading page comes one blank page.

## Motion and timers

The program moves things in two ways: new pictures slide in on a Windows timer of 55 ms, and the reward picture moves 4 pixels and then waits on `GetTickCount`, which moves in steps of 55 ms in Windows 3.1. Measured across the screen: 73 pixels a second in the original, 61 to 73 in the port. There is no movement or physics per picture, no camera and no interpolation, so a faster display changes nothing and there is no frame limit to remove. The page itself draws at the speed of the display.

## Tests of 1.0.0

| Test | Result |
|---|---|
| Played: a whole set of "wat is de andere helft?" with its reward and the next set, a question of "hoor, kijk en kies", reading aloud, options changed, closed and started again. Chromium, Firefox, WebKit, each also at phone size, and installed Chrome and Firefox | passed |
| Chromium: all four sets, all 15 questions, both books to the end, reading without the rhyming word | passed |
| The first line in Chrome on Android (emulator, real taps, turned), Linux AppImage and folder, Windows installer and zip under Wine (new prefixes, two cold starts photographed) | passed |
| Touch cursor, simulated controller from start to restart, F9, skip and mute. Chromium, Firefox, WebKit | passed |
| Refused downloads (429 with and without Retry-After, 503) and answers cut in half. Chromium, Firefox, WebKit | passed; 4 requests to the start screen, 16.3 MB after the play-through |
| Website update with a returning player, an open tab and a new visitor (simulated older version) | passed, Chromium (39 checks) |
| Processor time, a phone's screen, halves sliding in one after another | 0.96 ms per picture on the busiest thread; memory level at 67 MB |
| Fixed tables ([table-limits.md](table-limits.md)) | all 72 files fit |
| The public website, signed out, 31 December 2026: 18 build files and 599 disc files, ranges, 404 and 416 answers, gzip; the first line with a restart in Chromium, Firefox and WebKit; card, game page and Play button in English, Dutch, Spanish and German | passed (718 checks; 8 of 8 in each browser) |
| Built again from a fresh clone | the same website, byte for byte |
| Opened only: about, help, exit | opened |

Not tested: a real controller, a real iPhone, iPad or Android device, native Windows, and macOS (the two apps were built and signed ad hoc on Linux and their signatures read back, never started). Not every combination of options was played.

## Found and fixed

| Symptom | Cause | Check |
|---|---|---|
| The reward picture flew past five times too fast | the port's `GetTickCount` was finer than that of Windows 3.1 | speed in `tools/game.mjs` and `check-play.mjs helften1` |
| In "hoor, kijk en kies" an arrow key during the reward skipped a group, also in the original's code | `TfrmBegrip.FormKeyUp` does not look at 1070:0f29 as the buttons do; repaired in `tools/recomp.json` | `check-play.mjs keys`; fails on the build without the repair |
| WebKit could show the picture before the current one | it shows a canvas one drawing late | "the screen shows the new window too" in `tools/game.mjs` |
| The game thread used 4.1 ms of processor time per picture, more than the 4 ms wanted for slow phones | a waiting program asked for messages 200 times before it slept 1 ms, now 10 times | `check-speed.mjs` |
| Console error while scrolling with a finger | a touch that can no longer be cancelled was cancelled | `check-controls.mjs touch` |

No defects are open.

The game has no controller vibration: Windows 3.1 has none and there is no console version. The original never asks for a name, keeps no progress and gives no prizes.
