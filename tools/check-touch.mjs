#!/usr/bin/env node
// "Touch: your finger moves the mouse cursor", on by default: the cursor is visible, a slide moves it, a tap clicks
// at the cursor, hold and slide drags, and nothing stays pressed after an interruption.
//   node tools/check-touch.mjs [--url http://localhost:8094/] [--browser chromium|firefox|webkit] [--portrait]
// Chromium gets touches from the browser itself; Firefox and WebKit get pointer events made in the page.
import path from 'node:path';
import { openPlayer, results, opt, flag, sleep, ROOT } from './lib/player.mjs';
const engine = opt('browser', 'chromium'), portrait = flag('portrait');
const { check, log, finish } = results(`touch ${engine}${portrait ? ' portrait' : ''}`);
const out = path.resolve(ROOT, `work/touch/${engine}${portrait ? '-portrait' : ''}`);
const p = await openPlayer({ touch: true, out, log, size: portrait ? { width: 390, height: 760 } : undefined, dpr: engine === 'chromium' ? 3 : undefined });
const { page, pad } = p;
const cursor = () => page.evaluate(() => { const v = document.getElementById('vcursor'), c = document.getElementById('screen').getBoundingClientRect(), r = v.getBoundingClientRect(), i = window.__perf.info(), k = c.width / i.canvas[0], [x, y] = window.__game.pointer(); return { shown: !v.hidden && getComputedStyle(v).visibility === 'visible', img: getComputedStyle(v, '::after').width, off: Math.hypot(r.x - c.x - (i.scene.x + x * i.scene.w / 640) * k, r.y - c.y - (i.scene.y + y * i.scene.h / 480) * k) }; });
const frame = (f, ms = 40000) => p.untilValue('the frame', (v) => f(Number(v)), ms);
const mouse = async () => (await p.value('the mouseH && the mouseV')).split(' ').map(Number);
const down = () => p.value('the mouseDown');
try {
  // a returning player of 1.0.2 has "hover: false" stored: the new default counts all the same
  await page.goto(opt('url', 'http://localhost:8094/'));
  await page.evaluate(() => localStorage.setItem('ggmkk.ui', JSON.stringify({ hover: false, volume: 90, lang: 'en' })));
  await p.boot();
  check('on by default, also with the settings of 1.0.2', await page.evaluate(() => { const u = window.__perf.info().ui; return u.touchCursor && u.volume === 90 && document.getElementById('s-touch').checked; }));
  await frame((f) => f === 36); await sleep(500);
  let c = await cursor(); check('the cursor is visible before the first touch', c.shown && c.off < 1.5, JSON.stringify(c));
  await pad.tap(); await sleep(400); check('the first touch explains the touchpad and clicks nothing', Number(await p.value('the frame')) === 36 && await page.evaluate(() => !document.getElementById('note').hidden && /Slide/.test(document.getElementById('note').textContent))); await p.shot('hint');
  const a = await mouse(); await pad.to(328, 185); const b = await mouse(); c = await cursor();
  check('sliding moves the cursor of the game, and the drawn one with it', Math.abs(b[0] - 328) <= 3 && Math.abs(b[1] - 185) <= 3 && c.shown && c.off < 1.5, `${a} > ${b} ${JSON.stringify(c)}`);
  check('sliding does not click', Number(await p.value('the frame')) === 36); await p.shot('level');
  await pad.tap(); await frame((f) => f === 42); check('a tap clicks at the cursor: level 1', await p.value('gLevel') === '1');
  await pad.to(18, 206); await p.shot('kitchen'); await pad.tap(); await p.untilValue('the movieName', (v) => /^MOV01/i.test(v)); check('a small object opens', true);
  await p.until((s) => s.talk === 1, 30000, 'speech'); await sleep(800); await pad.to(320, 200); await pad.tap(); await p.until((s) => s.skip === 1 || s.talk === 0, 3000, 'skipped'); check('a tap skips a spoken line', true);
  // hold, and the interruptions
  await p.quiet(800); const q = await page.locator('#screen').boundingBox(), m = [q.x + q.width / 2, q.y + q.height / 2];
  await p.send('start', ...m); await sleep(600); const held = await down(); const ring = await page.evaluate(() => document.getElementById('vcursor').classList.contains('down'));
  await page.evaluate(() => window.dispatchEvent(new Event('blur'))); await sleep(400);
  check('holding still presses the button, leaving the window lets go', held === '1' && ring && await down() === '0', held); await p.send('end', ...m);
  // game 3: a fruit to the scale
  await p.lingo('go(1, "Mov03xx")'); await p.untilValue('the movieName', (v) => /^MOV03/i.test(v)); await p.quiet(1500);
  await drags();
  // off: the finger points at the objects themselves
  await page.evaluate(() => { const s = document.getElementById('s-touch'); s.checked = false; s.dispatchEvent(new Event('change', { bubbles: true })); });
  const t = await p.at(200, 240); await p.send('start', t.x, t.y); await sleep(150); const o = await mouse(); await p.send('end', t.x, t.y);
  check('turned off: the touch lands where the finger is, without a drawn cursor', Math.abs(o[0] - 200) <= 2 && Math.abs(o[1] - 240) <= 2 && !(await cursor()).shown, o);
  check('no errors', !p.errors.length, p.errors.join(' | '));
} catch (e) { check('the check ran to the end', false, e.message); await p.shot('error'); }
async function drags() {
  const s = JSON.parse(await page.evaluate(async () => JSON.stringify(await window.__game.spots()))); log('spots', JSON.stringify(s).slice(0, 400));
  const mass = () => p.value('gLeftMass'); const before = await mass();
  const [ax, ay] = opt('fruit', '66,400').split(',').map(Number);
  await pad.drag(ax, ay, 148, 285, 300); await sleep(2500); await p.shot('scale');
  check('hold and slide drags a fruit onto the scale of game 3', await mass() !== before, `${before} > ${await mass()}`);
}
await p.close(); finish(path.join(out, 'result.json'), { browser: engine, portrait });
