# Game 17: dots and boxes against the computer (MOV17XX.DIR, MOV17.CST)

Scripts in `director/MOV17XX/projectorrays/MOV17XX/casts/Internal/`. M = MovieScript, S = ScoreScript, C = CastScript. MOV17.CST is castLib 27 here. The rules were also rebuilt as a small simulation (20,000 games per level and playing style). Percentages below come from that model, not from the original program.

## 1. Rules
- 6 x 6 dots, 25 boxes. Draw a line between two neighbouring dots. Whoever draws the fourth side gets the box and another turn. The player starts.
- Levels 1 and 2: 1 point per box. Level 3: box n is worth `nums[n]` = 1 3 6 4 2 / 5 2 5 3 4 / 1 2 4 1 5 / 5 4 6 3 1 / 3 1 4 2 5 (total 82).
- The player must have strictly more points than the computer (M18 `checkthescore`).
- Computer (M25 `findmove`): takes every box with three sides. At level 1 it does this only with a 50% chance per box in every second turn (`gsecondlook`, `random(2)`). Then it looks for a line that gives nothing away (`case1..4`, `case0`), else any line (M40 `anywhere`). Levels 2 and 3 play alike.
- No timer.

## 2. Flow
- 2 -> `puppetoff` 4 (S129, intro G17_<level> on the first visit, writes 1; clears all globals except `gPlayedList` and `gLevel`) -> init 6 (S3), 7 (S11) -> `wait` 8 (S4). Level 3 uses `L3` 10, 11, 12.
- Player's line: `horizline`/`vertline` (M7, M6), animation `movehor` 15 or `movevert` 27, `checkthescore`, then `wait` again after a box, else `restore` 42 (S16) -> 43 (S17) -> `findmove`.
- `player win` 126 -> 144 (S120, G17W) -> 146 (S121) -> `fmovies\find17`, or `menu1` when `test`.
- `computer win` 96 -> 112 (S119, G17L) -> 114 -> `puppetoff`: new game, same level.
- Bar x<40: `quittomenu` 163, writes 1 unless 2.

## 3. Controls
Click two neighbouring dots (S5 on sprite 32). A flower (sprite 33) marks the first dot. Same dot again cancels, a dot that is not a neighbour becomes the new first dot. Centres of the dot zones (40 x 40 px, field "hitlist"):

| Row | y | x of dot 1-6 |
|---|---|---|
| 1 | 74 | 146 217 282 352 420 491 |
| 2 | 125 | 136 212 280 355 427 499 |
| 3 | 176 | 127 208 280 355 432 509 |
| 4 | 228 | 119 199 278 357 437 520 |
| 5 | 285 | 105 196 276 359 444 528 |
| 6 | 352 | 93 190 273 361 448 541 |

The system cursor is hidden in `wait`, and bag sprite 35 follows the pointer. No keyboard, no right button. The bar is sprite 48, help at x>585.

## 4. Win and lose
State: `array[1..25]` sides of each box (0 none, 1 top, 2 left, 3 bottom, 4 right, 5 TL, 6 TB, 7 TR, 8 LB, 9 LR, 10 BR, 11 top missing, 12 left missing, 13 bottom missing, 14 right missing, 15 full), `linesx[(y-1)*5+x]` line from dot (x,y) to (x+1,y), `linesy[(x-1)*5+y]` line from (x,y) to (x,y+1), `scores`, `sqmade`, `player`, `selected`.
- **Short winning test:** in `wait`, call the original debug handler `rerun` (M25). It sets 22 boxes to 22-0. Then click (136,125) (212,125), wait for `wait`; (136,125) (127,176), wait; (217,74) (212,125). The last box ends the game: 25-0, `player win`.
- Real play: complete any box with code 11-14, otherwise draw a line that gives no box a third side. The model beats the computer in points in about 96% of level 1 games. More than half of those run into the first defect below, so a test must be ready to play again.
- Lose at level 1: the surest way is to draw lines that give a box a third side whenever possible and never complete one. Random lines won no game in the model.

## 5. Sounds
`sounds\G17_1..3.aif`, `G17H.aif`, `G17L.aif`, `G17W.aif`: present. Cast: cream2, Note1, Note2, Applause, Laugh. **"chort" (S45) and "ar7" (S189) do not exist** as cast sounds.

## 6. Defects
- CONFIRMED (missing check): M30 `compbox` leaves with `exit` when the computer's box is number 25, before `checkthescore`. `findmove` then leaves without `go`. The game is over and no result is chosen. This is common, about 52-62% of games in the model, because a chain usually ends with a single box taken by the computer.
  SUSPECTED consequence: the playhead runs on from frame 43 through `I win` 62 and `You win` 67 (old frames that jump to a label "quit" that does not exist) to `computer win` 96. **The player loses even with more points** (over 85% of these cases in the model, when the player plays sensibly). Try: play until the computer takes the last box while the player leads.
  Correction: call `checkthescore` before that `exit`.
- CONFIRMED: level 3 can end 41-41. `checkthescore` treats it as a loss without saying so (about 1% of games in the model).
- CONFIRMED: M40 `anywhere` uses `arrind < 20` where 20 is a valid box with a box below. When it draws the bottom of box 20, box 25 does not get its top line. It also does not see that box 25 blocks box 20.
- CONFIRMED: M40 `anywhere` gives an empty box above the new line code 1 (top) instead of 3 (bottom).
- Consequence of both, SUSPECTED: `array` and the drawn lines disagree. Later a player's line on such a box is recorded but gives no animation, no sides and no change of turn, or all lines are drawn with 23 or 24 boxes counted and the game cannot end. The model reaches that dead end in about 0.3-0.5% of sensible games and 2-2.5% of random games.
- CONFIRMED by code, seen in the model: `anywhere` starts with `repeat while (a = 15) or (a < 5)`. If no box qualifies it never ends and the program hangs. It happens mostly at level 1, where the computer leaves three-sided boxes open: about 0.6% of sensible games and 4% of random games. At levels 2 and 3 it is rare.
- CONFIRMED: M40 adds `tp` (top) instead of `lft` (left) to the horizontal target `x2`, so the bag animation for those lines has the wrong length.
- CONFIRMED: S129 `clearGlobals` also removes `gLang` and `test`. After game 17 an English game becomes Dutch in the exit screen and credits.
- SUSPECTED: S98 hides channels 4-28 and 32-48 on the win and nothing shows them again before FIND17 loads. FIND17 uses channels up to 26. Check that all objects and the bar are visible in FIND17 after a real win.

## 7. Unused
- **M25 `rerun`**: developer handler, sets a nearly finished board. Never called.
- Frames 62-69 (S45, S166, S42, S49): old end screens with pictures "icegrig1/2" in sprite 37. Reached only through the first defect. S48 is a copy.
- M167 `makevisable`, S187-S191, S195, S197, S198, S202, S206. They mention labels that no longer exist (logos, screen 2, end, p1lose).

## 8. Fixed lists
| List | Length | Highest index |
|---|---|---|
| `array`, `nums` | 25 | 25 |
| `linesx`, `linesy` | 30 | 30 |
| "hitlist" | 144 items | 36 dots x 4 = 144 |
| Dot position lists in M25, M40, S5 | 6 | 6 |
| Digit members "0".."9" in `addnum` | 10 | tens of 82 = 8 |
| Picture libraries 2-26 | 25 | box 25 |
