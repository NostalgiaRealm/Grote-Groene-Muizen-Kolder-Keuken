# Game 4: MOV04XX (symbol sums)

Sources: `director/MOV04XX/.../Internal/*.ls`, `score.json`. Static reading only. Grid generator re-implemented and sampled.

## 1. Goal and rules
4x4 grid of symbols. Row totals stand on the right, column totals below. Each symbol hides one digit. Click a symbol, type its digit. All symbols solved = win.

| Level | Digits (`numbers`) | Symbols in use | Largest total | Wrong answers until loss (`maxwrong`) |
|---|---|---|---|---|
| 1 | 1-5 | up to 5 | 10 | 3 |
| 2 | five of 1-7 | up to 5 | 20 | 2 |
| 3 | five of 3-9 | up to 5 | 30 | 1 |

`buildgrid` (MovieScript 10): shuffles `numbers` with 50 random moves, then level + 1 times per row puts symbol `random(5)` in column `random(4)`. `testgrid` rejects empty or too high lines, and on levels 2 and 3 lines with one symbol. Symbol set is `random(2)`: members 31-35 or 37-41. No timer.

## 2. Flow
`begin` 6 -> `b2` 7 (ScoreScript 6 `startgrid`) -> `b3` 8 (ScoreScript 3: intro once, sets gPlayedList = 1, loops) -> click -> `input` 16 (ScoreScript 5 loops, takes keys).
- Right digit: symbol squares show the digit, back to `b3`.
- Win: pfright, 1 s, G4W, `hPuppetsOff`, `quittofind` 32 -> `fmovies\find4`, which writes 2.
- Wrong digit: pfwrong, `gwrong` + 1. At `maxwrong`: G4L, `gwrong` = 0, `begin` -> new grid.
- Leave: CastScript 56, gPlayedList = 1 unless 2, `quittomenu` 24.

## 3. Controls
- Mouse (mouseDown, ScoreScript 4): cell row r, column c (1..4) = sprite 4(r-1)+c+1. Click x = 103, 209, 306, 408 and y = 73, 155, 236, 318.
- Keyboard is required: `keyDown` in ScoreScript 5 reads `value(the key)`, digits 1-9, on frame `input` only. Other keys do nothing. There is no on-screen way to enter digits, so touch and controller need one.
- The chosen symbol flashes with "?" every 15 ticks.
- Bar sprite 48, y 445-480: x < 40 leaves, x > 585 help.
- Blocking loops: intro, help (press stops), pfwrong, G4W, G4L (not skippable).

## 4. Win and lose at level 1
Win: on frame 8 read `grid` and `numbers`. For each symbol z that occurs in `grid`: click a cell holding z, wait for frame 16, type `numbers[z]`, wait for frame 8 (or 32 after the last one).
Lose: click any symbol, type a wrong digit (for z use any digit other than `numbers[z]`), wait for the sound, repeat until 3 wrong. `gwrong` counts over the whole grid and is not reset by a right answer.

## 5. Sounds
Files: `G4.aif` intro, `G4H.aif`, `G4W.aif`, `G4L.aif`. All present.
Cast: swirl.aif (new grid), click.aif, pfright.aif, pfwrong.aif. clap1.aif is unused.

## 6. Defects
1. CONFIRMED: typing after a click on a solved cell indexes out of range. ScoreScript 4 accepts the solved digit bitmap (members 67-75) as a symbol, so `oldsymb - symbolset` is 31 to 45. The next digit key runs `getAt(numbers, z)` on a list of 5 or 7, a Lingo runtime error. How the projector shows it needs a run. Try: solve one symbol, click it again, press 1.
2. CONFIRMED by simulation: some grids have more than one valid answer, and the other one costs a try. About 0.3% at level 1, 0.9% at level 2, 0.7% at level 3 (3000, 3000 and 1000 grids, digits limited to the level's set). At level 3 that is an immediate loss.
3. CONFIRMED, minor: a click on an empty cell leaves its ink at 3, because ScoreScript 4 exits before restoring 36. The empty member is 1x1, so it is hard to hit.

## 7. Unused or hidden
- ScoreScripts 8, 14, 16, 29, 54, 55, 94, 105, 106 are not attached. They drove a red/green/yellow hover menu with three buttons (probably level choice). Its members (red1-3, green1-3, yellow, green) do not exist.
- `finished` (MovieScript 22) is an older win test, never called. Level 0 in `startgrid` is unreachable. Bitmap 78 is a second "?".
- `gTrack` is only a work list. No debug output.

## 8. Fixed lists
| Index | List | Length | Highest ID |
|---|---|---|---|
| symbol 1..5 | `numbers` | 5 / 7 / 7 | 5, but see defect 1 |
| symbol 0..5 | members 30-35 and 36-41 | 6 each | 5 |
| digit | members 0-9 (42-51), "1-" to "0-" (67-76) | 10 | 9 |
| total | two digit sprites | 99 | 30 |
