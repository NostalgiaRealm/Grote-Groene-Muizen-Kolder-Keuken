#!/usr/bin/env node
// What the original's screens do, recorded the same way in the original (Wine) and in the port: values of the
// running player after the same Lingo and clicks. docs/behavior/{original,port}/<id>.json, compared by
// tools/screens.mjs (docs/screens.json, "behavior").
//   node tools/behavior-cases.mjs original --work FOLDER --display 188   (started with an empty SAVES.CST)
//   node tools/behavior-cases.mjs port [--url URL] [--browser NAME]
import fs from 'node:fs';
import path from 'node:path';
import { ROOT, args, sleep, results } from './lib/player.mjs';
import { original, port, state } from './screen-cases.mjs';

const side = args[0], dir = path.join(ROOT, 'docs/behavior', side), r = results('behavior ' + side);
fs.mkdirSync(dir, { recursive: true });
const d = side === 'original' ? await original() : await port({ log: r.log });
const val = async (e) => (await d.value(e)).replace(/\r/g, '\n').trim();
const until = async (e, want, ms = 40000) => { const end = Date.now() + ms; let v; while (Date.now() < end) { v = await val(e).catch(() => ''); if (want(v)) return v; await sleep(150); } throw new Error(`${e} is ${v}`); };
const save = (id, o) => { fs.writeFileSync(path.join(dir, id + '.json'), JSON.stringify(o, null, 1) + '\n'); r.check(id, true); };
const busy = async (seconds = 3) => { const s = [0, 0, 0]; for (let k = 0; k < seconds * 4; k++) { for (const n of [1, 2, 3]) if (await val(`soundBusy(${n})`) === '1') s[n - 1] = 1; await sleep(250); } return s.map((x, k) => (x ? k + 1 : 0)).filter(Boolean).join(' ') || 'silent'; };
const run = async (id, fn) => { try { save(id, await fn()); } catch (e) { r.check(id, false, e.message.slice(0, 200)); } };
await d.move(320, 470);
const only = (id) => !args.includes('--only') || args[args.indexOf('--only') + 1].split(',').includes(id);
const slots = async () => { const o = {}; for (const n of [1, 2, 3, 100]) o[n] = await val(`the name of member ${n} of castLib "temp" & "|" & the text of member ${n} of castLib "temp"`); return o; };

if (only('new-player')) await run('new-player', async () => {
  await d.run('go("loadnl", "menu1")'); await sleep(700);
  const o = { slotsAtStart: await val('the number of members of castLib "temp"'), language: await val('gLang') };
  if (side === 'port') await sleep(100);
  await d.run('global gLevel, gPlayedList\nset gLevel = 0\nset gPlayedList = 0\ngo("jmpnl", "menu1")');
  await until('the frame', (v) => v === '36' || v === '37' || v === '38' || v === '39');
  await d.click(330, 225); await until('the frame', (v) => v === '42');
  o.level = await val('gLevel'); o.played = await val('gPlayedList'); o.counter = await val('the name of member (the memberNum of sprite 48) of castLib (the castLibNum of sprite 48)');
  await d.run('go(1, "exit")'); await sleep(1500);
  await d.click(362, 286); await sleep(700);
  o.nameFieldAtStart = await val('field "username"');
  await d.type('Kees'); await sleep(500);
  o.nameTyped = await val('field "username"');
  await d.run('put "Kees" into field "username"\nsaveinfo'); await sleep(900);
  o.saved = (await slots())[1];
  return o;
});
if (only('sounds')) await run('sounds', async () => {
  const o = {};
  const patient = async (t) => { for (let k = 0; ; k++) { try { return await d.run(t); } catch (e) { if (k > 5) throw e; } } };   // an introduction runs in one handler
  const at = async (name, lingo, wait = 900) => { await patient('puppetSound 1, 0\npuppetSound 2, 0\npuppetSound 3, 0\n' + lingo); await sleep(wait); const movie = (await val('the movieName')).toLowerCase(); o[name] = { channels: await busy(), movie }; };
  await at('load question', 'go("loadnl", "menu1")');
  await at('level choice', 'go("asknl", "menu1")');
  await at('kitchen', state(1, () => 0) + 'go("setup", "menu1")');
  await d.click(616, 465); await sleep(500); o['kitchen, help'] = await busy(1);
  await at('save question', state(1, () => 1) + 'go(1, "exit")');
  await at('credits', state(1, () => 1) + 'go(1, "crednl")', 2500);
  await at('game 1, first visit', state(1, () => 0) + 'go(1, "Mov01xx")', 2500);
  await at('room 1', state(1, () => 1) + 'go(1, "fmovies\\find1")', 2500);
  await d.click(324, 193); await sleep(300); o['room 1, guitar'] = await busy(1);
  await at('room 1, mouse', 'go to frame "mouse"', 2500);
  return o;
});
if (only('prizes')) await run('prizes', async () => {
  const o = {}, mice = async () => { const v = await val('gPlayedList'); return { found: (v.match(/: 2/g) || []).length, opened: (v.match(/: 1/g) || []).length }; };
  await d.run(state(1, () => 0) + 'go("setup", "menu1")'); await until('the frame', (v) => v === '42'); o.before = await mice();
  for (const time of ['first', 'second']) {
    await d.run('go(1, "fmovies\\find1")'); await sleep(1500);
    await d.click(103, 51); await until('the movieName', (v) => v.toLowerCase().startsWith('menu1'), 60000); await until('the frame', (v) => v === '42');
    o[time] = await mice();
  }
  await d.click(616, 465); await sleep(800); o.afterHelp = await mice();
  return o;
});
if (only('locks')) await run('locks', async () => {
  const o = {};
  for (const [name, n] of [['nothing played', 0], ['game 1 done', 1], ['all done', 19]]) {
    await d.run(state(1, (k) => (k <= n ? 2 : 0)) + 'go("setup", "menu1")'); await until('the frame', (v) => v === '42'); await sleep(300);
    o[name] = {};
    for (const g of [1, 2, 19]) o[name]['cursor of game ' + g] = await val(`the cursor of sprite (getAt(gSpriteList, ${g}))`);
    await d.click(18, 206); await sleep(1000);
    o[name]['bowl opens game 1'] = await val('the frame') !== '42' || !(await val('the movieName')).toLowerCase().startsWith('menu1');
  }
  return o;
});
await d.close();
r.finish();
