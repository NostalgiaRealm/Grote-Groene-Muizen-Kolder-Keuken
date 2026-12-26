#!/usr/bin/env node
// Writes docs/screens.json, the list that tools/screens.mjs checks, from the cases of tools/screen-cases.mjs.
//   node tools/make-screen-list.mjs && node tools/screens.mjs check docs/screens.json --out work/screens
import fs from 'node:fs';
import path from 'node:path';
import { ROOT } from './lib/player.mjs';
import { cases } from './screen-cases.mjs';

const dir = path.join(ROOT, 'docs/screens');
const GAME = ['', 'white bowl', 'green mouse with cheese', 'scales', 'cupboard under the sink', 'crate on the fridge', 'open tin', 'oven door', 'hanging pans', 'wooden block', 'first drawer', 'fridge door', 'plate rack', 'potatoes', 'plate with fruit', 'painting', 'no-mice sign', 'pink cake', 'jar with balls', 'tangram on the wall'];
const two = (n) => String(n).padStart(2, '0');
const wineColour = 'Wine was photographed in 24-bit colour, where Director draws a bitmap with its own palette in other colours. Windows 98 in 256 colours, what the disc asks for, shows the same colours as the port (see the pictures in docs/screens/win98 of the same screens).';
const letters = 'The letters are drawn by the browser from its own Arial, smoothed and without Windows\'s hinting; place, size, line height and colour are the same.';
const pointer98 = { box: [0, 440, 60, 40], why: 'the mouse pointer of the Windows 98 PC is in its picture' };
const extra = {
  'game01-level1': { ignore: [{ box: [48, 352, 100, 80], why: 'the first tile blinks; the two pictures were taken in another phase' }] },
  'game06-level1': { difference: wineColour }, 'game06-level2': { difference: wineColour }, 'game06-chosen': { difference: wineColour },
  'game06-level3': { reference: 'win98', difference: 'The Windows 98 picture shows the stage with every cherry, just before the empty board; colours and places are the same.' },
  'game07-level1': { difference: wineColour }, 'game07-level2': { difference: wineColour }, 'game07-level3': { difference: wineColour },
  'game12-level1': { ignore: [{ box: [40, 200, 100, 96], why: 'a mouse moves its eyes at random moments' }] },
  'game12-level2': { ignore: [{ box: [40, 200, 100, 96], why: 'a mouse moves its eyes at random moments' }] },
  'game12-level3': { ignore: [{ box: [40, 200, 100, 96], why: 'a mouse moves its eyes at random moments' }] },
  'game12-chosen': { ignore: [{ box: [330, 170, 110, 125], why: 'one of the mice changes its pose at random moments' }] },
  'game18-level1': { difference: letters }, 'game18-level2': { difference: letters }, 'game18-level3': { difference: letters },
  'save-list': { difference: letters }, 'save-list-full': { difference: letters }, 'save-list-end': { difference: letters }, 'save-list-long': { difference: letters },
  'save-question': { reference: 'win98', ignore: [{ box: [20, 10, 150, 270], why: 'the mouse with its flute appears at a random place and moves' }, pointer98] },
  'save-name': { reference: 'win98', ignore: [{ box: [20, 10, 150, 270], why: 'the mouse with its flute appears at a random place and moves' }], difference: letters },
  'save-name-long': { difference: wineColour }, 'save-question-english': { difference: wineColour },
};
const how = (id) => {
  let m;
  if ((m = /^game(\d\d)-level(\d)$/.exec(id))) return [`Mov${m[1]}xx.dir, level ${m[2]}`, `choose level ${m[2]} and click the ${GAME[+m[1]]} in the kitchen`];
  if ((m = /^room(\d\d)$/.exec(id))) return [`FMOVIES/FIND${+m[1]}.DIR, frame "start"`, `win game ${+m[1]}`];
  return {
    'kitchen-0': ['MENU1.DIR frame 42', 'choose a level in a new game'], 'kitchen-1': ['MENU1.DIR frame 42, member "mice1"', 'find the first mouse'], 'kitchen-19': ['MENU1.DIR frame 42, member "mice19"', 'find the last mouse, or load a save with all 19'],
    'level-choice': ['MENU1.DIR frame 36 "asknl"', 'start the program without saved games, or click "Echt niet"'], 'load-question': ['MENU1.DIR frame 12 "loadnl"', 'start the program with a saved game'],
    'save-list': ['MENU1.DIR frame 24 "listnl"', 'click "OK" in the load question'], 'save-list-full': ['MENU1.DIR frame 24, field "list"', 'the same with 100 saved games'], 'save-list-end': ['MENU1.DIR frame 24, field "list"', 'the same, scrolled to the end'], 'save-list-long': ['MENU1.DIR frame 24, field "list"', 'the same with very long names'],
    'save-question': ['EXIT.DIR frame "Flute"', 'click the door in the kitchen'], 'save-name': ['EXIT.DIR handler saveit', 'click "OK" in the save question and type a name'], 'save-name-long': ['EXIT.DIR handler saveit', 'the same with a name wider than the field'], 'save-question-english': ['EXIT.DIR with gLang "eng"', 'only with another language in LINGO.INI; in the port through the developer section'],
    credits: ['CREDNL.DIR frame 90', 'leave the kitchen'], 'credits-english': ['CREDENG.DIR frame 90', 'only with another language in LINGO.INI; developer section'], 'play-again': ['CREDNL.DIR frame 3', 'leave the kitchen after all 19 mice, after the film WIN.SMK'], 'play-again-english': ['CREDENG.DIR frame 3', 'only with another language; developer section'],
    'load-question-english': ['MENU1.DIR frame 7 "loadeng"', 'only with another language; developer section'], 'level-choice-english': ['MENU1.DIR frame 29 "askeng"', 'only with another language; developer section'],
    'game13-right': ['Mov13xx.dir frame 60', 'answer rightly in game 13'], 'game13-wrong': ['Mov13xx.dir frame 100', 'answer wrongly in game 13'], 'game17-lost': ['Mov17xx.dir frame 110', 'the computer wins game 17'], 'game17-won': ['Mov17xx.dir frame 140', 'the player wins game 17'],
    'room01-mouse': ['FIND1.DIR frame 140 "mouse"', 'click the ball in the first room'], 'room12-mouse': ['FIND12.DIR frame 300 "mouse"', 'click the dress in room 12'],
    'game06-chosen': ['Mov06xx.dir, chosen cherries', 'click two pieces of the cake'], 'game12-chosen': ['Mov12xx.dir, chosen plate', 'click a plate on the table'],
  }[id];
};
const screens = cases().map(({ id }) => {
  const [source, h] = how(id), { reference = 'original', ...more } = extra[id] || {};
  return { id, source, how: h, reference: `screens/${reference}/${id}.png`, port: `screens/port/${id}.png`, ...more };
});
const act = (id, source, h) => ({ id, source, how: h, reference: `behavior/original/${id}.json`, port: `behavior/port/${id}.json` });
const list = {
  reference: 'MMATHS95.EXE of the 1997 disc in Wine at 640×480 in 24-bit colour, steered with Lingo (tools/original); pictures from docs/screens/win98 come from a Windows 98 SE PC in 86Box in 256 colours',
  port: 'the browser build in Playwright Chromium at 640×480 with sharp pixels, the port\'s own buttons hidden with F9 (tools/screen-cases.mjs port)',
  gamma: 1, screens,
  replaced: [
    { original: 'GDI32 TextOutA, GetTextMetricsA and the Windows font mapper', port: 'source/web/worker.js (text), source/host/digits.js, source/host/gdi32.js', screens: ['game18-level3', 'save-list', 'save-name'] },
    { original: 'GDI32 BitBlt, StretchDIBits, palettes and regions', port: 'source/host/gdi32.js', screens: ['kitchen-0', 'game01-level2', 'room01-mouse'] },
  ],
  behavior: [
    act('new-player', 'MENU1.DIR script 161, EXIT.DIR handler saveinfo', 'start without saves, choose level 2, leave, type "Kees", save; the globals, the counter and the saved text were read'),
    act('sounds', 'the sound playFile and puppetSound calls of MENU1, EXIT, CREDNL, Mov01xx and FIND1', 'open each screen and listen for three seconds which sound channels are busy, also after a click on the help basket and an object'),
    act('prizes', 'FIND1.DIR frame 172 (setaprop gPlayedList)', 'find the first mouse twice and click help; the mice in the list were counted each time'),
    act('locks', 'MENU1.DIR script 2 and the scripts of the kitchen objects', 'open the kitchen with 0, 1 and 19 mice found, read which objects have the hand pointer and click the bowl'),
  ],
  cases: {
    'first-start': ['level-choice', 'kitchen-0'], 'every-menu': ['load-question', 'level-choice', 'save-list', 'save-question', 'save-name', 'play-again', 'credits'],
    settings: { none: 'the original has no settings; the level is chosen on its own screen' },
    'in-game-menu': { none: 'the original has no pause or Escape menu, only the door and the basket' },
    quit: ['save-question'], failure: ['game13-wrong', 'game17-lost'], result: ['room01', 'room01-mouse', 'game17-won', 'kitchen-1'],
    'finished-game': ['kitchen-19', 'load-question', 'save-list'], reward: ['play-again', 'kitchen-19'], 'full-list': ['save-list-full', 'save-list-end'], 'longest-text': ['save-list-long', 'save-name-long'],
    'control-states': ['game06-chosen', 'game12-chosen'],
    'new-save': ['new-player'], sounds: ['sounds'], 'given-once': ['prizes'], 'shop-and-locks': ['locks'],
    'old-save': { none: 'this is the first release of the port; saves of the original SAVES.CST are read by the original code' },
    'unused-files': { none: 'the original program and scripts run unchanged in the port and open every file themselves; no loading code was rewritten. Files the scripts never ask for are listed in docs/hidden-content.md' },
  },
};
fs.writeFileSync(path.join(ROOT, 'docs/screens.json'), JSON.stringify(list, null, 1) + '\n');
console.log(screens.length + ' screens');
