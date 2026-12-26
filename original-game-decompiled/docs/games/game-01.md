# Game 1: MOV01XX (orange path)

Sources: `director/MOV01XX/projectorrays/MOV01XX/casts/Internal/*.ls` (named below by script number), `score.json`, `MOV01_CST`. Static reading only, nothing here was run. Boards checked by script.

## 1. Goal and rules
5x5 tiles, square n = sprite n+3. Square 1 = splash, bottom left. Square 25 = basket, top right. Walk exactly 8 steps from 1 to 25 over tiles holding oranges.

- Level 1 (`glevel1`, MovieScript 31): `random(8)` board, tiles 0/1/2 oranges, 0 = empty and blocked. Win when `routetaken = route` (exact list, exact order).
- Level 2 (`glevel2`, MovieScript 32): `random(8)`, tiles 1 to 4, same test.
- Level 3 (`glevel3`, MovieScript 33): the same 8 boards as level 2, no route. `target = random(5) + 14` (15..19), shown in field `target`. Win when `total = target` at move 8.
- Inferred rule for levels 1 and 2: collect the most oranges. The stored `route` has the highest possible sum on all 16 boards. No code computes a sum there.
- One try of 8 steps, no timer. A step is valid if `abs(clicked - lastsquare)` is 1 or 5, the square is not in `routetaken`, and it has oranges or is 25 (ScoreScript 22).
- Clicking the last square again undoes it, one undo only (`forward`, `moveback`).

## 2. Flow
| Frame | Label | What |
|---|---|---|
| 2 | setup | ScoreScript 45: intro speech if gPlayedList = 0, then sets it to 1 |
| 3-4 | | ScoreScript 20 loops 4 -> 3; start tile blinks. Waits for a click on sprite 4 |
| 5 | start | ScoreScript 19: clears mouseDownScript, picks the board |
| 6 | game | ScoreScript 36 resets the lists and draws the tiles, then `pause()` |
| 20 | quittomenu | ScoreScript 52 -> menu1 |
| 30 | quittofind | ScoreScript 55 -> `fmovies\find1`, or menu1 if `test` |

- Win: `moveone` -> quittofind. gPlayedList becomes 2 only in FIND1 (ScoreScript 93).
- Loss: `moveone` sets `the mouseDownScript` to "go to frame 5". The next press anywhere gives a new random board.
- Leave: gPlayedList = 1 unless 2, `hPuppetsOff`, quittomenu (CastScript 51).

## 3. Controls
Mouse only, all on mouseUp. No keys, drag, rollOver or right button.
- Start: sprite 4 [49,356,159,437], click (104,397).
- Tile n: column c = (n-1) mod 5, row r = (n-1) div 5. Centre x = 104 + 108c, y = 397 - 78r. Tile size 110x81. Tile 25 = (536,85).
- Bar sprite 45, y 445-480: x < 40 leaves, x > 585 help.
- Blocking loops: intro (press stops sound 1), help (press ends it), win and loss sounds in `moveone` (cannot be skipped).

## 4. Win and lose at level 1
Win: click (104,397), wait for frame 6, read `route`, click its 8 tiles in order. Wait for `lastsquare` to change between clicks. Level 2 is the same.

Lose: click any other legal 8 step path. Then press once for a new board.

| Board | route (win) | Sum | A losing path | Equal-sum paths wrongly refused |
|---|---|---|---|---|
| 1 | [6, 11, 16, 17, 22, 23, 24, 25] | 11 | [2, 3, 8, 9, 14, 19, 20, 25] | - |
| 2 | [6, 11, 12, 13, 14, 19, 20, 25] | 11 | [2, 3, 4, 9, 14, 19, 20, 25] | [[2, 3, 4, 9, 14, 19, 20, 25]] |
| 3 | [2, 3, 4, 9, 14, 19, 24, 25] | 11 | [6, 11, 16, 17, 18, 19, 24, 25] | - |
| 4 | [6, 11, 12, 13, 18, 23, 24, 25] | 10 | [2, 3, 4, 9, 14, 19, 24, 25] | [[2, 3, 4, 9, 14, 19, 24, 25], [2, 7, 12, 13, 18, 23, 24, 25], [6, 7, 12, 13, 18, 23, 24, 25]] |
| 5 | [6, 11, 16, 17, 18, 19, 24, 25] | 12 | [2, 3, 4, 5, 10, 15, 20, 25] | - |
| 6 | [6, 11, 16, 21, 22, 23, 24, 25] | 11 | [2, 7, 8, 13, 18, 23, 24, 25] | - |
| 7 | [2, 3, 4, 9, 14, 19, 24, 25] | 12 | [6, 11, 12, 13, 14, 19, 24, 25] | - |
| 8 | [2, 7, 12, 13, 18, 19, 20, 25] | 12 | [2, 7, 12, 13, 14, 15, 20, 25] | - |

Level 3: search `orangelist` for a legal path to 25 whose first 7 values add up to `target`. Example board 3, target 15: 2,3,4,9,14,19,24,25.

## 5. Sounds
Files: `G1_12.aif` / `G1_3.aif` intro (levels 1-2 / 3), `G1H12.aif` / `G1H3.aif` help, `G1w.aif` win, `G1l12.aif` / `G1l3.aif` loss. All present.
Cast: hang (start), select (step), back (undo or empty tile), clap (win), failure (loss).

## 6. Defects
1. CONFIRMED: level 3 can be unsolvable. Board 1 with target 15 or 16 and board 2 with target 15 or 17 have no legal path to the basket with that sum (exhaustive search). 4 of 40 combinations, so 10% of level 3 rounds.
2. CONFIRMED: level 3 wins without reaching the basket. `moveone` tests only `total = target`, never `sqrclicked = 25`, and ScoreScript 22 adds the 8th tile after the test. Any 8 steps whose first 7 tiles match win. This is also the only way out of defect 1.
3. CONFIRMED: level 1 refuses equally good answers. Boards 2 and 4 have 1 and 3 other paths with the same highest sum (table above).
4. CONFIRMED: row wrap. `abs(diff) = 1` also joins 5-6, 10-11, 15-16 and 20-21, which lie at opposite ends of the board (ScoreScript 22).
5. CONFIRMED: dead end without exit. After one undo `forward = 0`, so a second undo is refused. On every level 2 and 3 board 6,7,8,9,4,3,2 leaves no legal tile, and undo only returns to a tile whose one free neighbour is the dead end. Loss needs 8 moves, so only leaving helps. Level 1 boards 1-7 have such paths too; some use the row wrap.
6. CONFIRMED, cosmetic: the basket is drawn full (member 17) after every 8th step, also on a loss. Both branches in `moveone` set 17; 44 is the empty basket.
7. SUSPECTED: the press after a loss jumps to frame 5 and its mouseUp still reaches the tile below. On frame 5 `moves` is still 8, so a tile next to the last square can run `moveone` again (second loss, or a false level 3 win). On frame 6 a release on tile 2 or 6 counts as the first step. Try: lose, then press and release on a tile next to the last one, and on tile 2.
8. SUSPECTED: `the visible of sprite 46` stays 0 after levels 1 and 2. Nothing in the movie restores it. Sprite 46 is the kitchen hotspot of game 16. Try: leave from level 1 and check game 16 in MENU1. See game-03 defect 3.

## 7. Unused or hidden
- ScoreScripts 21, 34, 35, 37, 40 are attached to no frame or sprite. 21 is an older round start.
- Sprites 5-27 in the score use member 61, which does not exist; the script fills them in. Frames 7-19 and 21-29 are empty.
- `gSnd` is set and never read. `test` skips FIND1.

## 8. Fixed lists
| Index | List | Length | Highest ID |
|---|---|---|---|
| random(8) | case branches in glevel1/2/3 | 8 | 8 |
| square 1..25 | `orangelist` | 25; level 1 board 7 has 26 (extra 0, harmless) | 25 |
| 1..7 | `route` | 8 | 7 |
| oranges 1..4 | members 1-4 plain, 5-8 stepped, 9-12 route shown, 13-16 route and stepped | 4 each | 4 |
