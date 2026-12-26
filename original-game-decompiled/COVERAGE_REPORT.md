# Coverage report

Counted on 26 December 2026 from `decompiled/*/summary.json` and the CSV files, and from `director/movies.csv`, `handlers_all.csv` and `crosscheck.json`. "Covered" means decompiled and listed. It does not mean that every function was read by a person or that names are known.

## Native programs

| Module | Functions | Pseudocode | Assembly only | Instructions | Imports | Exports |
|---|--:|--:|--:|--:|--:|--:|
| `MMATHS95.EXE` | 8,104 | 8,098 | 6 | 333,572 | 408 | 1 |
| `MMATHS16.EXE` | 6,469 | 6,469 | 0 | 365,843 | 361 | 8 |
| `SMACKX32.X32` | 775 | 775 | 0 | 22,899 | 124 | 48 |
| `SMACKX16.X16` | 238 | 238 | 0 | 18,363 | 80 | 99 |
| `SMACKX24.X24` | 1,137 | 1,137 | 0 | 5,437 | 674 | 197 |
| `xobglu32.dll` | 155 | 155 | 0 | 3,383 | 38 | 38 |
| `xobglu16.dll` | 191 | 191 | 0 | 8,008 | 44 | 46 |
| `GO.EXE` | 132 | 132 | 0 | 3,984 | 63 | 2 |
| `SETUP.EXE` | 132 | 132 | 0 | 3,984 | 63 | 2 |
| `UNINST32.EXE` | 164 | 164 | 0 | 14,807 | 185 | 4 |
| `UNINSTAL.EXE` | 260 | 260 | 0 | 13,945 | 134 | 2 |
| Wise payload `stream_001` | 452 | 451 | 1 | 34,500 | 179 | 43 |
| Wise payload `stream_002` | 49 | 49 | 0 | 1,948 | 0 | 1 |
| Wise payload `stream_003` | 1 | 1 | 0 | 50 | 7 | 1 |
| Wise payload `W32INST_PATH_` | 9 | 9 | 0 | 747 | 25 | 4 |
| **Total** | **18,268** | **18,261** | **7** | | | |

The export column counts rows of `exports.csv`, which include the entry point. Byte-identical copies in `FILES/` were analysed once.

### Limits

- Ghidra could not write pseudocode for 7 functions ("Cannot properly adjust input varnodes"). Six are stubs of 2 or 3 bytes in the projector: 00483e2d, 004d79ae, 004d79cd, 004d79ed, 004d7a0d, 004d7a2d. Their assembly is in `decompiled.c`.
- Bytes in executable sections that Ghidra could not class as code or data: 135,009 in `MMATHS16.EXE`, 12,078 in `SMACKX32.X32`, 9,960 in `SMACKX24.X24`, 1,963 in `MMATHS95.EXE`. See each `code_gaps.csv`.
- `MMATHS16.EXE` was unpacked first (`scripts/unpack_optloader.py`). Ghidra 12.1.4 cannot read entries in segments 128 and up, so the analysed copy leaves those entry points out. They are listed in `inventory/mmaths16-entry-table.csv`.
- Almost all functions keep placeholder names. There are no symbols on the disc.
- The structures of the player and of the movie are not typed. `docs/program.md` names only the fields it needs.

## Director content

| Item | Count |
|---|--:|
| Files read | 66: 43 disc movies, the embedded start movie, 22 casts |
| Cast members | 5,574 |
| Scripts with bytecode | 879 (879 `.ls` and 879 `.lasm` files, 14,071 lines of Lingo) |
| Handlers | 1,106 |
| Score frames | 10,670 |
| Bitmaps, cast sounds, palettes, texts exported | 4,101, 166, 139, 223 |

Per movie, `director/movies.csv` lists members, scripts, handlers, frames, labels and media.

`crosscheck.json` compares two independent readers, ProjectorRays and `scripts/director/d5movie.py`. The number of scripts and the list of handler names agree in all 66 files. No handler failed to decompile.

### Limits

- Four script members have no bytecode: `MOV03XX` 166 and `MOV13XX` 14, 39 and 51. Two of 823 script members have no source text. Member 166 is a `stopMovie` handler that would show hidden sprites again, so it never runs.
- Seven bitmap members are empty and were skipped: `FIND14` 54, `MOV05XX` 59, 97, 98, `MOV07XX` 152, `MOV15XX` 49, 50.
- The score channel fields that are not understood are kept as hex (`main16_23` in `score.json`).
- Film loops, shapes, buttons, rich text and transitions are listed as members. They are not exported as media.

## Not analysed

- The three films (`LOGOS.SMK`, `OS4N.SMK`, `WIN.SMK`) were not taken apart. The original decoder plays them.
- The structure of the Wise install script was not decoded. Only its strings were read, see [docs/program.md](docs/program.md).

## Unresolved

- Whether `the visible of sprite` stays 0 after a change of movie. Several game documents depend on it.
- The maximum size of a Director 5 field, which bounds the list of saved games on screen.
- The meaning of bytes 16 to 23 of the main score channel. They are kept as `main16_23`.
