# Game 5: MOV05XX (filling glasses)

Sources: `director/MOV05XX/.../Internal/*.ls`, mainly MovieScript 1, and `score.json`. Static reading only.

## 1. Goal and rules
Fill glasses under the tap to marks 1-5. Units 1..5 are fill heights 10, 30, 50, 70, 90 (`units`).

- Level 1: 3 glasses. Level 2: 4 glasses. Each has its own number `random(5)` below it. All must match.
- Level 3: 5 glasses without own numbers. The large glass shows the total of 5 x `random(5)`; the glasses together must hold it.
- Tolerance (`settlecontents`): 6 - level, so 5, 4 or 3 fill steps from a mark snaps to it. Water rises 1 step per frame at the movie rate of 12 fps. Glasses can be topped up, not emptied. No timer.
- Levels 1 and 2 are judged as soon as every glass holds something (`checklevels`: `targets = myfill`). Level 3 is judged after each fill (`checklevel3`): equal wins, more loses, less continues.

## 2. Flow
`startMovie` sets up the round (`setlevel`), plays the intro on the first visit and sets gPlayedList = 1. Level 3 goes to `L3` 5.
`setup` 2 -> loop on 3 (level 3 first on 6) -> tap -> `fill` 12 -> `filling` 19-38 -> `endfill` 39 -> 44 (ScoreScript 30: settle, move the glass back, `setup`, check).
- Win: `dowinthing` -> `quittofind` 47 -> `fmovies\find5`, which writes 2.
- Loss: `dolosething` -> `setup`, `startMovie` -> new numbers.
- Leave: CastScript 107, gPlayedList = 1 unless 2, `quittomenu` 54.

## 3. Controls
Mouse only, mouseUp.
| Glass | Sprite | Click at rest | Levels |
|---|---|---|---|
| 1 | 13 | (409,334) | 1-3 |
| 2 | 17 | (236,338) | 1-3 |
| 3 | 21 | (494,335) | 1-3 |
| 4 | 25 | (158,334) | 2-3 |
| 5 | 29 | (579,334) | 3 |

- Click a glass: it slides under the tap (centre about (317,246)); another glass there first slides back. Click it again: it goes back. Only while `the frame < 8`.
- Tap: sprites 5/6 [279,27,338,81], click (308,54). Starts filling if `oldglass <> 0`. From frame 14 the same click stops it.
- Bar sprite 48, y 445-480: x < 40 leaves, x > 585 help (not while water sounds on channel 1).
- Blocking loops: `wait` (24 ticks or more per slide), the filling of the large glass, win and loss sounds, intro (press stops).

## 4. Win and lose at level 1
Win: read `targets`. For glass g = 1, 2, 3: click it, wait until `oldglass` = 4g+9, click the tap, poll `myfill[g]`, click the tap when it is within 5 of `targets[g]`, wait for frame 3 and `oldglass` = 0. After glass 3 the check runs.
Lose: the same, but stop glass 1 at a mark other than `targets[1]`. The loss comes after all three glasses hold water.
Level 3: make the sum of `myfill[1..5]` equal the sum of `targets[1..5]`, using all five glasses.

## 5. Sounds
Files: `G5_1/2/3.aif` intro, `G5H.aif`, `G5W.aif`, `G5L.aif`. All present. `G5START.AIF` is on the disc and never used.
Cast: Turn and Flow (score), flow, correct, failure. Hit and Liquid are unused.

## 6. Defects
1. CONFIRMED: level 3 shows a wrong total for many rounds. `setlevel` sets the digits only for a total of 20 or 11-19.
   - Total 5-10 (7.9% of rounds): nothing is set, the display reads 00, or the old number after a retry.
   - Total 21-25 (4.0%): it looks for members "11" to "15", which do not exist. The units digit is wrong or missing, or Lingo reports an error.
   - Total 20 (3.9%): only the tens digit is set. After a retry the old units digit stays, for example 27.
2. CONFIRMED: level 3 counts heights, not marks. Height is 20 x mark - 10, so the sum depends on the number of glasses used. Four glasses with the right total can never match, and the needed fifth then overshoots and loses. Three glasses with total - 1, or one glass with total - 2 (totals 5-7), win. If the speech asks for all five glasses, only the second part is a fault.
3. CONFIRMED: `dowinthing` releases only sprite 48. The loop says `puppetSprite(48, 0)` instead of `(x, 0)`, so sprites 10-33, 36 and 40-46 are still puppeted when FIND5 starts. FIND5 has no puppetSprite call. SUSPECTED effect: glasses or digits over the FIND room. Try: win and look at FIND5.
4. SUSPECTED: sprites hidden by `setlevel` stay hidden after leaving (see game-03 defect 3). Channels 10-12, 14, 18, 22, 24 and more are kitchen hotspots.

## 7. Unused or hidden
- `put totfill` and `put tottarget && totfill` (debug). `mygame`, `posH` and `posV` have no use.
- Bitmaps 46-58 (01XW), 99-106 (01XS, 01XT) are a second set of water, tap and splash drawings that the score does not show; 26, 27, 59, 77-80 are not shown either.
- Frames 7-9, 45-46 and 48-53 are empty or unreachable.

## 8. Fixed lists
| Index | List | Length | Highest ID |
|---|---|---|---|
| random(5) | `tlist`, `units`, members "1"-"5" | 5 | 5 |
| glass 1..6 | `myfill`; `targets` created with 5, 6th added by `setAt` | 6 | 6 |
| total 5..25 | digit members "0"-"9" via `string(bigtarget - 10)` | 9 | 15, out of range |
| z 1..16 | large glass marks | 16 | never used, the large glass is not settled |
