# Hidden and unused content

The port must look and play like the regular game. What the original player can still show belongs in the settings section "Developer tools and unreleased content" (`source/web/dev.js`), which runs in a separate session and never writes the player's saves.

S, M and C are score, movie and cast scripts. CONFIRMED means proven from scripts, score and disc files. INFERRED is a conclusion. Nothing here was run. "Finished" means that every part it needs is on the disc.

How this was found:

- `original-game-decompiled/scripts/unused_members.py` compares scripts, cast sounds, bitmaps and labels with the score and the script text. Result: `inventory/unused_members.csv`. It lists 154 score scripts on no frame or sprite and 20 cast sounds that neither score nor scripts use. Its 1,266 bitmaps and 71 labels are candidates only, because scripts also use member numbers and built names.
- `tools/make-manifest.py --unused` compares every file in `SOUNDS`, `SOLOS` and `ROOMSNDS` with every `sound playFile` statement, with built names written out. Result: 73 unused files of 370.

## 1. Switches and developer leftovers

| Item | Where | Evidence that players do not reach it | State | In the port |
|---|---|---|---|---|
| English screens: load question, list, level choice, exit, credits | `MENU1` frames 7, 18, 29. `EXIT` pictures nameE, saveE. `CREDENG` | They need `gLang = "eng"`. Only `LINGO.INI` sets it, to "nl" | Unfinished. Speech and kitchen stay Dutch. The list (frame 18) has no loop and runs on into the Dutch list | Yes, switch "English" |
| Global `test` | End script of 18 games, for example `MOV17XX` S121. `MOV16XX` has none | No script sets it | Finished. Skips the FIND room | Yes, "skip rooms" |
| Developer save "jan" | `FILES/SAVES.CST` member 1 | The installed game reads the empty file (`program.md`, section 8) | Level 1. Games 5, 10, 12 and 19 won, 4, 11 and 15 opened | Content only: set level and mice by hand |
| Developer save "jan - 2" | same file, member 2 | same | Level 2. Game 4 opened | as above |
| `rerun` | `MOV17XX` M25 | No call in any script | Sets a nearly full board: 22 boxes made, score 22 to 0 | Not offered |
| `setuplevels`, frames 112 to 130 | `MOV03XX` M126 | No call | Authoring tool that measured the tilt of the scales | No |
| `testit`, frames 9 to 20 | `MOV09XX` M43 | No call | Authoring tool that stored the target shapes | No |
| `doit` (`MOV08XX`, `MOV15XX`, `MOV16XX`), `countTime`, `hCountTime` (`MOV11XX`), `wait` (`MOV15XX`), `makevisable` | movie scripts | No call | Tools and leftovers | No |
| `put` lines | games 2, 3, 5, 6, 8, 9, 11 and the credits | They write to the message window, which a projector does not have | Debug output | No |

## 2. Cut scenes and rules

| Item | Where | Evidence | State | In the port |
|---|---|---|---|---|
| Scales break, fruit falls | `MOV03XX` labels breakl 33, breakr 60, done 91 | No jump goes there | Unfinished: 11 members used in these frames do not exist | Not offered |
| Hover menu with three buttons | `MOV04XX` S8, S14, S16, S29, S54, S55, S94, S105, S106 | On no frame or sprite | Unfinished: its pictures do not exist | No |
| Older win test `finished` | `MOV04XX` M22 | No call | Replaced | No |
| Second set of water and tap drawings | `MOV05XX` bitmaps 46 to 58, 99 to 106 | Not in the score or scripts | Pictures only | Not offered |
| Older cake level 3 | cast library 8 of `MOV06XX` (`MOV06.CST`), S10, S81, S88; frames 3 and 4 | No label, no jump | Ends with `halt` | No, it would close the game |
| Clue on the card | `MOV07XX`, `gclue`, sprites 20 and 21 | `gclue` is never set | Unfinished: members clue1task1 and on do not exist | No |
| Pans that play notes | `MOV08XX` globals `Notes`, `PlayedNotes`, S192, cast sounds Fx1 to Fx8 | `Notes` stays zero. S192 (frame 48) makes a random list of the names and only prints it | Unfinished: no rule uses it. The sounds are complete | Not offered |
| Pans swinging, crashing, going up | `MOV08XX` frames 210 to 322, labels PotsSwining, PotsCrash, PotsUpToPegs | No jump goes there | Animation present. Not checked by eye | Not offered |
| Turning the cube | `MOV09XX` S80, S107, S110 | On no frame or sprite | Unfinished: members 182 to 221 do not exist | No |
| Cream jug to drag | `MOV11XX` M1 `hCLickitems`, S8 to S10, S12 | S8 to S10 on no sprite. S12 sits on a sprite outside the stage | Unfinished: `hCLickItems2` does not exist | No |
| Weight shown under the pointer | `MOV11XX` M30 `hShowVal` | No call | Leftover | No |
| Leeks, sausages, cabbage, orange at levels 1 and 2 | `MOV11XX` members 113, 118, 121, 123 | Only level 3 places them | Pictures and weights present | No, it would change the rules |
| Source frames of the mice | `MOV12XX` frames 12 to 127 and 145 to 163 | No jump goes there | Recording frames for the film loops | No |
| Counting game | `MOV13XX` S4, S15, S56, S58, S65 | On no frame or sprite | Unfinished: members 1 and 13 do not exist | No |
| Three fruit boards | `MOV14XX` S26, S30, S33. Pictures 65 Level2-C, 72 level3-B, 74 level3-d, plate 62 | On no frame or sprite | Unfinished: no frames. Which script belongs to which picture is not proven | Not offered |
| Old end screens | `MOV17XX` frames 62 to 69, S42, S45, S49, S166 | Reached in the original only through a defect. The port corrects that | Unfinished: they jump to a label "quit" that does not exist | No |
| Older script versions | `MOV01XX` S21, `MOV02XX` S3 and S235, `MOV15XX` S55 and S163, `MOV17XX` S187 to S206 | On no frame or sprite | Replaced | No |

## 3. Kitchen, exit and credits

| Item | Where | Evidence | State | In the port |
|---|---|---|---|---|
| Frame "Mosaics" 507 | `MENU1` | No jump goes there | Leftover | No |
| Old open scripts S115, S117, S119 | `MENU1` | On no frame or sprite | Open games 13 and 14 without a check | No |
| Quit button S154, copy of the game bar 226, level scripts S16, S19, S23 | `MENU1` | On no frame or sprite | Leftover | No |
| Closing film | `MENU1` M151 `endsmacker` | No call. `close.smk` is not on the disc | Missing | No |
| Handlers `bored` and `hilite` | `EXIT` M115, M116 | No call in `EXIT` | Leftovers | No |
| Label loadgame 429, S119 | `EXIT` | No jump goes there | Leftover | No |
| Old save by FileIO, `saveinfo.txt` | `CREDNL`, `CREDENG` M37 | Not called by these movies. Return could reach it after a save, a defect that the port corrects | Replaced | No |
| Film `Mov24.smk`, "Cannot access the Robin Hood CD" | `CREDENG` S1 | On no frame. The film is not on the disc | Leftover of another product | No |
| S33 with labels againnl and againeng, S73 | `CREDNL`, `CREDENG` | On no frame. The labels do not exist | Leftover | No |
| Unused credit pictures | `CREDNL` 94, 99, 110 to 113. `CREDENG` 95 to 100, 105 | Not in the score or scripts | Pictures only | Not offered |

## 4. FIND rooms

| Item | Where | Evidence | State |
|---|---|---|---|
| Second box | `FIND8` label box2 (18 to 33), sound ps2, S73 | S73 on no sprite | Animation and sound present |
| Can | `FIND9` label can (19 to 32), sound sl2 | No object leads to it | Animation and sound present |
| Entries "nothing" | `FIND13`, `FIND16`, sounds br7 and dr7 | No label, no object | Sound only |
| Scripts for car2 (S85), chair (S63), glasses (S68), cup2 (S77), stool and stool2 (S75, S76) | `FIND1`, `3`, `7`, `10`, `13` | On no sprite. The labels do not exist | Unfinished |
| Reject music: "Reject Vibes", "Reject Piano" | `FIND18` C82, C86. `FIND7` C53 | They need the global `reject`, which only these scripts set. Neither movie has the labels | Unfinished |
| Car sound | `FIND11` S35 `sounds\car.aif` | On no sprite. The file is not in `SOUNDS`. A `car.aif` is in `ROOMSNDS` | Leftover |

INFERRED: KN and PU are the sounds of two cut rooms. Every room uses a two-character prefix with numbers from 1, both sets run from 1 to 10, and no movie has these prefixes. No picture of such a room was found.

The developer section opens every room. It does not offer the two unreachable animations.

## 5. Unused sound files

The paths work as in the game's own scripts: relative to the search path entry `D:\Files\`. Example: `sound playFile 1, "sounds\g19l.aif"`. All 73 files are complete AIFF files. Durations come from their headers.

The recogniser's text is given only for clear speech. For the room sounds and solos it is not reliable, so their content is not described. A listener has to add that.

### Speech

| Path for `sound playFile` | Seconds | What is known |
|---|--:|---|
| `sounds\g12l.aif` | 1.8 | Dutch line: "Volgende keer gaat het vast beter." Loss line of game 12. The port plays it |
| `sounds\g19l.aif` | 3.8 | Dutch line: "Jammer jammer, maar als je het vaker probeert, lukt het echt wel." The name fits a loss in game 19, which has none |
| `sounds\g5start.aif` | 7.7 | Dutch line by the speech recogniser: "De kok heeft water nodig voor een van zijn heerlijke toetjes. Kun jij hem met deze maatbekers aan de juiste hoeveelheid helpen?" No level number in its name |

### Solos

The scripts choose only bass, clarin1, congas, flute, sax1, trom1 and trump1 (`EXIT`, `CREDNL`, `CREDENG`). The FIND rooms use solos inside their own casts.

| Path for `sound playFile` | Seconds | What is known |
|---|--:|---|
| `sounds\solos\baritone.aif` | 6.0 |  |
| `sounds\solos\clarin2.aif` | 6.2 | same bytes as `sounds\solos\clarin1.aif` |
| `sounds\solos\drums.aif` | 9.2 |  |
| `sounds\solos\guitar.aif` | 11.0 |  |
| `sounds\solos\guitarr.aif` | 2.0 |  |
| `sounds\solos\piano.aif` | 10.2 |  |
| `sounds\solos\pianor.aif` | 2.9 |  |
| `sounds\solos\sax2.aif` | 4.4 |  |
| `sounds\solos\tenor1.aif` | 4.8 |  |
| `sounds\solos\tenor2.aif` | 4.8 |  |
| `sounds\solos\tenor3.aif` | 4.8 |  |
| `sounds\solos\trom2.aif` | 9.2 | same bytes as `sounds\solos\trom1.aif` |
| `sounds\solos\trump2.aif` | 6.1 | same bytes as `sounds\solos\trump1.aif` |
| `sounds\solos\trumpetr.aif` | 1.0 |  |
| `sounds\solos\vibes.aif` | 10.2 |  |

### Room sounds

| Path for `sound playFile` | Seconds | What is known |
|---|--:|---|
| `fmovies\roomsnds\att11.aif` | 1.0 |  |
| `fmovies\roomsnds\att12.aif` | 0.9 | same bytes as `fmovies\roomsnds\bm1.aif` |
| `fmovies\roomsnds\att13.aif` | 0.8 | same bytes as `fmovies\roomsnds\bm6.aif` |
| `fmovies\roomsnds\att21.aif` | 1.4 | same bytes as `fmovies\roomsnds\ar7.aif` |
| `fmovies\roomsnds\att22.aif` | 1.0 | same bytes as `fmovies\roomsnds\bm7.aif` |
| `fmovies\roomsnds\att23.aif` | 2.2 |  |
| `fmovies\roomsnds\att31.aif` | 1.0 | same bytes as `fmovies\roomsnds\ar5.aif` |
| `fmovies\roomsnds\att32.aif` | 1.0 | same bytes as `fmovies\roomsnds\ms7.aif` |
| `fmovies\roomsnds\att33.aif` | 1.9 |  |
| `fmovies\roomsnds\att41.aif` | 1.7 |  |
| `fmovies\roomsnds\att42.aif` | 1.4 | same bytes as `fmovies\roomsnds\ar8.aif` |
| `fmovies\roomsnds\att43.aif` | 1.8 |  |
| `fmovies\roomsnds\att51.aif` | 1.4 | same bytes as `fmovies\roomsnds\fr7.aif` |
| `fmovies\roomsnds\att52.aif` | 0.9 | same bytes as `fmovies\roomsnds\ba6.aif` |
| `fmovies\roomsnds\att53.aif` | 2.5 |  |
| `fmovies\roomsnds\att61.aif` | 1.0 | same bytes as `fmovies\roomsnds\kn4.aif` (also unused) |
| `fmovies\roomsnds\att62.aif` | 1.9 |  |
| `fmovies\roomsnds\att63.aif` | 1.9 |  |
| `fmovies\roomsnds\bike.aif` | 5.4 |  |
| `fmovies\roomsnds\br7.aif` | 1.1 | Place 7 in the list of FIND13, "nothing". No label |
| `fmovies\roomsnds\car.aif` | 7.6 |  |
| `fmovies\roomsnds\dr7.aif` | 0.8 | Place 7 in the list of FIND16, "nothing". No label |
| `fmovies\roomsnds\fr10.aif` | 1.4 |  |
| `fmovies\roomsnds\fr11.aif` | 0.9 |  |
| `fmovies\roomsnds\fr12.aif` | 1.2 |  |
| `fmovies\roomsnds\gotoroom.aif` | 4.9 |  |
| `fmovies\roomsnds\kn1.aif` | 2.2 |  |
| `fmovies\roomsnds\kn10.aif` | 1.9 |  |
| `fmovies\roomsnds\kn2.aif` | 1.6 |  |
| `fmovies\roomsnds\kn3.aif` | 1.1 |  |
| `fmovies\roomsnds\kn4.aif` | 1.0 | same bytes as `fmovies\roomsnds\att61.aif` (also unused) |
| `fmovies\roomsnds\kn5.aif` | 1.4 |  |
| `fmovies\roomsnds\kn6.aif` | 1.5 |  |
| `fmovies\roomsnds\kn7.aif` | 1.4 |  |
| `fmovies\roomsnds\kn8.aif` | 1.2 |  |
| `fmovies\roomsnds\kn9.aif` | 1.7 |  |
| `fmovies\roomsnds\lb3.aif` | 1.3 | Meant for the second suitcase of FIND5. The port plays it; same bytes as `fmovies\roomsnds\r61.aif`, `fmovies\roomsnds\r63.aif` |
| `fmovies\roomsnds\nw10.aif` | 0.9 |  |
| `fmovies\roomsnds\pl10.aif` | 1.1 |  |
| `fmovies\roomsnds\plane.aif` | 6.6 |  |
| `fmovies\roomsnds\ps2.aif` | 1.0 | Place 2 in the list of FIND8, "box2". Animation without a clickable object |
| `fmovies\roomsnds\pu1.aif` | 0.9 |  |
| `fmovies\roomsnds\pu10.aif` | 1.1 |  |
| `fmovies\roomsnds\pu2.aif` | 0.9 | same bytes as `fmovies\roomsnds\dr9.aif` |
| `fmovies\roomsnds\pu3.aif` | 1.8 |  |
| `fmovies\roomsnds\pu4.aif` | 0.9 |  |
| `fmovies\roomsnds\pu5.aif` | 0.0 |  |
| `fmovies\roomsnds\pu6.aif` | 1.3 |  |
| `fmovies\roomsnds\pu7.aif` | 0.9 |  |
| `fmovies\roomsnds\pu8.aif` | 1.9 |  |
| `fmovies\roomsnds\pu9.aif` | 0.5 |  |
| `fmovies\roomsnds\rocket.aif` | 3.8 |  |
| `fmovies\roomsnds\silent.aif` | 0.1 |  |
| `fmovies\roomsnds\sl2.aif` | 3.7 | Place 2 in the list of FIND9, "can". Animation without a clickable object |
| `fmovies\roomsnds\sn9.aif` | 0.9 | same bytes as `fmovies\roomsnds\pl2.aif` |

### Other

`INSTALL.WAV` in the disc root is used by `SETUP.EXE` only. Asked for but missing on the disc: `sounds\org08.aif`, `org16.aif`, `org17.aif` (spoken help in the kitchen and the rooms).

## 6. Unused cast sounds

CONFIRMED by `unused_members.py` (not in the score, not named in a script of the movie). They sit inside the casts, so `sound playFile` cannot reach them.

| Movie | Sounds |
|---|---|
| `MENU1` | ar7, g2.wav, Kcycle1.aif, Kcycle2.aif |
| `MOV02.CST` | Laugh |
| `MOV03.CST` | Alarm, Boing |
| `MOV04.CST` | clap1.aif |
| `MOV05.CST` | Hit, Liquid |
| `MOV08.CST` | win.aif. Fx1 to Fx8 are named in S192, which only prints them |
| `MOV09.CST` | Gong |
| `MOV15.CST` | Forestlp |
| `MOV16XX` | Select15. Eat is in use: the score plays it from frame 10 |
| `MOV19.CST` | rabbit, Cat1, Pig2, duck, Dog2, Hen2. The script counts 4, because "rabbit" and "duck" are also label names |
| `FIND8`, `FIND11` | Slobs.aif, Bar.aif |

## 7. Unused pictures

The 1,266 bitmaps in `inventory/unused_members.csv` are candidates. Most in `MOV06XX`, `MOV15XX`, `MOV16XX` and `MOV17XX` are shown by member number and are in use. Checked cases are in section 7 of each game document, for example the hand-drawn mice 57 to 77 of `MOV10XX` and the chef poses 45 to 49 of `MOV13XX`.

## 8. Unresolved

- What the solos and room sounds contain, beyond names and durations.
- Which kitchen object or room the KN and PU sounds were made for.
- Whether the frames of game 8 (210 to 322) and the room animations box2 and can draw correctly. Nobody has looked at them running.
- Whether the unused bitmaps of games 6, 15, 16 and 17 include real leftovers.
