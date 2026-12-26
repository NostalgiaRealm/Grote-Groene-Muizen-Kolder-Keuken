# Game 7: MOV07XX (ladles in the cake tins)

Sources: `director/MOV07XX/.../casts/scripts/*.ls` (cast 2) and `casts/Internal/*.ls` (cast 1), `score.json`, task card bitmaps. Static reading only. All 18 cards were compared with the code and agree.

## 1. Goal and rules
A card shows a sum with tin shapes, for example "2 + circle = 6 ladles". Click a tin to add one ladle. One tin is already filled. `random(6)` picks the card on each level. No timer. One ladle too many loses.

Level 1 (`h1Task1-6`, `h1Mix1-6`), fill one tin:

| gtask | Given | Win when |
|---|---|---|
| 1 | rectangle 2 | circle 4 |
| 2 | circle 3 | rectangle 5 |
| 3 | circle 4 | rectangle 5 |
| 4 | circle 5 | rectangle 5 |
| 5 | rectangle 6 | circle 4 |
| 6 | rectangle 4 | circle 4 |

Level 2 (`h2Task`, `h2Mix`), two tins together, both at least 1:

| gtask | Given | Win when |
|---|---|---|
| 1 | rectangle 3 | square + circle = 7 |
| 2 | rectangle 4 | square + circle = 5 |
| 3 | circle 3 | square + rectangle = 7 |
| 4 | circle 2 | square + rectangle = 5 |
| 5 | square 5 | circle + rectangle = 7 |
| 6 | square 4 | circle + rectangle = 6 |

Level 3 (`hCheckMix3`), circle + square + rectangle = target, each at least 1. Tasks 1-6: triangle given 2, 2, 7, 6, 9, 5; target 7, 4, 3, 7, 5, 4.

Reaching the total with a tin still empty loses. Any split with all tins used wins. Adding to the given tin loses.

## 2. Flow
`SETUP` 5 (scripts 14: new card, intro on the first visit, gPlayedList = 1) -> 6 -> `START` 7 (scripts 15 checks and draws the dots each frame) -> tin -> `LADLING1-4` 17/65/111/157 -> counter + 1 on 58/107/154/199 -> `START`.
- Win: `COOKUP` 205 -> 225 G7W -> 255 `hPuppetsOff` -> `quittofind` 330 -> `fmovies\find7`, which writes 2.
- Loss: `COOKCRIES` 262 -> 312 G7L, 5 s wait, dots cleared -> `SETUP`, new random card.
- Leave: CastScript 263, gPlayedList = 1 unless 2, `quittomenu` 320.

## 3. Controls
Mouse only, mouseUp, on frame 7. Clicks during the ladling scene (about 45 frames, 4 s at 12 fps) do nothing.

| Tin | Sprite | Area | Click | Counter | Levels |
|---|---|---|---|---|---|
| triangle | 7 | [1,303,139,370] | (60,335) | gTriangle | 3 |
| circle | 8 | [112,326,280,417] | (196,375) | gCircle | 1-3 |
| rectangle | 9 | [269,368,453,436] | (361,410) | gRectangle | 1-3 |
| square | 10 | [493,346,634,437] | (563,395) | gSquare | 2-3 |

Bar sprite 48, y 445-480: x < 40 leaves, x > 585 help.
Blocking loops: intro and help (press stops), G7W, `hCountTime(5)` after a loss.

## 4. Win and lose at level 1
Win: on frame 7 read `gtask`. Click circle (tasks 1, 5, 6) 4 times or rectangle (tasks 2, 3, 4) 5 times. After each click wait until the counter has gone up and the frame is 7 again.
Lose: click the given tin once: rectangle for tasks 1, 5, 6; circle for tasks 2, 3, 4.

## 5. Sounds
Files: `G7.aif` intro, `G7H1/2/3.aif` help, `G7W.aif` and `G7L.aif` on channel 2. All present.
Cast (score): Stir, Batter (ladling), Chef (win), Moan3 (loss).

## 6. Defects
1. CONFIRMED: the clue on the card never works. Clicking the card (sprite 20, Internal ScoreScript 17) needs `gclue = #false`, but no script ever sets `gclue` before that test, so it is always void. The members it would show, "clue1task1" and so on, do not exist either. Cut feature, no effect on play.
2. SUSPECTED: `hSetTask` hides sprites 7-10 and leaving does not restore them: the triangle (all of levels 1 and 2) and the square (level 1). Channel 10 is the kitchen hotspot of game 18. Try: leave from level 1 and check game 18. See game-03 defect 3.

No unsolvable card, no refused valid split and no softlock found: every ladle adds exactly 1, so the total always lands on win or loss.

## 7. Unused or hidden
- Clue system: `gclue`, sprite 21 (blip), sprite 20.
- `h1Task7` and `h3Task7` are named in the case lists but do not exist; `random(6)` cannot reach them.
- Scripts 6 and 8 (cast 2) are not attached. `gSnd` and `gMix` are not used.
- Bitmaps 11dot and 12dot are never needed (highest count 10). Bitmaps 215 and 216 are not shown.

## 8. Fixed lists
| Index | List | Length | Highest ID |
|---|---|---|---|
| random(6) | cards L1Task1-6, L2Task1-6, L3Task1-6 and the Mix tests | 6 each | 6 |
| ladles | "1dot" to "12dot", plus Bdot for 0 | 12 | 10 (given 9 + 1, on a loss) |
