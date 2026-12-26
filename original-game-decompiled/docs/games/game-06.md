# Game 6: MOV06XX (sharing the cake)

Sources: `director/MOV06XX/.../Internal/*.ls`, `score.json`, original comments in `members.json`. Static reading only. Adjacency code and solvability tested with a script.

Cast numbers in the score and Lingo follow the cast list: 1 Internal, 2 cherries, 3 walnuts, 4 buttons, 5-7 the same three selected, 8 mov06. `members.csv` numbers them differently (Internal = 8).

## 1. Goal and rules
6x6 slices. Cut the cake into equal connected groups with the same number of each topping.

| Level | Script | Group (`target`) | Per topping | Groups | Layout (`array`) |
|---|---|---|---|---|---|
| 1 | 91 setup, 3 play | 4 | 2 + 2 | 9 | fixed |
| 2 | 2 setup, 3 play | 6 | 3 + 3 | 6 | shuffled, 18 + 18 |
| 3 | 2 setup, 9 play | 6 | 2 + 2 + 2 | 6 | shuffled, 12 + 12 + 12 |

A slice is accepted when its topping is not full (`totals`) and it touches a selected slice, diagonals included. A refused slice gives a splat and changes nothing. Only the last chosen slice can be deselected. A full group is eaten at once. No timer, no try limit, no automatic loss.

## 2. Flow
1 (ScoreScript 4: intro, gPlayedList = 1) -> `level1` 17/18, `level2` 6/7 or `level3` 10/11. The setup frame puppets the slices, the next frame pauses.
- Win: `clrs = 36 / target` -> puppets off, all sprites visible, `success` 25 (ScoreScript 83 plays G6W) -> 68 (80 waits for the sounds) -> `quittofind` 96 -> `fmovies\find6`, which writes 2.
- Loss: only the restart button (ScoreScript 8) when `clrs > 0`: G6L, same layout again.
- Leave: CastScripts 87/95/98/99, gPlayedList = 1 unless 2, `quittomenu` 86.

## 3. Controls
Mouse only, mouseUp. No keys, drag, rollOver or right button.
Slice s = sprite s+4 = `array[s]`. Columns 5 and 6 are swapped in the sprite order: s = 5, 11, 17.. is the right edge, s = 6, 12, 18.. the column before it. (The setup frame puppets that order and the puppets should keep it on the play frame, whose own score order is not swapped. Check `the memberNum of sprite 9`: 6 is as described.)

Points inside the visible part of each slice, whatever its topping:

| Row | s 1st | 2nd | 3rd | 4th | 5th column | 6th column |
|---|---|---|---|---|---|---|
| 1 | 1 (227,81) | 2 (275,80) | 3 (303,78) | 4 (353,79) | 6 (404,76) | 5 (466,75) |
| 2 | 7 (212,108) | 8 (266,108) | 9 (321,107) | 10 (352,107) | 12 (406,107) | 11 (476,106) |
| 3 | 13 (187,140) | 14 (250,139) | 15 (292,141) | 16 (373,140) | 18 (441,140) | 17 (494,139) |
| 4 | 19 (159,180) | 20 (226,182) | 21 (300,180) | 22 (373,178) | 24 (446,180) | 23 (517,179) |
| 5 | 25 (132,235) | 26 (209,239) | 27 (295,230) | 28 (373,228) | 30 (440,233) | 29 (528,235) |
| 6 | 31 (74,374) | 32 (168,374) | 33 (270,367) | 34 (368,360) | 36 (474,357) | 35 (572,369) |

Restart: sprite 42 [17,11,86,54], click (51,32). Bar y 446-481: x < 40 leaves, x > 585 help.
Blocking loops: intro, help, and the wait for `select` before each bite.

## 4. Win and lose at level 1
Win: on frame 18 click these slices (s numbers) in this order and wait for `selected = []` after each group:
1 2 3 8 | 7 13 14 9 | 4 6 5 10 | 12 11 16 18 | 15 22 24 17 | 23 30 28 35 | 29 36 34 33 | 19 20 21 26 | 25 31 32 27.
Lose: eat the first group (1 2 3 8), then click (51,32).
Levels 2 and 3: read `array` and solve it. The solver found a division for 120 of 120 random boards at each level.

## 5. Sounds
Files: `G6.aif` intro, `G6H.aif`, `G6W.aif`, `G6L.aif` (channel 2). All present.
Cast: select, splat, bite, failure2; Eat, Belch3, Sigh3 in the success scene.

## 6. Defects
1. CONFIRMED: a touching slice can be refused. The edge test in ScoreScripts 3 and 9 is meant to skip a slice on the other side of the cake, but it does `exit repeat` with `adj = 0`, so later selected slices are not looked at. A slice at the left or right edge is refused when an opposite edge slice comes earlier in `selected`. Example levels 2 and 3: a straight row taken from left to right; the sixth slice splats. Of the 32 proper orders for one row only 16 are accepted. Every group has some accepted order, so this is never a dead end. It needs groups six wide, so level 1 is safe. Fix: `next repeat` instead of `exit repeat`.
2. Note, by design: the game does not detect that the rest of the cake can no longer be divided; the player must use restart. Restart does nothing while `clrs = 0`, which is harmless because slices can be deselected.
3. SUSPECTED: leaving with eaten slices keeps those sprites hidden. Only the win resets `visible`. All slices use channels 5-40, which hold most kitchen hotspots. Best test for the question in game-03 defect 3: eat two groups, leave, look at the kitchen.

ScoreScripts 4 (`gPlayedList`) and 8 (`lselectedcast`) lack a global declaration. For `gPlayedList` the bytecode passes the name, exactly as MENU1 ScoreScript 2 does, so the intro should work. `lselectedcast` is not cleared on restart, which has no effect because the test scripts do not read it.

## 7. Unused or hidden
- ScoreScript 84 is an older version for groups of 4, attached only to frame 4. ScoreScript 10 is an older level 3 that ends with `put "success"` and `halt`. 81 and 88 are not attached.
- Frame 3-4 is an unlabelled older play frame. Nothing jumps there; frame 1 always branches to a level.
- `wrong` only does `put "wrong"` (debug). `gtrackgrid` and `gtrackt` are debug lists.
- Button member 8:7 and shapes 8:6 and 8:85 are left over.

## 8. Fixed lists
| Index | List | Length | Highest ID |
|---|---|---|---|
| slice 1..36 | `array`, `gtrackgrid` | 36 | 36 |
| topping 0..2 | casts 2-4 and 5-7, 36 slices each | 3 | 2 |
| c-1 | `totals` | 2 on levels 1-2, 3 on level 3 | 2, 2, 3 |
| gLevel | labels level1-3 | 3 | 3 |
