// Everything the page and the game thread know about this game. The other Nijntje programs need their own copy
// of this file (docs/reuse.md); the rest of source/ knows no game.
const DIR = 'D:\\NIJNTJE\\NIJNTJE4\\';

export const GAME = {
  id: 'nijntjezomerwinter',                      // name of the browser storage: settings, drive C:
  title: 'nijntje in zomer en winter',
  programFile: 'NIJNTJE/NIJNTJE4/NIJNTJE4.EXE',  // on the disc
  program: 'nijntje4',                           // public/game/<program>.wasm
  dir: DIR,                                      // folder of the program on the CD (D:)
  readme: 'NIJNTJE/NIJNTJE4/leesmij.txt',
  help: 'nijn4',                                 // name of the converted help file, game/help/<help>.json
  helpFile: 'NIJNTJE/NIJNTJE4/nijn4.hlp',        // WinHelp file on the disc
  ini: 'C:\\WINDOWS\\NIJNTJE.INI',
  /** source/NIJNTJE.INI: the lines the setup of the box writes, with the CD in drive D: */
  freshDrive(ini) { return { [this.ini]: ini }; },
  /** disc files the program reads that belong in the one download at the start; the others are fetched when opened */
  inPack: rel => /^NIJNTJE\/NIJNTJE4\/(PICS|ANIM|LEES2?)\/[^/]+$/i.test(rel),
  /** the rest of the disc the program can open (sounds, and the program itself for its CD check) */
  onSite: rel => /^NIJNTJE\/NIJNTJE4\//i.test(rel),
  devTools: [],
  menuScreen: 'TfrmMenu',                         // window class of the main menu
  /** Alt+Shift+F1 opens the original's own options window (TfrmMenu.FormKeyUp 2:1030) */
  optionsKeys: [0x12, 0x10, 0x70],
  /** window class of a screen -> where its own stop or back button is (controller B) */
  back: { TfrmMenu: [577, 400], TfrmLees: [577, 433], TfrmHelften: [604, 344], TfrmBegrip: [593, 376],
    TfrmOptions: [548, 432], TAboutBox: [445, 419], TAboutBox1: [492, 347], TAboutBox2: [452, 310] },
  printerDpi: 300,
};
