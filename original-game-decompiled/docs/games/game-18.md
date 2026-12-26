# Game 18: push the balls into the corners (MOV18XX.DIR, MOV18.CST)

Scripts in `director/MOV18XX/projectorrays/MOV18XX/casts/Internal/`. M = MovieScript, S = ScoreScript, C = CastScript.

## 1. Rules
30 balls lie on a table. The pointer pushes them away. A ball that lies fully inside the corner of its own colour counts. Reach the target exactly.

| Level | Red | Yellow | Blue | Target (S36) | Extra |
|---|---|---|---|---|---|
| 1 | 2 | 3 | 4 | 20 + 3 x random(4): 23 26 29 32 | |
| 2 | 4 | 3 | 5 | 30 + 3 x random(4): 33 36 39 42 | hole in the middle removes balls |
| 3 | 4 | 3 | 6 | 40 + 3 x random(4): 43 46 49 52 | hole also subtracts the ball's value, 120 s |

Start positions are fixed. At levels 2 and 3 red balls move at 75% and yellow balls drift by (+1,+1).

## 2. Flow
- `setup` 1 (S36) -> `level1` 5, `level2` 13, `level3` 20 (S8: reads positions, sets `maxtime`, intro G18_<level> on the first visit, writes 1) -> 6, 14, 21 (S9: `pause`, all play in `on idle`).
- `total = target` (M13): Gong, G18W -> `quittofind` 40 (S10) -> `fmovies\find18`, or `menu1` when `test`.
- `total > target`: G18L -> `setup`. New random target, same level.
- Level 3, time up (M23): alarm, 3 s wait, G18L -> `setup`.
- Bar x<40: `quittomenu` 30, writes 1 unless 2.

## 3. Controls
- **Only the position of the mouse, no click.** Push = 7000 / distance squared, at most 5 px per idle, along the line from pointer to ball. Below 0.5 px nothing moves, so the reach is about 118 px.
- Corners: red sprite 40 [56,58,227,228], blue sprite 36 [443,10,616,184], yellow sprite 38 [238,256,409,426]. The ball must be `within`, 18 px wide balls so the centre must be 9 px inside.
- Hole (levels 2 and 3): sprite 35 [314,152,372,212], touching is enough.
- Fields: total sprite 45 [508,447,554,477], target sprite 48 [415,451,461,473], time left sprite 44.
- Bar sprite 42 [-1,442,639,482], x<40 leave, x>585 help. The balls also react while the pointer goes to the bar.
- Touch or controller: a visible pointer that moves without pressing is required.

## 4. Win and lose
Read `total`, `target`, `lochs[channel-4]`, `locvs[channel-4]`, `contained`. Channels 5-14 red, 15-24 blue, 25-34 yellow.

Start centres at level 1 (channel=x,y):
red 5=114,235 6=237,190 7=209,253 8=355,123 9=465,290 10=435,367 11=555,303 12=176,395 13=445,227 14=263,115; blue 15=412,27 16=236,154 17=55,40 18=158,313 19=461,409 20=323,150 21=408,278 22=104,326 23=238,42 24=72,402; yellow 25=318,43 26=319,96 27=214,297 28=146,256 29=460,379 30=441,302 31=484,233 32=405,168 33=408,81 34=374,245.

Method: to move ball B to the centre of its corner C, put the pointer about 35-40 px from B on the line from C through B, on the far side. Wait an idle, read the new position, repeat. Corner centres: red (141,143), blue (529,97), yellow (323,341).
- Win at level 1, count: 23 = 5 blue + 1 yellow. 26 = 5 blue + 2 yellow. 29 = 5 blue + 3 yellow. 32 = 8 blue. Near the end take the ball that gives exactly `target - total`, and keep the pointer away from other balls near their corner. Red (2) and yellow (3) can fill any remainder except 1. **A remainder of 1 cannot be won**, avoid `total = target - 1`.
- Lose at level 1: push balls in until `total = target - 1`, then one more. Or go from `target - 2` or `target - 3` with a blue ball.

## 5. Sounds
`sounds\G18_1..3.aif`, `G18H.aif`, `G18L.aif`, `G18W.aif`: present. Cast: pop, back, Gong, alarm, tick.

## 6. Defects
- CONFIRMED: M14 `movenext`, upper edge: `setAt(locvs, ball, ...)` should be `ball - 4`. It overwrites the stored height of the ball four channels further. That ball jumps vertically on its next move. For `ball` 31-34 the list grows beyond 30 entries.
- CONFIRMED: after an overshoot M13 sets `total` to 0 but does not write the field. The old total stays on screen until the next ball reaches a corner or hole.
- CONFIRMED: level 3 sets `maxtime` in S8 before the intro speech, so on the first visit the speech uses up playing time.
- CONFIRMED: with `total = target - 1` the level cannot be won at level 1, since no ball is worth 1 and nothing subtracts. At level 2 (values 4, 3, 5) the same holds for 1 and 2 points left. At level 3 the hole can lower the total again. The player gets no message and can only overshoot or leave.
- SUSPECTED: a ball that fell in the hole goes to (-200,-200), but `lochs` and `locvs` keep the old values. Yellow balls drift every idle at levels 2 and 3, `moveball` then uses the stored position, and the ball comes back next to the hole. Try: level 2, push a yellow ball in the hole and watch.
- SUSPECTED: after win or loss `go` is called inside `moveball`, which runs in a loop over all balls in S9. The loop continues with the remaining balls and can count another one. Try: overshoot with two balls at a corner and see whether G18L plays twice.
- CONFIRMED: the push is applied once per idle event without any clock, so ball speed follows the speed of the machine. The port needs a fixed rate for this handler.

## 7. Unused
M13 variable `c`. No uncalled handlers of interest. `hCountTime(2)` runs only while the gong still sounds.

## 8. Fixed lists
| List | Length | Highest index |
|---|---|---|
| `lochs`, `locvs` | 30 | channel 34 - 4 = 30, but M14 can write up to 34 (section 6) |
| `array` in S9 | balls not yet counted | rebuilt on each idle |
