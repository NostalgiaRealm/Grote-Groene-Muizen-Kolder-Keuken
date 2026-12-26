// Plays the rounds of tools/rules.mjs in the port without a browser (virtual time, no sound device).
// Run: node tools/check-rules.mjs [name part ...] [--no-fixes] [--jobs 4]
// --no-fixes plays with the original Lingo: the cases for corrected defects must then fail.
import { spawn } from 'node:child_process';
import { cases } from './rules.mjs';
const args = process.argv.slice(2);
const jobs = Number(args[args.indexOf('--jobs') + 1]) || 4;
const plain = args.filter((a, k) => !a.startsWith('--') && args[k - 1] !== '--jobs');
const names = Object.keys(cases).filter((n) => !plain.length || plain.some((p) => n.startsWith(p)));
const failed = [];
let next = 0;
const one = (name) => new Promise((resolve) => {
  const p = spawn('node', ['tools/run-headless.mjs', '--fresh', '1', '--quiet', '--seconds', '2400', '--play', 'tools/rules.mjs:' + name, '--out', 'work/rules/' + name, ...(args.includes('--no-fixes') ? ['--no-fixes'] : [])]);
  let out = '';
  p.stdout.on('data', (d) => { out += d; }); p.stderr.on('data', (d) => { out += d; });
  const t = setTimeout(() => p.kill('SIGKILL'), 120000);
  p.on('close', () => {
    clearTimeout(t);
    const ok = /^\[play\] DONE/m.test(out);
    const oks = [...out.matchAll(/^\[play\] ok (.*)/gm)].map((m) => m[1]);
    console.log(`${ok ? 'ok  ' : 'FAIL'} ${name}${ok ? ': ' + oks.join('; ') : ': ' + (out.match(/^\[play\] FAIL (.*)/m) || out.match(/^ERROR.*/m) || [, out.slice(-300)])[1] ?? out.match(/^ERROR.*/m)[0]}`);
    if (!ok) failed.push(name);
    resolve();
  });
});
await Promise.all(Array.from({ length: jobs }, async () => { while (next < names.length) await one(names[next++]); }));
console.log(`${names.length - failed.length} of ${names.length} passed${failed.length ? ', failed: ' + failed.join(' ') : ''}`);
process.exit(failed.length ? 1 : 0);
