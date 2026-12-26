#!/usr/bin/env node
// Photographs the same screens in the original (Wine, tools/original/) and in the port (a browser), driven by
// the same Lingo, clicks and random seed.
//   node tools/screen-cases.mjs original --work FOLDER --display 188 [--only id,id | --part 1/3]
//   node tools/screen-cases.mjs port [--url URL] [--browser chromium] [--only ...]
// Pictures go to docs/screens/{original,port}/<id>.png; tools/screens.mjs compares them (docs/screens.json).
import fs from 'node:fs';
import path from 'node:path';
import { execFileSync } from 'node:child_process';
import { ROOT, args, opt, sleep, openPlayer, results } from './lib/player.mjs';

const two = (n) => String(n).padStart(2, '0');
export const list = (fn) => '[' + Array.from({ length: 19 }, (_, k) => `"Mov${two(k + 1)}xx.dir": ${fn(k + 1)}`).join(', ') + ']';
export const state = (level, fn) => `global gLevel, gPlayedList, gLang, test, mygame\nset gLevel = ${level}\nset gPlayedList = ${list(fn)}\n`;
/** Steps: ['run', lingo] ['click', x, y] ['wait', expr, value] ['still', ms] ['pause'] ['shot', id] */
export function cases() {
  const out = [];
  // `pause` holds the frame, so moving pictures are photographed in the same state on both sides
  const kitchen = (id, n) => out.push({ id, steps: [['run', state(1, (k) => (k <= n ? 2 : 0)) + 'go("setup", "menu1")'], ['wait', 'the frame', '42'], ['still', 400]] });
  kitchen('kitchen-0', 0); kitchen('kitchen-1', 1); kitchen('kitchen-19', 19);
  out.push({ id: 'level-choice', steps: [['run', 'go("asknl", "menu1")'], ['wait', 'the frame', '36'], ['still', 400]] });
  out.push({ id: 'load-question', steps: [['run', 'go("loadnl", "menu1")'], ['still', 700], ['run', 'pause'], ['still', 200]] });
  // game 2 blinks and game 8 swings: photographed in the frame that waits for the player; game 8 level 3 of the
  // original waits for a press first; game 10 shows an empty table on a return visit, so it is a first visit
  const special = {
    2: (l) => [['still', 6000], ['wait', 'the frame', String(6 + 5 * l)], ['run', 'pause'], ['still', 250]],
    8: (l) => [['still', 2600], ...(l === 3 ? [['click', 320, 420]] : []), ['wait', 'the frame', l === 3 ? '149' : '52'], ['run', 'pause'], ['still', 250]],
    10: () => [['still', 16000], ['run', 'pause'], ['still', 250]],
  };
  for (let g = 1; g <= 19; g++) for (let l = 1; l <= 3; l++) if (special[g]) out.push({ id: `game${two(g)}-level${l}`, steps: [['run', state(l, (k) => (k === 10 ? 0 : 1)) + `set the randomSeed = ${g * 10 + l}\ngo(1, "Mov${two(g)}xx")`], ...special[g](l)] });
  else out.push({ id: `game${two(g)}-level${l}`, steps: [['run', state(l, () => 1) + `set the randomSeed = ${g * 10 + l}\ngo(1, "Mov${two(g)}xx")`], ['still', 2600], ['run', 'pause'], ['still', 250]] });
  for (let g = 1; g <= 19; g++) out.push({ id: `room${two(g)}`, steps: [['run', state(1, () => 1) + `go(1, "fmovies\\find${g}")`], ['still', 1800], ['run', 'pause'], ['still', 250]] });
  // the list of saved games: names are put in the open cast and never written to disc
  const names = () => `go("loadnl", "menu1")`;
  const listing = (id, fill, then = []) => out.push({ id, steps: [['run', names()], ['still', 700], ['run', `repeat with n = 1 to the number of members of castLib "temp"\n set the name of member n of castLib "temp" to " "\nend repeat\n${fill}\ngo to frame "listnl"`], ['still', 700], ...then, ['still', 300]] });
  const named = (k, name) => `set the name of member ${k} of castLib "temp" to "${name}"`;
  listing('save-list', named(1, 'jan') + '\n' + named(2, 'jan - 2'));
  const full = 'repeat with n = 1 to 100\n set the name of member n of castLib "temp" to "speler " & n\nend repeat';
  listing('save-list-full', full);
  listing('save-list-end', full, [['run', 'scrollByLine member "list", 97']]);
  listing('save-list-long', named(1, 'Annemarie Willemijn van der Heijden') + '\n' + named(2, 'Wilhelmina') + '\n' + named(3, 'wwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwww'));
  const exit = (id, steps, lang = 'nl') => out.push({ id, steps: [['run', state(1, () => 1) + `set gLang = "${lang}"\ngo(1, "exit")`], ['still', 1200], ['run', 'go to frame "Flute"\npause'], ['still', 300], ...steps] });
  exit('save-question', []);
  exit('save-name', [['click', 362, 286], ['still', 500], ['type', 'Janneke 0123456789'], ['still', 500]]);
  exit('save-name-long', [['click', 362, 286], ['still', 500], ['type', 'Annemarie Willemijn van der Heijden'], ['still', 500]]);
  exit('save-question-english', [], 'eng');
  for (const [id, m] of [['credits', 'crednl'], ['credits-english', 'credeng']]) {
    out.push({ id, steps: [['run', state(1, () => 1) + `go(1, "${m}")`], ['still', 700], ['run', 'go to frame 90\npause'], ['still', 400]] });
    out.push({ id: id.replace('credits', 'play-again'), steps: [['run', state(1, () => 1) + `go(1, "${m}")`], ['still', 700], ['run', 'go to frame 3\npause'], ['still', 400]] });
  }
  out.push({ id: 'load-question-english', steps: [['run', 'go("loadeng", "menu1")'], ['still', 700], ['run', 'pause'], ['still', 200]] });
  out.push({ id: 'level-choice-english', steps: [['run', 'go("askeng", "menu1")'], ['still', 700], ['run', 'pause'], ['still', 200]] });
  // results: the frames that follow a win, a loss and the found mouse
  const at = (id, movie, frame, level = 1) => out.push({ id, steps: [['run', state(level, () => 1) + `set the randomSeed = 7\ngo(1, "${movie}")`], ['still', 2600], ['run', `go to frame ${frame}\npause`], ['still', 400]] });
  at('game13-right', 'Mov13xx', 60); at('game13-wrong', 'Mov13xx', 100);
  at('game17-lost', 'Mov17xx', 110); at('game17-won', 'Mov17xx', 140);
  at('room01-mouse', 'fmovies\\find1', 140); at('room12-mouse', 'fmovies\\find12', 300);
  // chosen pieces
  out.push({ id: 'game06-chosen', steps: [['run', state(1, () => 1) + 'set the randomSeed = 61\ngo(1, "Mov06xx")'], ['still', 2600], ['click', 74, 374], ['still', 300], ['click', 168, 374], ['still', 300], ['move', 320, 20], ['still', 200], ['run', 'pause'], ['still', 200]] });
  out.push({ id: 'game12-chosen', steps: [['run', state(1, () => 1) + 'set the randomSeed = 121\ngo(1, "Mov12xx")'], ['still', 2600], ['click', 153, 309], ['still', 400], ['run', 'pause'], ['still', 200]] });
  return out;
}

export async function original() {
  const work = opt('work'), display = opt('display', '188');
  const steer = (...a) => execFileSync('bash', [path.join(ROOT, 'tools/original/steer.sh'), work, display, ...a], { encoding: 'utf8', stdio: ['ignore', 'pipe', 'pipe'] }).trim();
  return { run: (t) => steer('run', t.replaceAll('\\', '\\\\')), value: (t) => steer('value', t), click: (x, y) => steer('click', String(x), String(y)), move: (x, y) => steer('move', String(x), String(y)), shot: (f) => steer('shot', f), type: (t) => steer('type', t), key: (k) => steer('key', k), close: () => {} };
}
export async function port(extra = {}) {
  const p = await openPlayer({ size: { width: 640, height: 480 }, ...extra });
  await p.page.addInitScript(() => localStorage.getItem('ggmkk.ui') || localStorage.setItem('ggmkk.ui', JSON.stringify({ smooth: 'pixel' })));
  await p.boot();
  await p.page.keyboard.press('F9');
  return { player: p, run: (t) => p.lingo(t), value: (t) => p.value(t), click: (x, y) => p.click(x, y), move: (x, y) => p.move(x, y), shot: (f) => p.page.screenshot({ path: f }), type: (t) => p.page.keyboard.type(t, { delay: 60 }), key: (k) => p.page.keyboard.press(k), errors: p.errors, close: () => p.close() };
}
export async function perform(d, c, dir) {
  // the same place for the pointer everywhere: game 17 draws its piping bag there
  await d.move(...(c.id.startsWith('game17') ? [320, 240] : [320, 470]));
  for (const [op, a, b] of c.steps) {
    if (op === 'run') await d.run(a);
    else if (op === 'click') await d.click(a, b);
    else if (op === 'move') await d.move(a, b);
    else if (op === 'type') await d.type(a);
    else if (op === 'key') await d.key(a);
    else if (op === 'still') await sleep(a);
    else if (op === 'wait') { const end = Date.now() + 15000; let v; while ((v = await d.value(a)) !== b) { if (Date.now() > end) throw new Error(`${a} is ${v}, wanted ${b}`); await sleep(100); } }
    else throw new Error('unknown step ' + op);
  }
  await d.shot(path.join(dir, c.id + '.png'));
}

if (process.argv[1] && import.meta.url.endsWith('screen-cases.mjs') && process.argv[1].endsWith('screen-cases.mjs')) {
  const side = args[0];
  const dir = path.join(ROOT, 'docs/screens', side);
  fs.mkdirSync(dir, { recursive: true });
  let todo = cases();
  if (opt('only')) todo = todo.filter((c) => opt('only').split(',').some((q) => c.id.startsWith(q)));
  if (opt('part')) { const [k, n] = opt('part').split('/').map(Number); todo = todo.filter((_, i) => i % n === k - 1); }
  const r = results(side);
  const d = side === 'original' ? await original() : await port({ log: r.log });
  await d.move(320, 470);
  for (const c of todo) {
    try { await perform(d, c, dir); r.log(c.id); } catch (e) { r.check(c.id, false, e.message.slice(0, 200)); }
  }
  await d.close();
  r.finish();
}
