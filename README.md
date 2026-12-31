# nijntje in zomer en winter (1997) in the browser

The Dutch CD-ROM for young children from 1997, made by Addo Stuur after the books by Dick Bruna and published by A.W. Bruna Uitgevers. Two read-along books, one about winter and one about summer, and two games: find the right picture ("hoor, kijk en kies") and find the other half ("wat is de andere helft?"). It runs in desktop and mobile browsers and as an app for Windows, Linux and macOS.

![Hoor, kijk en kies: nijntje aan de ringen](docs/card.png)

- **Play:** https://games.nostalgiarealm.com/nijntjezomerwinter/
- **Download:** Windows (installer or portable zip), Linux (AppImage or tar.gz) and macOS (zip) on the release pages of [GitHub](https://github.com/NostalgiaRealm/Nijntje-in-Zomer-en-Winter/releases) and [GitLab](https://gitlab.com/Nostalgia_Realm/Nijntje-in-Zomer-en-Winter/-/releases). The game is inside; it works without internet.

What was tested and what was not is in [docs/functional-parity.md](docs/functional-parity.md).

## How it works

The original is a 16-bit Windows 3.1 program made with Borland Delphi 1 (`NIJNTJE4.EXE`). At build time its machine code is translated to WebAssembly (`tools/recomp/`). The translated program runs in a worker and reads the unchanged files of the disc. `source/host/` supplies the Windows 3.1 functions it calls. The page adds touch, controller, pause, skipping and settings.

[original-game-decompiled/](original-game-decompiled/) holds the complete decompilation: 2,441 functions as pseudocode, all windows with their buttons and handlers, and the scripts that made it.

## Controls

| | Mouse and keyboard | Touch | Controller |
|---|---|---|---|
| Point, click, drag | mouse | slide moves the cursor, tap clicks, hold still and slide drags (or tap the pictures themselves: settings) | sticks, A / Cross (hold to drag); D-pad moves in small steps |
| Back to the menu | the red button | cursor on the red button, tap | B / Circle |
| The game's own options | Alt+Shift+F1 in the menu, or the port's settings | settings | Y / Triangle in the menu |
| Skip speech | E, or one click | one tap or the button | X / Square |
| Pause and settings | Pause key, cogwheel | buttons | Start |
| Hide everything the port adds | F9 | settings; three fingers bring it back | hold Select / View |
| Fullscreen | F11 or button | button | in the settings |

The original can also be played with the space bar alone, or with space and the arrow keys (options, "Toetsenbord"). Under "Algemeen" the books can be read without the rhyming word or without the last words; the child says them and presses a key.
## Build

Needed: Node.js 22 or newer and Python 3 with `capstone`. Everything else, including the game files, is in this repository.

```bash
npm ci && pip install capstone
```

```bash
npm run recompile && npm run build && npm run serve
```

The game is then at http://localhost:8097/. The folder `dist/` is the complete website: [docs/hosting.md](docs/hosting.md).

```bash
npm run desktop:linux
```

`desktop:win` and `desktop:mac` make the other packages, all in `release/`. The Windows build on Linux needs Wine. The macOS build works on Linux too; use a folder without parentheses in its path, or set `MAC_OUT`.

## Documents

[Differences and tests](docs/functional-parity.md) · [hosting](docs/hosting.md) · [hidden content](docs/hidden-content.md) · [table limits](docs/table-limits.md) · [for the next port](docs/reuse.md) · [changelog](CHANGELOG.md) · [guide for developers and AI](AGENTS.md)

## Rights and credits

The game and nijntje belong to Mercis bv, A.W. Bruna Uitgevers B.V. and the other original makers: design Addo Stuur, illustrations Dick Bruna, programming Visual Reality (Daniël Meure), voice Femke de Velde. This is a non-commercial preservation project by fans and is not connected to them.

The letters are the Liberation fonts (SIL Open Font License 1.1, [text](public/licenses/Liberation-fonts-OFL.txt)). The list of Windows functions in `tools/win16-specs/` comes from [Wine](https://www.winehq.org/) (LGPL 2.1 or later, [text](tools/win16-specs/LICENSE.txt)) and is only used while building.
