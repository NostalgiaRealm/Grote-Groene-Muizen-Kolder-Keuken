#!/usr/bin/env node
// Smoke test of everything the playthrough (check-play.mjs) does not reach, in a browser with real clicks or taps:
// every game opened from its object in the kitchen (games 2 to 19 at level 1, game 1 at levels 2 and 3), a few rooms,
// the ordinary credits and the ending with 19 mice. Each has to load, draw, play sound and answer the door.
//   node tools/check-smoke.mjs [--url http://localhost:8094/] [--browser chromium|firefox|webkit] [--touch] [--part 1/3]
// Lingo only prepares the state (level and played list, as a loaded save does).
import path from 'node:path';
import { openPlayer, results, opt, flag, sleep, ROOT } from './lib/player.mjs';
import { state } from './screen-cases.mjs';

const touch = flag('touch'), engine = opt('browser', 'chromium'), part = opt('part', '1/1');
const out = path.resolve(ROOT, opt('out', 'work/smoke/' + engine + (touch ? '-touch' : '')));
const { check, log, finish } = results(`smoke ${engine}${touch ? ' touch' : ''} ${part}`);
const AT = [null, [18, 206], [611, 366], [548, 226], [310, 248], [558, 87], [497, 280], [220, 321], [59, 127], [104, 187], [24, 241], [572, 143], [458, 188], [556, 280], [422, 257], [422, 60], [349, 425], [363, 273], [138, 181], [304, 65]];
const p = await openPlayer({ touch, out, log });
const frame = (test, ms = 40000) => p.untilValue('the frame', (v) => test(Number(v)), ms);
const movie = (name, ms = 40000) => p.untilValue('the movieName', (v) => v.toUpperCase().startsWith(name), ms);
const run = async (t) => { for (let k = 0; ; k++) { try { return await p.lingo(t); } catch (e) { if (k > 3) throw e; } } };
const kitchen = async (level, fn) => { await run(state(level, fn) + 'go("setup", "menu1")'); await movie('MENU1'); await frame((f) => f === 42); await sleep(250); };
const drawn = async () => { const b = await p.page.locator('#screen').screenshot(); return b.length; };
const heard = async (from) => { for (let k = 0; k < 40; k++) { const s = await p.st(); if (s.audio.submits > from) return true; await sleep(150); } return false; };
const cases = [];
for (const [g, l] of [...Array.from({ length: 18 }, (_, k) => [k + 2, 1]), [1, 2], [1, 3]]) cases.push([`game ${g} level ${l}`, async (id) => {
  await kitchen(l, () => 0);
  await p.click(...AT[g]);
  await movie('MOV' + String(g).padStart(2, '0'), 30000);
  const from = (await p.st()).audio.submits; await sleep(1200);
  const sound = await heard(from), size = await drawn();
  await p.shot(id);
  // the door, also during the introduction
  for (let k = 0; k < 12; k++) { await p.click(20, 463); await sleep(900); if ((await p.st()).movie === 'MENU1') break; }
  const back = (await p.st()).movie === 'MENU1';
  if (back) await movie('MENU1');
  check(id, sound && size > 20000 && back, `sound ${sound}, picture ${size} bytes, door ${back}`);
}]);
for (const [room, obj] of [[2, [41, 407]], [9, [512, 93]], [19, [162, 373]]]) cases.push([`room ${room}`, async (id) => {
  await run(state(1, () => 1) + `go(1, "fmovies\\find${room}")`); await movie('FIND' + room); await sleep(1500);
  const f = await p.value('the frame'), from = (await p.st()).audio.submits; await p.click(...obj);
  const moved = await p.untilValue('the frame', (v) => Math.abs(v - f) > 1, 8000).then(() => true, () => false);
  await p.shot(id); check(id, moved && await heard(from), 'object answers');
}]);
cases.push(['ending with 19 mice', async (id) => {
  await kitchen(1, () => 2); await p.shot('kitchen 19');
  await p.click(20, 463); await movie('EXIT'); await sleep(2500);
  await p.click(259, 285);
  await p.until(async (s) => s.film === 1, 60000, 'WIN.SMK'); await sleep(2500); await p.shot('win film');
  await p.page.keyboard.press('KeyE');
  await frame((f) => f === 3 || f === 4, 60000); await sleep(600); await p.shot('play again');
  await p.click(373, 284); await movie('MENU1'); await frame((f) => f >= 36 && f < 40);
  check(id, (await p.value('gPlayedList')).split(': 0').length === 20, 'film, question, a new game with an empty list');
}]);
cases.push(['ordinary credits', async (id) => {
  await run(state(1, () => 1) + 'go(1, "crednl")'); await movie('CRED'); await frame((f) => f > 60, 60000); await p.shot(id);
  await frame((f) => f > 80, 30000); await p.click(320, 240);
  await p.page.waitForFunction(() => !document.getElementById('start').hidden, null, { timeout: 60000 }); check(id, true, 'the program ends');
}]);
try {
  await p.boot({ films: true }); await frame((f) => f >= 36);
  const [k, n] = part.split('/').map(Number);
  // the credits end the program: that case stays last
  for (const [id, fn] of cases.filter((_, i) => i % n === k - 1)) { try { await fn(id); } catch (e) { check(id, false, e.message.slice(0, 200)); await p.shot('failed ' + id); } }
} catch (e) { check('run', false, e.message); }
check('no page errors', p.errors.length === 0, p.errors.join(' | '));
await p.close();
finish(path.join(out, `result-${part.replace('/', '-')}.json`), { browser: engine, touch });
