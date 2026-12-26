# Guide for finding things

Read [README.md](README.md) first for what is original and what is reconstructed.

## Where to look

| Question | Place |
|---|---|
| Rules, flow, click zones, sounds and defects of game N | `docs/games/game-NN.md` |
| Hidden mouse rooms | `docs/games/find-rooms.md` |
| Kitchen, load, save, exit, credits | `docs/games/menus-and-saves.md` |
| Main loop, clocks, frame rate, search paths | `docs/program.md` |
| Unused content, table sizes | `../docs/hidden-content.md`, `../docs/table-limits.md` |
| Text of one script | `director/<MOVIE>/projectorrays/<MOVIE>/casts/<library>/*Script N*.ls` |
| Authors' comments in a script | `scriptText` in `director/<MOVIE>/members.json` |
| Which script sits on a frame or sprite | `director/<MOVIE>/score.json`, `score_frames.csv` |
| Labels | `director/<MOVIE>/labels.csv` (row 65533 is the end marker) |
| A native function | `decompiled/<module>/functions/<address>_*.c` |
| Who calls it, who uses an import | `scripts/callers.py`, `scripts/import_sites.py`, `scripts/lookup.py` |
| Who uses a disc file | `MANIFEST.csv` |

## Naming

- S = score script, M = movie script, C = cast script, followed by the cast member number.
- A member reference `2:8` means cast library 2, member 8.
- `MOVnn_CST` is the linked cast of game nn. `SAVES_CST` is `FILES/SAVES.CST`, `SAVES_INSTALLED` is the one in the disc root, `EMBEDDED_MMSTART` is the movie inside the projector.
- Addresses of the projector use image base 0x00400000. `SMACKX32.X32` uses 0x10000000. The port loads the Xtra at 0x00600000, so add 0x00600000 and subtract 0x10000000 to translate.

## Traps

- ProjectorRays writes `set x to y`, `go("a")` and `the memberNum`. The original text often says `=`, `go to` and `the castNum`. `../source/host/fixes.js` matches the original text.
- Globals that a script forgets to declare still work in `getAt(name, …)` calls, because the bytecode passes the name (`game-06.md`, `game-16.md`, `game-17.md`).
- A cast sound is played with `puppetSound` or by the score. A disc file is played with `sound playFile`. Check both before calling a sound unused.
- Names are often built: `"sounds\G" & … & gLevel`, `"mouse" & x & "sad"`, `"game" & mygame`. A plain text search misses them.
- `inventory/unused_members.csv` is exact for scripts. Its bitmap and marker rows are only candidates.
- `inventory/speech.csv` comes from speech recognition. On effects and music it invents text.
- `score.json` numbers frames from 1, and `framesInHeader` in `movies.csv` is a stale value of the authoring tool.
- In Ghidra output, `DAT_005125f0` is the player and `DAT_005125d4` the open movie. Field names of these structures are not known.

## Rules

Keep `original/` unchanged. Give a file, script or address for each claim about the original. Do not present the reconstruction as authoring source.
