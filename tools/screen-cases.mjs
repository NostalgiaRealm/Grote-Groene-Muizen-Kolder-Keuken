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
  for (let g = 1; g <= 19; g++) for (let l = 1; l <= 3; l++) out.push({ id: `game${two(g)}-level${l}`, steps: [['run', state(l, () => 1) + `set the randomSeed = ${g * 10 + l}\ngo(1, "Mov${two(g)}xx")`], ['still', 2600], ['run', 'pause'], ['still', 250]] });
  for (let g = 1; g <= 19; g++) out.push({ id: `room${two(g)}`, steps: [['run', state(1, () => 1) + `go(1, "fmovies\\find${g}")`], ['still', 1800], ['run', 'pause'], ['still', 250]] });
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
