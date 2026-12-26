# Grote Groene Muizen - Kolder Keuken (1997, Dutch PC CD-ROM): decompilation package

Static decompilation of the disc `GGMKK.iso`. It covers the native x86 programs (Director 5.0.5 projector, Smacker Xtra, 16-bit versions, installer) and the Director content (43 movies, 22 cast files, 879 Lingo scripts). Counts are in [COVERAGE_REPORT.md](COVERAGE_REPORT.md). Every disc file with its hash and user is in [MANIFEST.csv](MANIFEST.csv). A short guide for finding things is [LLM_GUIDE.md](LLM_GUIDE.md).

## What is original and what is reconstructed

- `original/disc/` holds the disc files, byte for byte. Never change them.
- `decompiled/` is Ghidra output. Names such as `FUN_00401000` and `param_1` are placeholders.
- `director/*/projectorrays/**/*.ls` is Lingo rebuilt by ProjectorRays from the bytecode. The `.lasm` file beside it lists the bytecode.
- The movies are not protected. `scriptText` in `director/*/members.json` is the authors' own source with their comments, for 821 of 823 script members. Handler, variable and member names are the original ones.
- The documents in `docs/` mark claims as CONFIRMED (read in code or data), SUSPECTED or INFERRED (follows from it, not seen running) and UNRESOLVED.

## Edition and hashes

| Item | Size | SHA-256 |
|---|--:|---|
| `GGMKK.iso` | 139,696,128 | `75f088b7e10d0128cedda20c5477333f7257e5db989c934046561249797b1ae8` |
| `MMATHS95.EXE` | 1,393,991 | `18f6a6992f62e288f62904e6f8bdc70f9faa37264697861e2a2326e9731143fc` |
| `SMACKX32.X32` | 110,080 | `ee60e2eae0a62c407a3034adc80944d806062a5455cdd79a87dfdc2b061977f2` |

The second known archive, `IMAGE.img`, holds the same user data (`../docs/evidence/README.md`). One Dutch edition is known.

## Folders

| Folder | Content |
|---|---|
| `original/disc/` | The 453 files of the disc. The port reads its game data here |
| `extracted/projector-overlay/` | Parts appended to `MMATHS95.EXE`: `projectr.rsr` (Lingo names, messages), `asiport.rsr`, `asifont.map`, `xobglu16.dll`, `xobglu32.dll`, `mmstart.dir` (embedded start movie), and the program without the overlay |
| `extracted/SETUP.EXE__wise/`, `extracted/GO.EXE__wise/` | Payload and script strings of the two Wise programs |
| `inventory/` | `all_files.csv`, `modules.csv` (each program with role and version), `mmaths16-*.csv`, `speech.csv` (automatic transcripts, often wrong on effects), `unused_members.csv` |
| `decompiled/<module>/` | `decompiled.c`, `functions/*.c`, `disassembly.asm`, `functions.csv`, `calls.csv`, `data_refs.csv`, `strings.csv`, `imports.csv`, `exports.csv`, `code_gaps.csv`, `failed_functions.csv`, `summary.json` |
| `director/<MOVIE>/` | `projectorrays/` (Lingo and bytecode), `members.csv/json`, `scripts.csv`, `handlers.csv`, `labels.csv`, `score.json`, `score_frames.csv`, `media/` |
| `director/` | `movies.csv`, `handlers_all.csv`, `crosscheck.json` |
| `docs/` | [program.md](docs/program.md), `games/game-01.md` to `game-19.md`, [find-rooms.md](docs/games/find-rooms.md), [menus-and-saves.md](docs/games/menus-and-saves.md) |
| `scripts/` | The scripts that made all this |
| `logs/` | Tool logs |
| `analysis-projects/` | Ghidra projects, local only, made again by the scripts |

## Programs on the disc

| File | What it is |
|---|---|
| `AUTORUN.INF` | Starts `GO.EXE` |
| `GO.EXE` | 16-bit Wise program. Starts the installed `C:\ggmkk\ggmkk.exe` or else `SETUP.EXE` (strings) |
| `SETUP.EXE` | 16-bit Wise installer. Installs the projector as `ggmkk.exe`, the Xtras, `lingo.ini`, `saves.cst` and an uninstaller. Films and movies stay on the disc |
| `MMATHS95.EXE` | Director 5.0.5r134 projector, PE32. It runs the whole game and is what the port translates |
| `MMATHS16.EXE` | The same projector for 16-bit Windows, NE, packed with OPTLOADER. Not ported |
| `SMACKX32.X32` | Smacker film player, Lingo Xtra. Ported |
| `SMACKX16.X16`, `SMACKX24.X24` | 16-bit versions of it. Scripts open the X16; no script names the X24 |
| `UNINST32.EXE`, `UNINSTAL.EXE` | Wise uninstallers |

## Movies

| Movie | Role |
|---|---|
| `MMSTART` | One frame, goes to `menu1`. The projector starts its embedded copy |
| `MENU1` | Films, load screen, level choice, kitchen |
| `MOV01XX` to `MOV19XX` with `MOV01.CST` to `MOV19.CST` | The nineteen games |
| `FMOVIES/FIND1` to `FIND19` | The room where the mouse of each game hides |
| `EXIT` | Mouse band and save screen |
| `CREDNL`, `CREDENG` | Credits and the ending |
| `SAVES.CST`, `TEMP.CST` | Saved games, and an empty stand-in |

## Repeating the analysis

Run from the project root. `O` is this folder.

```bash
O=original-game-decompiled
python3 $O/scripts/extract_projector.py $O/original/disc/MMATHS95.EXE $O/extracted/projector-overlay
python3 $O/scripts/run_ghidra_batch.py $O --jobs 4      # native modules, needs Ghidra 12.1.4
python3 $O/scripts/director/run_all.py $O <projectorrays> # movies, scripts, scores, media
python3 $O/scripts/unused_members.py                    # inventory/unused_members.csv
python3 tools/make-manifest.py --unused                 # MANIFEST.csv and the unused sounds
```

`MMATHS16.EXE` needs `scripts/unpack_optloader.py` and `scripts/ne_entry_workaround.py` first. Read the head of each script for its arguments. The first three commands are heavy and were not repeated for this document.
