# Table limits

Every number that a player or script can choose, and the lists it indexes. The full lists per movie are in section 8 of `original-game-decompiled/docs/games/game-NN.md`, section 7 of `find-rooms.md` and section 11 of `menus-and-saves.md`. S and M are score and movie scripts. Nothing here was run, except where a check is named.

## 1. How limits work in this game

- CONFIRMED: the rules are Lingo. The program has no native table with a game, level or save number as index. The player has its own checks and messages: "Index out of range", "Index is not positive", "Index too big" (`extracted/projector-overlay/projectr.rsr`).
- A read beyond a Lingo list (`getAt`) is a script error, not a read of other memory. Nothing lies behind such a table.
- A write beyond a list (`setAt`) makes the list longer.
- A missing cast member or label gives a wrong picture or no jump. This is the real risk in this game.
- CONFIRMED: there are no updates, add-ons or unlocks. The base release is the complete content. The only thing the port extends is the number of saved games (section 4).

## 2. IDs across the game

| ID | Count | Tables it indexes | Rows | Bounds check | Result |
|---|--:|---|--:|---|---|
| Game 1 to 19 (`mygame`) | 19 | `gSpriteList` (M159) | 19 | loop 1 to 19 | fits |
| | | `gPlayedList`, by position and by name | 19 | loop 1 to 19 | fits |
| | | labels game1 to game19 in `MENU1` | 19 | none | fits, all present |
| | | `sounds\g1.wav` to `g19.wav` | 19 | none | fits, all present |
| | | movies `Mov01xx` to `Mov19xx`, `FIND1` to `FIND19` | 19 each | none | fits, all present |
| Mice found, 0 to 19 | 20 | members mice0 to mice19 (scripts S2) | 20 | none | fits, all present |
| Level 1 to 3 (`gLevel`) | 3 | speech `G<n>_<level>.aif`, labels, `case` branches | 3 | none. Games 9, 12 and 14 use 2 when it is empty, game 13 uses 3 | fits |
| Room object | 6 to 10 per room | `stuff`, by name with `getOne` | 6 to 10 | none, a missing name gives 0 | one miss: "mouse" in `FIND5` (section 5) |
| Solo | 7 | field "markerlist" of `EXIT`, 7 labels, 7 files | 7 | `random(number of lines)` | fits, all present |
| Saved game | 100, unlimited in the port | cast library "temp" | 100 | see section 4 | corrected |
| Player name | any length | member name, line in field "list" | - | none | long names are cut on screen |

## 3. Tables per game

"Highest" is the highest index that can occur.

| Game | Index | Table and rows | Highest | Result |
|---|---|---|--:|---|
| 1 | board `random(8)` | 8 `case` branches per level | 8 | fits |
| 1 | square | `orangelist` 25, one board has 26 | 25 | fits |
| 1 | step | `route` 8 | 7 | fits |
| 1 | oranges | 4 pictures in 4 series | 4 | fits |
| 2 | map | 6, 4 and 4 maps for levels 1 to 3 | same | fits |
| 2 | tile | `solution`, `selected`: 35 on all 14 maps | 35 | fits |
| 2 | hole | labels H, up, scare: 6 each | 6 | fits |
| 3 | tilt | `tiltL`, `tiltR` 36, members l1 to l9 and r1 to r9 | 36, 9 | fits |
| 3 | fruit | `startpos`, made with 14 rows | 16 | grows through `setAt` |
| 3 | pieces on a scale | 6 | 7 | the 7th is caught |
| 4 | symbol | `numbers` 5, 7 and 7 | 45 | **original defect**: a click on a solved cell gave 31 to 45. Corrected, S4 |
| 4 | digit | 10 pictures in 2 series | 9 | fits |
| 5 | glass | `myfill` 6, `targets` made with 5 | 6 | grows through `setAt` |
| 5 | total at level 3 | members "0" to "9" | 15 | **original defect**: totals 21 to 25 asked for members 11 to 15. Corrected, M1 |
| 6 | slice | `array`, `gtrackgrid` 36 | 36 | fits |
| 6 | colour | `totals` 2, 2 and 3. 6 picture libraries of 36 | 2, 2, 3 | fits |
| 7 | card `random(6)` | 6 per level | 6 | fits |
| 7 | ladles | members 1dot to 12dot, Bdot for 0 | 10 | fits |
| 8 | pan, peg | 10 lists of 8 | 8 | fits |
| 9 | block and step | `jab` 891 | 621 | fits. The loop stops at 33 steps |
| 9 | target | field "cubes" 12 lines, 12 pictures | 12 | fits |
| 10 | slot | grids of 12 or 17 | 17 | see below |
| 10 | puzzle | `typelist2` 12, `typelist3` 17, pictures Puzzle1 to 9 | same | fits |
| 11 | item 15 to 27 | `startpos` 13, `case` branches, 13 pictures in 2 series | 13 | fits |
| 12 | plate | `plates` 7 | 7 | fits |
| 12 | mouse | `animbase`, `lWinList` 6. Film loops 3 x 6 | 6 | numbers were one too low. Corrected, M188 |
| 12 | jump step | `jump1` to `3` 19, `jumpleft1` to `3` 18 | same | fits |
| 13 | mistakes, eggs | `required` 5, 8 and 1. Eggs in sprites 5 to 24 | 20 eggs | read through `count`, fits |
| 14 | board | 2, 3 and 4 labels per level | same | fits |
| 14 | fruit | `gSpritePosh`, `gSpritePosv`, by sprite 26 to 44 | 44 | fits |
| 15 | tile | `lGame1` 25, `hlist`, `vlist` 25 | 25 | fits |
| 15 | board | 15 boards, `lScoreList` 15 | 15 | fits |
| 15 | tile picture | base number + 39 | +1000 | **original defect** at level 1: members that do not exist. Corrected, S107 and S164 to S166 |
| 16 | square | `array` 36. Sprites 4 to 38 for squares 1 to 35 | 36 | **original defect**: square 36 pointed at the footprint marker. Corrected, S15 |
| 16 | traps by level | 3 rows: 8, 10, 12 | 3 | fits |
| 17 | box | `array`, `nums` 25. 25 picture libraries | 25 | fits |
| 17 | line | `linesx`, `linesy` 30 | 30 | fits |
| 17 | hit test | "hitlist" 144 = 36 dots x 4 | 144 | fits |
| 18 | ball | `lochs`, `locvs` 30 | 34 | **original defect**: M14 wrote to rows 31 to 34 and to the wrong ball. Corrected |
| 19 | figure, piece | field "shapes" 6 lines of 7 | 6, 7 | fits |
| 19 | rotation | 4 pictures per shape, 2 for shape 6 | 4, 2 | fits |

Game 10, 12-slot puzzles: the loops test sprites 2 to 18, so the index could reach 17 in lists of 12. Sprites 14 to 18 then stand at (-179, 405), outside the reach of the pointer. The code does not check it. Only the position prevents the error.

## 4. More than 100 saved games

The original has room for 100. With 100 names there is no "blank" member and saving fails with a script error (`EXIT` M109). The port replaces `saveinfo` and adds a member with `new(#field, castLib "temp")` when none is free (`source/host/fixes.js`).

Everything indexed by the save number:

| Place | Rows | Room beyond 100 | Evidence |
|---|---|---|---|
| Members of cast library "temp" | 100 on the disc | Yes, a member is added | corrected M109. The case "more than 100 games fit" in `tools/rules.mjs` reaches 104 members (not run for this document) |
| Search for a free member and for equal names | - | Yes, both loops run to `the number of members` | corrected M109 |
| `tmpcastlist` in M109 | list | Not used any more. The new text replaces the handler | corrected M109 |
| Filling the list on screen | - | Yes, the loop runs to `the number of castMembers` | `MENU1` S169 |
| Choice of a line, used as member number | - | Yes. The port refuses numbers below 1 and above `the number of members` | corrected `MENU1` S172 |
| Name test at the start | - | Reads member 1 only | `MENU1` S163, `EXIT` C119 |
| Save data | 2 lines of text | Does not contain the number | M109, S172 |

No other list, picture, sound or label is indexed by the save number (search for `castLib "temp"` in all scripts: `EXIT` C119, M109, M110 and `MENU1` C175 to C178, S163, S169, S172, M159).

Line n loads member n only while no earlier member is without a name. CONFIRMED for the game itself: it fills free members in order and cannot delete one.

UNRESOLVED: the largest text that a Director 5 field can hold. All names stand in the one field "list", so a very long list must end somewhere. This was not looked up in the projector or tried.

## 5. Findings

| Finding | State |
|---|---|
| Game 4 symbol index, game 5 digit members, game 12 film loops, game 15 members + 1000, game 16 square 36, game 18 rows 31 to 34 | corrected in `source/host/fixes.js` |
| 101st save | corrected |
| `FIND5` S97 looks up "mouse", which is not in `stuff`. `getOne` gives 0, so the original asks for `roomsnds\lb0.aif`. That file is not on the disc | **open**. The other 18 rooms have no sound statement at this point |
| Game 10 slot index held only by the position of sprites | no failure known, no check in the code |

## 6. Not done

The request asks to run the writing routines through their full range on the running program. This document is a reading of the code. The run-time part belongs to the port's checks (`tools/check-fixes.mjs`, `tools/check-rules.mjs`).
