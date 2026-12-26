# Game 3: MOV03XX (fruit on the scales)

Sources: `director/MOV03XX/.../Internal/*.ls`, `score.json`, original source text with comments in `members.json` (`scriptText`). Static reading only.

## 1. Goal and rules
Make both pans weigh the same. Weights (`hAdd`): strawberry 50, plum 100, tomato 150, apple 200, orange 250. Six pieces per pan. `checkifdone` runs after each piece that is added.

- Level 1: both pans empty, all five fruits. Win when `gLeftMass = gRightMass`.
- Level 2 (`setL2`, `random(4)`): left pan filled, only the right pan accepts fruit.
- Level 3 (`setL3`, `random(4)`): both pans start filled, only the right pan accepts fruit. Too heavy on the right loses at once.
- A 7th piece on a pan loses (`hOnBal`, all levels). No timer.

| Level, set | Frame | Left | Right at start | Fruits offered | A solution (right pan) |
|---|---|---|---|---|---|
| 2, 1 | 10 | 350 | 0 | straw tomato apple | apple, tomato |
| 2, 2 | 12 | 300 | 0 | plum tomato orange apple | apple, plum |
| 2, 3 | 14 | 550 | 0 | straw plum orange | orange, orange, straw |
| 2, 4 | 16 | 500 | 0 | straw orange apple | orange, orange |
| 3, 1 | 20 | 800 | 250 | straw tomato apple | apple, apple, tomato |
| 3, 2 | 22 | 600 | 100 | straw plum orange apple | orange, orange |
| 3, 3 | 24 | 850 | 250 | straw plum orange | orange, orange, plum |
| 3, 4 | 26 | 750 | 250 | straw orange apple | orange, orange |

## 2. Flow
1 (ScoreScript 164 `startstuff`): first visit plays G3_n, sets gPlayedList = 1 and goes to `run` 136-163, then `endrun` -> `setup`. Later visits fall through to 2.
`setup` 2 (131 `SetUp`) -> `L1` 5 / `L2` 8 / `L3` 18 -> play loop (ScoreScript 130) on frame 6, 10-16 or 20-26.
- Win: G3W, `offpuppets`, `gotofind` 98 -> `fmovies\find3`, which writes 2.
- Loss: `endgame` zeroes the masses, plays G3L, `setup` -> new random set.
- Leave: CastScript 139, gPlayedList = 1 unless 2, `quittomenu` 106.

## 3. Controls
Mouse drag: press on a bowl (ScoreScript 35), sprite 47 follows the mouse once per frame, release (ScoreScript 36) drops it. The fruit counts when its rectangle touches the pan zone (`intersects`).
- Pan zones: left sprite 18 [105,236,192,331], level 1 only, drop at (148,285). Right sprite 17 [422,220,517,326], drop at (470,272).
- Level 1 bowls (y 400): apple x 66, orange x 201, tomato x 476, plum x 347, strawberry x 584.
- Other frames shift the bowls. Read the rect of sprites 45 apple, 43 orange, 41 tomato, 39 plum, 37 strawberry; y is always about 400.
- Take a piece back: click it on the pan (ScoreScript 152). Level 1 both pans, level 2 right pan, level 3 not possible.
- Bar sprite 48, y 446-481: x < 40 leaves, x > 585 help.
- A release while the fruit lags behind the pointer can miss sprite 47; the fruit then keeps following and drops on the next click. Move, wait one frame, release.
- Blocking loops: metfru sound after each piece, G3W, G3L (not skippable), intro and help (press stops).

## 4. Win and lose at level 1
Win: drag an apple to (148,285), wait until `gLeftMass` = 200, drag an apple to (470,272). Equal masses win. The masses differ after the first piece, so nothing happens then.
Lose: drag 7 strawberries to (148,285). At the 7th `gleftnum` is 6 and `endgame` runs.

## 5. Sounds
Files: `G3_1/2/3.aif` intro, `G3H.aif` help, `G3W.aif`, `G3L.aif`. All present.
Cast: selectf (pick up), Metfru (land and take back). Alarm is unused. Boing, Failure, Shake, Success, Swing and Swing2 are used only in unreachable frames.

## 6. Defects
1. CONFIRMED: balancing by taking a piece away does not win. ScoreScript 152 updates mass and scale but never calls `checkifdone`. Example level 1: left apple, right apple and strawberry in the order apple left, strawberry right, apple right, then remove the strawberry. The scale is level and nothing happens. A fix must not count 0 = 0 as a win.
2. CONFIRMED, by the authors: level 1 is trivial. `setL1` sets Ltarget 2 and Rtarget 3, but the tests `gLeftnum = Ltarget` and `gRightnum = Rtarget` are commented out in the original source of `checkifdone`. One equal fruit on each side wins. Compare with speech G3_1 before changing it.
3. SUSPECTED: hidden sprites after leaving. `hSetInvisible` hides sprites 20-25 (level 1) and 28-33 (levels 1, 2). The cast holds a `stopMovie` handler (member 166) that makes all 48 sprites visible again, but it has script ID 0 and is not compiled, so it never runs. The authors clearly expected `visible` to survive a movie change. MENU1 never sets `visible` and uses 22, 24 and 31 as hotspots. Try: leave game 3 from level 1 with empty pans and check the kitchen. The same question applies to games 1, 5, 6 and 7.
4. SUSPECTED, minor: sprite 47 starts as an empty shape at [12,326,144,361]. Pressing there before the first fruit hides the cursor until release.

## 7. Unused or hidden
- Cut content: labels `breakl` 33-55, `breakr` 60-83 and `done` 91 show the scales breaking and fruit shaking loose, with their own sounds. Nothing jumps there. Members 42, 44-51, 54, 75 and 77 used in those frames do not exist, so the scene is incomplete.
- ScoreScripts 17 (`hCheckMass`), 127 (`hAniLevel`) and 132 are not attached; both called handlers do not exist.
- `setuplevels` (MovieScript 126) is an authoring tool that measured the tilt tables. Frames 112-130 look like its reference poses.
- `put "running"` in `startstuff` (debug). Rich text member 113 and Symbol members 81-85 are not used in play.

## 8. Fixed lists
| Index | List | Length | Highest ID |
|---|---|---|---|
| random(4) x2 | frames +2, +4, +6, +8 from L2/L3 | 4 | 4 |
| tnum 1..9 | `tiltL`, `tiltR` (4 per step) | 36 | 36 |
| tnum 1..9 | members l1-l9, r1-r9 | 9 | 9 |
| 1..16 | `startpos`, created with 14 | grows to 16 through `setAt` | 16 |
| piece 1..6 | `lFruitBalance`, `RFruitBalance` | 6 | 6, the 7th is caught |
