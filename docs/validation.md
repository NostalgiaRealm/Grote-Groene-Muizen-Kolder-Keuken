# Validation

How to repeat the checks and what they measured. Results against the original: [functional-parity.md](functional-parity.md). All runs of 1.0.0 are from 26 December 2026 on one Fedora 45 computer (browsers in a Debian 12 container).

## Browser checks

Build and serve first (`npm run build:link`, `npm run serve`). Playwright is taken from `PLAYWRIGHT_DIR`, by default `../A2 Racer 4/node_modules`. Every check prints PASS or FAIL per item and writes its result under `work/`. Options: `--browser chromium|firefox|webkit`, `--url`.

| Check | Time | What it does |
|---|---|---|
| `check-touch.mjs [--portrait]` | 21 s | the finger as a touchpad: visible cursor, slide, tap, hold and drag (game 3), interruption, the setting off |
| `check-play.mjs [--touch]` | 85 s | game 1, level 1: loss, retry, win, room, mouse, name, credits, closed, reopened, loaded |
| `check-smoke.mjs --part 1/4` to `4/4` | 45 s each | the other games, three rooms, the credits, the ending |
| `check-controls.mjs pad` | 60 s | only a simulated controller, from the start card to the loaded save |
| `check-controls.mjs overlay`, `overlay2` | 20 to 30 s | skip button on and off, F9 on and off, all four combinations: visible buttons, E, X, one click, hidden buttons take no input, key repeat |
| `check-controls.mjs settings` | 50 s | language, volume, mute, scaling, backup and restore, erase, developer session leaves the saves alone |
| `check-fixes.mjs`, `check-rules.mjs` | 60 s | corrections of the original scripts, in Node |
| `screens.mjs check docs/screens.json` | 5 s | the compared pictures; make new ones with `screen-cases.mjs` and `compare-screens.mjs` |
| `check-sound.mjs` and `check-sound.py` | 45 s | a recording of the real output against the files of the disc |
| `measure.mjs` | 55 s | speed and memory on a simulated slow phone |
| `check-installed.mjs chrome`, `firefox` | 60 s each | the installed browsers of the computer: game 1 won, saved, restarted, the save opened |
| `check-rate-limit.mjs`, `check-upgrade.mjs` | 65 s | [hosting.md](hosting.md) |

Anything that can make sound runs through a wrapper with its own silent audio server. No stream of a browser, the emulator, a desktop package or Wine appeared on the real one.

## Slow phone

800×360, device pixel ratio 2, the page's processor slowed 8 times (this switch does not slow the game thread):

| Scene | Pictures a second | Longest picture | Heap in use |
|---|---|---|---|
| First film | 60.4 | 16.7 ms | 1.3 MB |
| Kitchen | 60 | 16.7 ms | 1.7 MB |
| Game 15 | 60 | 16.7 ms | 1.3 MB |
| Room of game 1 | 60 | 16.7 ms | 1.2 MB |

The heap has 50 MB left everywhere and did not grow over five rounds of game 8, its room and the kitchen. While a game waits for a spoken line its own thread runs without rest, as the original does.

## Android

`check-android.mjs` on an Android 15 emulator with Chrome 124, started without sound output. A real screen tap starts the game; the rest are touch events. The toolbar buttons and the keys of the on-screen keyboard are at least 44 pixels high, and the skip button does not touch the toolbar, upright and sideways.

## Desktop packages

| Package | How | Result |
|---|---|---|
| Linux tar.gz, AppImage | `xvfb-run -a node tools/check-desktop.mjs --exe FILE`, fresh profile: game 1 won, the mouse found, saved, closed, started again, the save opened | 9 of 9 each |
| Linux tar.gz without any network | the same inside `unshare -n` | 9 of 9 |
| Windows installer, Windows zip | `tools/check-wine.sh`, Wine 11.23, each in its own new prefix: three starts photographed on a virtual display before any input, the same play-through, a restart, the save opened | the start screen is there in the first picture after 3 seconds, every time; play and save pass |
| macOS x64, arm64 | built, content compared with `dist/` | **never started** |

electron-builder's `afterPack` step compares every packaged game file with `dist/`. No first-picture failure under Wine was seen, so the known workaround for it is not in this port. Wine results say nothing certain about native Windows.

The desktop check must run on a virtual X display. It drops the Wayland variables, because Electron otherwise opens on the desktop of the person at the computer.
