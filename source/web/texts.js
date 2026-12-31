// Texts the port adds around the game, in Dutch and English. The game itself is Dutch. Only title, sub and the
// options key belong to one game.
export const TEXTS = {
  nl: {
    title: 'nijntje in zomer en winter', sub: 'Cd-rom uit 1997, het originele spel',
    play: 'Spelen', loading: 'Laden…', starting: 'Starten…', again: 'Opnieuw spelen', restart: 'Opnieuw starten', closed: 'De groeten van nijntje!',
    crashed: 'Het spel is gestopt: ', cannotStart: 'Kan niet starten', needSecure: 'Deze pagina heeft HTTPS (of localhost) nodig en een browser met SharedArrayBuffer.', noIsolation: 'Deze browser kan het spel niet starten (geen cross-origin isolation).', preparing: 'Voorbereiden…',
    skip: 'Overslaan ⏭', skipTitle: 'Overslaan (E, tik op het spel, of X / vierkant op de controller)',
    paused: 'Gepauzeerd', resume: 'Verder spelen',
    mute: 'Geluid aan of uit', full: 'Volledig scherm', pause: 'Pauze (Pause-toets)', settings: 'Instellingen',
    language: 'Taal van deze instellingen', scaling: 'Beeld', sharp: 'Scherpe pixels', smooth: 'Vloeiend', volume: 'Volume', padSpeed: 'Snelheid aanwijzer (aanraken en controller)',
    showSkip: 'Toon knop Overslaan', showFps: 'Toon beeldsnelheid', touchCursor: 'Aanraken: je vinger beweegt de muisaanwijzer', touchHint: 'Schuif je vinger over het scherm om de aanwijzer te bewegen. Tik om te klikken. Slepen: vinger even stilhouden, dan schuiven.', hide: 'Verberg alle knoppen (F9)', hideHint: 'Terughalen: F9, tik met drie vingers tegelijk, of houd Select/View op de controller ingedrukt.',
    gameOptions: 'Instellingen van het spel', optionsHint: 'Het originele venster (Alt+Shift+F1) met geluid, voorlezen, toetsenbord en muis. Open het vanuit het hoofdmenu.', optionsMenu: 'Ga eerst naar het hoofdmenu van het spel.',
    controls: 'Besturing', reset: 'Terug naar begin', resetHint: 'Zet alle instellingen van het spel en van deze pagina terug.', erase: 'Wis alle instellingen', eraseSure: 'Zeker weten? Tik nog een keer',
    print: 'Afdrukken', printGo: 'Afdrukken…', printSave: 'Opslaan als PNG', printPage: 'Tekening om af te drukken',
    dev: 'Ontwikkelaar en niet-uitgebracht materiaal', devHint: 'Het spel begint opnieuw. Dit wordt niet bewaard: na het herladen van de pagina is het weer uit.', about: 'Over deze versie', close: 'Sluiten',
    busy: s => `De server is even druk. Het spel wacht ${s} s en laadt dan verder…`, failed: (f, w) => `${f} kon niet geladen worden (${w}).`, noConnection: 'geen verbinding', retry: 'Opnieuw proberen', retrying: 'Opnieuw proberen…',
    saveFailed: 'Instellingen kunnen niet bewaard worden: deze browser geeft geen opslagruimte.', pictures: 'spelbeelden/s',
    controlsText: `Muis: klikken en slepen.
Toetsenbord: spatiebalk en pijltjes, zoals gekozen in de instellingen van het spel.
Aanraken: schuiven beweegt de aanwijzer, tikken klikt. Even stilhouden en dan schuiven: slepen. Staat dit uit bij de instellingen, dan tik je direct op de plaatjes.
E of één klik: gesproken tekst overslaan.
Pause-toets: pauze. F9: alle knoppen verbergen.

Controller
Sticks: aanwijzer
D-pad: aanwijzer met kleine stapjes
A / kruisje: klikken en slepen (vasthouden)
B / rondje: terug of stoppen
X / vierkant: overslaan
Y / driehoek: instellingen van het spel
Start: pauze en instellingen
Select / View vasthouden: alle knoppen verbergen of tonen`,
  },
  en: {
    title: 'nijntje in zomer en winter', sub: 'The original Dutch Miffy CD-ROM from 1997',
    play: 'Play', loading: 'Loading…', starting: 'Starting…', again: 'Play again', restart: 'Restart', closed: 'Greetings from Miffy!',
    crashed: 'The game stopped: ', cannotStart: 'Cannot start', needSecure: 'This page needs HTTPS (or localhost) and a browser with SharedArrayBuffer.', noIsolation: 'This browser cannot start the game (no cross-origin isolation).', preparing: 'Preparing…',
    skip: 'Skip ⏭', skipTitle: 'Skip (E, tap the game, or X / Square on the controller)',
    paused: 'Paused', resume: 'Continue',
    mute: 'Sound on or off', full: 'Fullscreen', pause: 'Pause (Pause key)', settings: 'Settings',
    language: 'Language of these settings', scaling: 'Picture', sharp: 'Sharp pixels', smooth: 'Smooth', volume: 'Volume', padSpeed: 'Cursor speed (touch and controller)',
    showSkip: 'Show skip button', showFps: 'Show frame rate', touchCursor: 'Touch: your finger moves the mouse cursor', touchHint: 'Slide your finger over the screen to move the cursor. Tap to click. To drag: hold your finger still for a moment, then slide.', hide: 'Hide all buttons (F9)', hideHint: 'To bring them back: F9, tap with three fingers at once, or hold Select/View on the controller.',
    gameOptions: 'Settings of the game', optionsHint: 'The original Dutch window (Alt+Shift+F1): sound, reading, keyboard and mouse. Open it from the main menu.', optionsMenu: 'Go to the main menu of the game first.',
    controls: 'Controls', reset: 'Start over', resetHint: 'Puts back all settings of the game and of this page.', erase: 'Erase all settings', eraseSure: 'Are you sure? Tap once more',
    print: 'Print', printGo: 'Print…', printSave: 'Save as PNG', printPage: 'Drawing to print',
    dev: 'Developer tools and unreleased content', devHint: 'The game starts again. This is not saved: after reloading the page it is off again.', about: 'About this version', close: 'Close',
    busy: s => `The server is busy. The game waits ${s} s and then goes on loading…`, failed: (f, w) => `${f} could not be loaded (${w}).`, noConnection: 'no connection', retry: 'Try again', retrying: 'Trying again…',
    saveFailed: 'Settings cannot be saved: this browser gives no storage.', pictures: 'game pictures/s',
    controlsText: `Mouse: click and drag.
Keyboard: space bar and arrows, as chosen in the settings of the game.
Touch: slide to move the cursor, tap to click. Hold still, then slide: drag. With this turned off in the settings you tap the pictures themselves.
E or a single click: skip speech.
Pause key: pause. F9: hide all buttons.

Controller
Sticks: pointer
D-pad: pointer in small steps
A / Cross: click and drag (hold)
B / Circle: back or exit
X / Square: skip
Y / Triangle: settings of the game
Start: pause and settings
Hold Select / View: hide or show all buttons`,
  },
};
