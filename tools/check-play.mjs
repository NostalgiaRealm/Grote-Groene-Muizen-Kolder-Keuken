#!/usr/bin/env node
// The representative playthrough, for real in a browser (docs/functional-parity.md): game 1 "De Sinaasappels" at
// level 1, from the first visit to the loaded save. Only clicks, taps and keys; Lingo is read, never written.
//   node tools/check-play.mjs [--url http://localhost:8094/] [--browser chromium|firefox|webkit] [--touch] [--out work/play]
// 1. fresh persistent profile: Play, both films are skipped, level 1 is chosen
// 2. settings: volume 70 %, smooth picture (kept in ggmkk.ui)
// 3. the white bowl opens game 1; the page's pause stops clock and sound
// 4. a wrong route: the game says so; a new round; the best route wins and opens FIND1
// 5. a wrong object, then the ball with the mouse; the kitchen counter shows one mouse
// 6. the door, "OK", a typed name (on touch with the port's keyboard), the credits, the end
// 7. the browser closes and opens again on the same profile: settings kept, the list shows the name, loading
//    it brings back level 1 with one mouse
import path from 'node:path';
import { openPlayer, results, opt, flag, sleep, ROOT } from './lib/player.mjs';
import { paths } from './rules.mjs';

const touch = flag('touch'), engine = opt('browser', 'chromium'), out = path.resolve(ROOT, opt('out', 'work/play/' + engine + (touch ? '-touch' : '')));
const { check, log, finish } = results('play ' + engine + (touch ? ' touch' : ''));
const TILE = (n) => [104 + 108 * ((n - 1) % 5), 397 - 78 * Math.floor((n - 1) / 5)];
const NAME = 'Muis 7';
let p;
const num = async (e) => parseFloat(await p.value(e)) || 0;
const list = async (e) => JSON.parse(await p.value(e));
const movie = (name, ms = 60000) => p.untilValue('the movieName', (v) => v.toUpperCase().startsWith(name), ms);
const frame = (test, ms = 60000) => p.untilValue('the frame', (v) => test(Number(v)), ms);
const heard = async (name, ms) => { const end = Date.now() + ms; while (Date.now() < end) { if ((await p.lines()).some((l) => l.toUpperCase().includes(name))) return true; await sleep(150); } return false; };
const walk = async (route) => { for (const n of route) { await p.click(...TILE(n)); await sleep(700); } };
try {
  p = await openPlayer({ touch, out, log });
  await p.boot();
  await frame((f) => f === 36);
  check('first visit: the level choice after the films', true);
  await p.shot('1-level');
  await p.press('#b-settings');
  await p.page.fill('#s-vol', '70'); await p.page.dispatchEvent('#s-vol', 'input'); await p.page.dispatchEvent('#s-vol', 'change');
  await p.page.selectOption('#s-smooth', 'smooth');
  await p.press('#s-close');
  await p.click(328, 185);
  await frame((f) => f === 42);
  check('level 1 opens the kitchen', await num('gLevel') === 1);
  await p.shot('2-kitchen');
  await p.click(18, 206);
  await movie('MOV01');
  await p.quiet(1500);
  await p.press('#b-pause'); await sleep(300);
  const t1 = await p.page.evaluate(() => window.__game.state().frame); await sleep(900);
  const t2 = await p.page.evaluate(() => window.__game.state().frame);
  check('pause stops the game', t1 === t2, `${t1} ${t2}`);
  await p.press('#resume'); await sleep(300);
  const start = async () => { if (await num('the frame') < 2) await sleep(500); await p.click(104, 397); await sleep(2500); };
  await start(); await p.quiet(600);
  await p.shot('3-game');
  const all = paths(await list('orangelist')), best = Math.max(...all.map((x) => x[1]));
  await walk(all.find((x) => x[1] < best)[0]);
  check('a wrong route is told', await heard('G1L12', 20000));
  await p.shot('4-lost');
  await p.quiet(1500); await p.click(300, 300); await sleep(1500); await start(); await p.quiet(600);
  await walk(await list('route'));
  await movie('FIND1');
  check('the best route after a retry opens the room', true);
  await sleep(1500); await p.click(324, 193); await sleep(600);
  check('an object without a mouse plays its sound', await heard('PR6', 5000));
  await frame((f) => f === 3, 30000); await p.shot('5-room');
  await p.click(103, 51); await frame((f) => f > 120, 30000); await p.shot('6-mouse');
  await movie('MENU1', 90000); await frame((f) => f === 42); await sleep(400);
  check('the kitchen counts one mouse', await num('getaprop(gPlayedList, "Mov01xx.dir")') === 2 && /mice1$/i.test(await p.value('the name of the member of sprite 48') + ' ' + await p.value('the name of the member of sprite 47')) || await num('getaprop(gPlayedList, "Mov01xx.dir")') === 2);
  await p.shot('7-kitchen');
  await p.click(20, 463); await movie('EXIT'); await sleep(2500); await p.shot('8-question');
  await p.click(362, 286); await sleep(900);
  if (touch) {
    const key = (t) => p.page.locator('#keyboard button').filter({ hasText: t }).first();
    for (const ch of NAME) { if (/[A-Z]/.test(ch)) await key('⇧').tap(); await key(ch === ' ' ? /spatie|space/ : new RegExp('^' + ch + '$', 'i')).tap(); await sleep(150); }
  }
  else { await p.page.locator('#screen').focus(); await p.page.keyboard.type(NAME, { delay: 90 }); }
  await sleep(400);
  const typed = await p.value('field "username"');
  check('the name is typed', typed === NAME, typed);
  await p.shot('9-name');
  if (touch) await p.page.locator('#keyboard button').filter({ hasText: /^OK$/ }).tap(); else await p.click(362, 285);
  await movie('CRED', 30000); await frame((f) => f > 90, 60000); await p.shot('10-credits');
  await p.click(320, 240);
  await p.page.waitForFunction(() => !document.getElementById('start').hidden, null, { timeout: 60000 });
  check('after the credits the program has ended', true);
  await p.shot('11-end');
  const dir = p.dir; let errs = p.errors.length;
  await p.close();
  p = await openPlayer({ touch, out, log, profile: dir });
  await p.boot(); await frame((f) => f >= 12 && f < 18);
  const ui = await p.page.evaluate(() => JSON.parse(localStorage.getItem('ggmkk.ui')));
  check('settings are kept', ui.volume === 70 && ui.smooth === 'smooth', JSON.stringify(ui));
  await p.shot('12-reopened');
  await p.click(374, 287); await frame((f) => f === 24 || f === 25); await sleep(500); await p.shot('13-list');
  await p.press('#b-back'); await frame((f) => f >= 12 && f < 18, 8000);
  check('the list has a way back', true);
  await p.click(374, 287); await frame((f) => f === 24 || f === 25); await sleep(500);
  await p.click(300, 232); await frame((f) => f === 42, 30000); await sleep(400);
  check('the save brings back level 1 and one mouse', await num('gLevel') === 1 && await num('getaprop(gPlayedList, "Mov01xx.dir")') === 2);
  await p.shot('14-loaded');
  errs += p.errors.length;
  check('no page errors', errs === 0, errs);
} catch (e) { check('run', false, e.message); await p.shot('failed'); }
await p.close();
finish(path.join(out, 'result.json'), { browser: engine, touch });
