# Grote Groene Muizen – Kolder Keuken (1997) in the browser

**Tested (1.0.0):** game 1 at level 1 was played through with a lost round, a retry, its room, a named save, closing and reopening, in Chromium, Firefox, WebKit, as a touch phone and with a controller only. Games 2 to 19, three rooms, the credits and the ending with 19 mice were only opened and clicked once (smoke test). Android Chrome ran in an emulator, the Windows packages under Wine. Native Windows, macOS, a real phone and a real controller were not tested. 1.0.1 changes loading under a request limit and one drawing function; only those were checked again, in Chromium. 1.1.0 changes touch: a finger moves a visible cursor and a tap clicks ([what was tested](docs/releases/1.1.0.md)). Details and every known difference: [docs/functional-parity.md](docs/functional-parity.md).

A Dutch PC CD-ROM with 19 thinking games in a hotel kitchen, made by Pixel Magic after the book *The Great Green Mouse Disaster* by Martin Waddell and Philippe Dupasquier. Win a game, find the mouse in one of 19 rooms, collect all 19.

- **Play:** https://games.nostalgiarealm.com/kolderkeuken/
- **Download:** Windows (installer or portable zip), Linux (AppImage or tar.gz) and macOS (zip, unsigned) on the release pages of [GitHub](https://github.com/NostalgiaRealm/Grote-Groene-Muizen-Kolder-Keuken/releases) and [GitLab](https://gitlab.com/Nostalgia_Realm/Grote-Groene-Muizen-Kolder-Keuken/-/releases). The game is inside; it works without internet.

## How it works

The original program is a Macromedia Director 5 projector (`MMATHS95.EXE`) with the Smacker film Xtra. Both are translated at build time from x86 machine code to WebAssembly ([docs/recompiler.md](docs/recompiler.md)). The projector then runs the original scripts, pictures, films and sounds from the unchanged disc files. The port supplies the Windows functions they call, plus touch, controller, pause, skipping, settings and saves. Defects that stopped a game or made it unsolvable are corrected while the scripts load.

The complete decompilation is in [original-game-decompiled/](original-game-decompiled/): native code, 879 Lingo scripts, scores, the rules of every game and room, a manifest and a coverage report.

## Controls

| | Mouse and keyboard | Touch | Controller |
|---|---|---|---|
| Point, click, drag | mouse | slide moves the cursor, tap clicks, hold still and slide drags (or tap the objects themselves: settings) | sticks, A / Cross (hold to drag); D-pad jumps to the next object |
| Leave through the door | click the door | cursor on the door, tap | B / Circle |
| Help | click the cat basket | cursor on the basket, tap | Y / Triangle |
| Skip speech or film | E, or one click | one tap or the button | X / Square |
| Pause | Pause key | pause button | Start |
| Hide everything the port adds | F9 | settings; three fingers bring it back | hold Select / View |
| Fullscreen | F11 or button | button | in the settings |
| Type a name | keyboard | on-screen keyboard | on-screen keyboard with the D-pad |

Saved games stay in your browser or app. Make a backup under Settings, Saved games.

## Build

Needed: Node.js 22 or newer, Python 3 with `capstone`. Everything else, including the game files, is in this repository.

```bash
npm ci && pip install capstone
```

```bash
npm run recompile && npm run build:link && npm run serve
```

The game is then at http://localhost:8094/. `npm run build` makes the complete folder `dist/` for a web server: [docs/hosting.md](docs/hosting.md).

```bash
npm run desktop:linux
```

`desktop:win` and `desktop:mac` make the other packages, all in `release/`. The Windows build on Linux needs Wine. electron-builder refuses macOS output below a path with parentheses; use a checkout without them. Checks and their results: [docs/validation.md](docs/validation.md).

## Documents

[Differences and tests](docs/functional-parity.md) · [validation](docs/validation.md) · [hosting](docs/hosting.md) · [recompiler](docs/recompiler.md) · [hidden content](docs/hidden-content.md) · [table limits](docs/table-limits.md) · [changelog](CHANGELOG.md) · [guide for developers and AI](AGENTS.md)

## Rights

The game, its characters, pictures, voices and music belong to their rights holders. This is a non-commercial preservation project by fans and is not connected to them.
