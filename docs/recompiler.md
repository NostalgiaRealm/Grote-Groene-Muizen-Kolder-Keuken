# How the port runs the original program

`MMATHS95.EXE` (Director 5.0.5 projector) and its film player `SMACKX32.X32` are translated from x86 machine code to one WebAssembly module before the release is built. That module is the Director player. It opens the original movies and runs their Lingo with its own interpreter. A JavaScript host answers the Windows calls.

## Layers

| Layer | What | Changed? |
|---|---|---|
| x86 code | Projector and Xtra, `public/game/ggmkk.wasm`, made by `tools/recomp/` | Translated. 15 library routines replaced, FDIV checks removed (below) |
| Lingo | 879 scripts in the original files | The files stay as they are. `source/host/fixes.js` replaces the text of listed scripts at run time |
| Windows | Files, windows, drawing, timers, sound | New: `source/host/*.js` |
| Page | Screen, input, settings, sound output | New: `source/web/*.js` |

The recompiler came from the A2 Racer 4 port, by way of Maisy's Playhouse and RedCat Kleuter - In de Supermarkt.

## Building

```bash
npm run -s recompile:local   # on a machine with the local analysis Python
npm run recompile            # anywhere: Python 3 with capstone, or PORT_PYTHON=/path/to/python
npm run build                # dist/: page, host code, module and disc files
```

`tools/recomp/build.py` reads:

- `original-game-decompiled/original/disc/MMATHS95.EXE` and `SMACKX32.X32`
- `functions.csv` and `noreturn_functions.csv` of both programs in `original-game-decompiled/decompiled/`

It writes to `public/game/`:

| File | Content |
|---|---|
| `ggmkk.wasm` | The code, 6,731,586 bytes in the build of 26 December 2026 (SHA-256 starts with `d0a245ed`) |
| `ggmkk.meta.json` | Module bases, memory layout, imported Windows functions |
| `ggmkk.codemap.bin` | For each native address the WebAssembly function that holds it |

The report goes to `tools/recomp/out/report.json`. These outputs are not in the repository. `build.py` also takes `--no-names`, `--no-ret-store`, `--fpu-pc 24` or `53`, and `--trace`.

## Files

| File | Task |
|---|---|
| `build.py` | Loads both programs, applies the patches, writes the module |
| `recompile.py` | Finds blocks and control flow, handles calls, memory layout |
| `lift.py` | Turns one x86 instruction into WebAssembly |
| `wasmgen.py` | Writes the WebAssembly format |
| `replacements.py` | Own versions of C library routines |
| `compare-emulator.py` | Runs one function in the unicorn emulator and in the module and compares them |

## Translation

- Every native function becomes one WebAssembly function `(esp, eax, ecx, edx) -> (esp, eax)`. Other registers are locals or globals.
- The native stack lives in linear memory, so native pointers and structures keep their layout.
- An indirect call looks up its address in the code map. Windows callbacks enter through the export `__call`.
- The Xtra prefers address 0x10000000. It is loaded at 0x00600000 with its relocations applied.
- The last build translated 7,746 functions and 356,591 instructions. It has 433 thunks for Windows functions. 256 functions needed the general control-flow form.

Memory (80 MB, 1,280 pages):

| Address | Use |
|---|---|
| 0x00010000 | table of bytes to pop per Windows call |
| 0x00100000 to 0x003e0000 | stack |
| 0x003e8000 | thread block |
| 0x003f0000 | thunks |
| 0x00400000 to 0x00535000 | `MMATHS95.EXE` |
| 0x00600000 to 0x0061e000 | `SMACKX32.X32` |
| 0x00a00000 | code map |
| 0x01800000 | heap |

## Not translated

23 functions are listed as failed or unsupported in `report.json`. One (00480000) contains the instruction `outsb`; INFERRED: it is data that Ghidra took for code. The other 22 (004fdf01 to 00503f71) failed the x87 stack analysis. INFERRED from their place next to the maths library: they are its internal helpers, which take values in floating-point registers. Several are covered by the replacements below. No play test covers all code, so it is INFERRED and not proven that none of them is ever reached. A call to one stops the game with an error.

## Replaced library routines

| Module | Address | Routine |
|---|---|---|
| Projector | 004fd290 | `memcpy` |
| | 004fe49c | `_ftol` |
| | 004fea00, 004fea0a | `fmod`, `_CIfmod` |
| | 004ff9ec | `_chkstk` |
| | 004ffa58 | `strrchr` |
| | 004ffd68, 004ffd72, 004ffd7c, 004ffd83 | `pow`, `log`, `log10`, `exp` |
| | 004ffd8a, 004ffd94, 004ffd9e, 004ffda5 | `_CIpow`, `_CIlog`, `_CIlog10`, `_CIexp` |
| Xtra | 0060d6e0 (native 1000d6e0) | `memcpy` |

## Patches to the native code

- **FDIV checks.** The compiler added a detour around each division for Pentiums with the division fault. The detour is taken only when the flag `_adjust_fdiv` (0051c2b0) is set, which start-up code at 004fd6c2 does on a faulty processor. `drop_fdiv_checks` removes 10 checks and 5 more that keep the divisor on the stack. The normal division stays.
- **Pushed returns.** The film decoder pushes a return address and jumps, for example around 1000f720. `rewrite_pushed_returns` turns 17 such pairs into calls.
- **Shared registers.** The functions in the decoder section 1000f000 to 10015100 (`_UNSTEXT`) pass values in registers outside the normal convention. The recompiler gives them shared registers.

No C++ exception tables were found in either program.

## Host

| File | Task |
|---|---|
| `runtime.js`, `machine.js` | Start the module, memory, sleep and wake |
| `install.js` | The installed game: `C:\GGMKK` with `lingo.ini` and `saves.cst`, the disc as `D:` |
| `vfs.js` | Files, read in parts on request |
| `kernel32.js`, `user32.js`, `gdi32.js`, `winmm.js`, `dsound.js`, `mci.js`, `extra.js`, `eh.js` | The Windows functions |
| `digits.js` | Bitmap digits for the number fields of game 18 |
| `director.js` | Calls the player's own Lingo compiler: read a value, run a line, replace a script |
| `fixes.js` | Corrections of the original scripts |

Timers and finished sound blocks are delivered only while the program waits, never in the middle of native code.

### Corrections at run time

`fixes.js` lists a movie, a script member and exact replacements. After a movie opens and before its first frame script, the host reads `the scriptText` from the player, replaces the text and sets it again. The player compiles it. If the original text is not what the list expects, or if the player did not take the new text, the host throws an error. The disc files are never written.

`startMovie` has already run by then. `AFTER` in `fixes.js` repeats what a correction changes in it for `MOV05XX` and `MOV16XX`.

`node tools/check-fixes.mjs` tests all replacements against the original texts without starting the game.

### Player addresses used by `director.js`

| Name | Address | Name | Address |
|---|---|---|---|
| VALUE | 004ccfd0 | CONTEXT | 00512618 |
| RUN_TEXT | 004ccf60 | NEW_HANDLE | 00410fa0 |
| COMPILE | 004e8970 | FREE_STRING | 0040eb20 |
| NAMES | 004ccd00 | FRAME | 005108d0 |
| LIBRARY | 00401030 | PLAYER | 005125f0 |
| FREE_SCRIPT | 00410120 | | |

They belong to this exact `MMATHS95.EXE` (SHA-256 starts with `18f6a699`).

## Finding a fault

1. Take the native address from the error or from the code map.
2. Read `original-game-decompiled/decompiled/game__MMATHS95.EXE/functions/<address>_*.c` and the assembly.
3. Compare that function with `tools/recomp/compare-emulator.py`.
4. Run the module without a browser with `npm run headless`. The options are at the top of `tools/run-headless.mjs`.

## Limits

- Only the 32-bit projector is translated.
- This document describes the build of 26 December 2026. `report.json` holds the numbers of the current one. No comparison of every function with the original was made.
