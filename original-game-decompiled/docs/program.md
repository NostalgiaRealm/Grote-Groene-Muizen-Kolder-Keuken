# The program: start, main loop, clocks, saves

Addresses without a module name are in `MMATHS95.EXE` (`decompiled/game__MMATHS95.EXE/functions/<address>_*.c`). Addresses at 1000xxxx are in `SMACKX32.X32`. S, M and C are score, movie and cast scripts. CONFIRMED means read in the code or data. INFERRED follows from it. Nothing was run for this document.

## 1. Start

CONFIRMED, in this order:

1. The projector reads `LINGO.INI` beside it. The handler `startup` centres the stage and sets `gLang = "nl"` and `gCD = "D:\OS"`. No script reads `gCD`.
2. It opens the movie embedded in its overlay (`extracted/projector-overlay/mmstart.dir`). Its only script does `go movie "menu1"` on `exitFrame`. `FILES/MMSTART.DIR` has the same script.
3. `MENU1` M159 `startMovie` checks the search path, links the saved games as cast library "temp" and clears all globals except `gLevel`, `gPlayedList`, `gSpriteList` and `gLang`.
4. Frame 1 (S173) goes on when `gLevel` is empty, otherwise to `setup`.
5. Frames 2 to 4 (S152, M151 `initialisesmacker`) play `logos.smk` and `Os4n.smk`. If a film is missing the player sees "Cannot access the CD" and the program halts.
6. Frame 6 (S163) goes to the level choice when member 1 of "temp" has no name, otherwise to the question about a saved game.
7. After the level choice, `setup` (frame 41) opens the kitchen.

Kitchen map, click zones, menus, saving and credits: [games/menus-and-saves.md](games/menus-and-saves.md).

## 2. Moving between movies

| From | To | Script |
|---|---|---|
| Kitchen object n | animation `game<n>` with `sounds\g<n>.wav`, then `MOVnnXX` | `MENU1` S189, scripts library S3 |
| Game won | `fmovies\find<n>`, or `menu1` when the global `test` is set | for example `MOV17XX` S121 |
| Mouse found | writes 2 in `gPlayedList`, back to `menu1` | `docs/games/find-rooms.md` |
| Leave the kitchen | `play movie "exit"`, then `CREDNL` or `CREDENG` | `MENU1` S27, S155 |

No script sets `test`. The port's developer section can.

## 3. Main loop

CONFIRMED:

- `FUN_0046f630` is the player loop. It gets an event (`FUN_00406710`) and handles it (`FUN_00406a20`) until quit.
- `FUN_004030b0` is the message pump: `GetMessageA` at 004031cd and 00403226, `PeekMessageA` at 00403207, then `DispatchMessageA`. It can wait a given time. For more than 250 ms it uses `SetTimer`.
- With no event waiting, `FUN_00406a20` calls `FUN_00405980`. This is the idle step. It serves sound and film, sends idle work to Lingo and asks the pacer whether the next frame is due.
- When the frame is due, `FUN_00406f20` advances the playhead and `FUN_00402980` draws.
- `FUN_0040e4f0` and `FUN_0040e3d0` look for Escape and Control-period every 8 ticks.
- A Lingo loop such as `repeat while soundBusy(1)` runs inside one frame. The playhead stands still until it ends.

## 4. Frame rate

The original limits its speed in five ways. All are CONFIRMED in code, except where noted.

**Tempo.** The tempo is stored in the movie at `DAT_005125d4 + 0x16f6`. A positive tempo in the score replaces it (`FUN_00405300`, `FUN_00441020`). `FUN_004052b0` returns the length of a frame as 1000 / tempo, in whole milliseconds. `FUN_00405100` stores it in the pacer at player + 0x14. `FUN_00404fb0` is the pacer. `FUN_00426a00` starts a wait and `FUN_004269e0` reports it over when `timeGetTime` has advanced further than the target.

**Waits in the tempo channel.** `FUN_004c8390` starts them, `FUN_004c8480` tests them. The byte is signed:

| Byte | Meaning |
|---|---|
| 1 to 120 | new tempo in frames per second (INFERRED upper limit, the disc uses 3 to 53) |
| 255 down to 185 (-1 to -71) | wait n x 60 ticks |
| 134 (-0x7a) | wait for sound channel 2 |
| 135 (-0x79) | wait for sound channel 1 |
| 128 (-0x80) | wait for a click |
| -0x78 to -0x48 | wait for a digital video channel |

**Movie rates.** From `director/movies.csv` and `score_frames.csv`:

| Movie | Rate | Tempo channel, frame: value |
|---|--:|---|
| `MOV01XX` | 6 | 1: 6 |
| `MOV03XX` | 12 | 33: 5, 134: 12 |
| `MOV04XX`, `MOV10XX`, `MOV14XX`, `MOV18XX`, `MOV19XX`, `FIND6`, `MMSTART` | 15 | none |
| `MOV07XX` | 12 | 1: 12 |
| `MOV08XX` | 15 | 42, 142: wait for sound 2. 51, 52, 148: 15 |
| `MOV09XX` | 12 | 53: 12 |
| `MOV17XX` | 25 | 6, 7, 10, 11: 25. From 15: 36. 42, 43: 53. 62, 63, 67 to 69: 3. 96, 127: 5 |
| `MENU1` | 12 | 2: wait 2 s |
| `CREDNL`, `CREDENG` | 12 | 7: wait 1 s. 271, 273: wait 2 s |
| All other movies | 12 | none |

**Lingo timing.** Scripts use `startTimer` 6 times and `the timer` 35 times. `the timeoutScript` is only cleared. No script uses `puppetTempo`, `delay` or `the ticks`.

**Loops without a clock.** `MOV16XX` S2 waits with `repeat with vY = 1 to 10000`. `MOV18XX` S9 moves the balls once per idle event. Their speed followed the computer. `source/host/fixes.js` gives both a fixed speed.

Consequence for a port: hand-drawn frames and rules are tied to the tempo. Running the playhead faster would speed up the game.

## 5. Clocks

| Clock | Source | Used for |
|---|---|---|
| Milliseconds | `timeGetTime` | frame pacer, film pace |
| Ticks | `FUN_00401340`: `GetTickCount() >> 4` | `the timer`, tempo waits, time-out, polling |
| Sound position | wave device | films with sound |
| Multimedia timer | `timeSetEvent` at 0050a6a5 | sound mixer |

A tick is 16 ms, so there are 62.5 per second. Director documents 60. A wait of "2 seconds" lasts 1.92 s. CONFIRMED by the code. Lingo reads the timer in `FUN_0043ed60`. The default time-out is 10,800 ticks (`FUN_00451190`).

## 6. Films

CONFIRMED: `FUN_10005800` is the play loop of the Xtra. It runs its own message loop (`PeekMessageA`, `DispatchMessageA`) until the film ends, so Director stands still during a film. `_SmackWait@4` (1000d360) decides whether the next picture is due. Without sound it compares `timeGetTime() * 100` with a target that grows by one frame time, and it starts afresh when it is more than one frame late. With sound it asks the sound track for its position.

Scripts use `SmackOpen`, `SmackSetInterfaceKeys`, `SmackRemapToPalette` and `SmackPlay` through `xtra("smacker")`. `LOGOS.SMK` and `OS4N.SMK` play in `MENU1`, `WIN.SMK` in `CREDNL` S1 and `CREDENG` S3.

## 7. Sound

- `MacroMix` is linked into the projector (sections 00508000 to 0050ddff). It opens the wave device (`waveOutOpen` 005094e9) and writes blocks (`waveOutWrite` 0050a014). The player serves it from `FUN_0040eb80`.
- Channel 1: speech (`sound playFile 1`), `puppetSound` effects, score sounds. Channel 2: speech in games 6, 7, 10 to 16, 18 and 19, score sounds in `MOV02XX`, `MOV03XX`, `MOV06XX`, `MOV08XX`, `MOV16XX` and `FIND18`, and some `puppetSound(2, ...)`. Channel 3 is only silenced.
- `FIND18` plays its mouse music on channel 2, the other rooms on channel 1.
- Speech normally blocks: `repeat while soundBusy(1)`. A mouse press stops it in most scripts.
- `MENU1` S2 plays the cast sound `kitchen.aif` in the kitchen.

## 8. Search paths and LINGO.INI

CONFIRMED:

- `LINGO.INI` on the disc has no search path. The strings of the install script (`extracted/SETUP.EXE__wise/WiseScript.strings.txt`, 0x1200 to 0x1259) show two edits of `%MAINDIR%\Lingo.ini`: `append the searchpath, "%MAINDIR%\"` and `append the searchpath, "%CDPATH%\Files\"`.
- `MENU1` M159 and `EXIT` M110 use entry 2 for `saves.Cst`. If there are not exactly two entries, both become the movie folder.
- `docs/evidence` and `docs/request.txt` record a run in Wine. With the disc first and the install folder second, the blank installed file was used. In the other order the game read `FILES/SAVES.CST` with the developer saves.

INFERRED: setup inserts both lines at the same place, so the second ends up above the first and the disc comes first. The opcode structure of the Wise script was not decoded.

The port uses the disc first and `C:\GGMKK\` second (`source/host/install.js`).

## 9. Saved games

CONFIRMED (`EXIT` M109, `MENU1` S169 and S172):

- `SAVES.CST` holds 100 text members. A free one has no name and the text `blank`.
- A save is a member named after the player. Line 1 is `gLevel`, line 2 the property list `gPlayedList`: 0 not opened, 1 opened, 2 mouse found.
- Saving writes the member and runs `save castLib "temp"`. Loading runs `value()` on both lines.
- There is no other save file. The credits movies hold an older routine (M37) that writes `saveinfo.txt` through FileIO. No script or frame of these movies calls it. The original can still reach it by accident: `EXIT` leaves its key handler set, and Return on the "play again" screen then calls the old `entered` (`games/menus-and-saves.md`, section 8). The corrected `EXIT` script releases the key.

## 10. The other programs

- `MMATHS16.EXE` is the same player for 16-bit Windows. Both report 5.0r134. CONFIRMED: the start script in its embedded movie is byte-identical to that of `MMATHS95.EXE` (196 bytes of bytecode, with the name `menu1`). They share 332 strings. The 16-bit program has 931 different strings and the 32-bit one 506. No game text was found in either beyond the start movie.
- `SMACKX16.X16` is opened by the scripts on 16-bit Windows. Setup installs `SMACKX24.X24`, but no script names it.
- `GO.EXE` and `SETUP.EXE` share a loader with 132 functions. The rest is Wise data.
- `xobglu16.dll` and `xobglu32.dll` connect 16-bit XObjects. The game opens none.

## 11. Printing

The game has no printing. CONFIRMED: `printFrom` occurs in no script. The player itself can print: it imports `PrintDlgA` (calls at 00460592 and 00461cac) and `StartDocA` (004833aa), and `printFrom` is in the Lingo name table of `projectr.rsr`. Nothing on the disc asks for it.

## 12. Controllers and vibration

CONFIRMED: no program on the disc imports a joystick function, DirectInput, XInput or force feedback, and no string names one (`decompiled/*/imports.csv`, `strings.csv`). The only Xtra is the film player. The game never supported a controller or vibration. No console version is known.

## 13. Unresolved

- The names of the player and movie fields.
- How the pacer spreads a late frame over the next ones (`FUN_00404fb0`, state 1) was read but not measured.
- Whether hidden sprites stay hidden after a change of movie, see [COVERAGE_REPORT.md](../COVERAGE_REPORT.md).
