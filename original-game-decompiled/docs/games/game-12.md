# Game 12: swap the cheeses (MOV12XX.DIR, MOV12.CST)

Scripts in `director/MOV12XX/projectorrays/MOV12XX/casts/Internal/`. M188 = `MovieScript 188 - StartMovie.ls`, S = ScoreScript. Bar rules: game-08.md (sprite 48, C110, help on channel **2**).

## 1. Rules
Seven plates, plate 4 empty. `plates` holds the piece per plate.

| Level | Start | Goal | Max jump | Direction | Time |
|---|---|---|---|---|---|
| 1 | 1,1,1,0,2,2,2 | 2,2,2,0,1,1,1 | 3 plates | free | none |
| 2 | same | same | 3 | 1 only to the right, 2 only to the left (`noback`) | 300 s from the first click (`maxtime` 18000 ticks) |
| 3 | 1,2,3,0,4,5,6 | 6,5,4,0,3,2,1 | 2 | free | none |

Nothing is random. The goal is `lWinList = [1 x6]` (all six mice happy). Breadth-first search: solvable at every level, shortest 10, 10 and 25 moves.

## 2. Flow
- Frame 1 S104: first visit plays `G12_<level>` on channel 2 (mouse down skips), writes 1. Level 3 -> `l3` 4. Loop on 3 or 5 (S5, calls `timecheck` above level 1).
- S28 mouseUp selects, or moves via `jump`/`jumpleft`, then `checkit`. Win: `hGo` applause, G12W, `quittofind` 136 (S96) -> `fmovies\find12`.
- Timeout (level 2): alarm, 3 s wait, puppets off, `go(1)`, `startMovie()`. Levels 1 and 3 cannot be lost.

## 3. Controls
Click a piece's plate, then click the empty plate. Plates (sprites 27-33): centres (76,309) (153,309) (231,309) (308,309) (384,309) (468,309) (549,309), y 286..332. A second click on an occupied plate deselects. Moves run in blocking timer loops (18 steps of 5 ticks, about 1.5 s). Global `hilited` = selected sprite or 0. No keyboard or drag.

## 4. Win and lose
- Win levels 1 and 2 (from>to): 2>4 5>2 3>5 6>3 7>6 4>7 1>4 3>1 6>3 4>6.
- Win level 3: 2>4 1>2 3>1 2>3 4>2 3>4 5>3 6>5 4>6 2>4 1>2 3>1 5>3 7>5 6>7 4>6 2>4 1>2 3>1 5>3 4>5 2>4 1>2 3>1 4>3.
- Lose level 1: not possible. Level 2: click any plate once and wait 300 s, or set global `maxtime` to a small value.

## 5. Sounds
`G12_1/2/3.AIF`, `G12H.AIF`, `G12W.AIF`. All present. `G12L.AIF` is on the disc and no script plays it. Cast: upanddown, tick (each second at level 2), alarm, applause.

## 6. Defects
1. CONFIRMED: the timeout (`timecheck`) plays only the alarm. The spoken loss line `G12L.AIF` is never used, unlike every other game with a loss.
2. CONFIRMED: `change` uses cast numbers 168+a, 174+a, 180+a, but the film loops are 170-175 (idle), 176-181 (happy), 182-187 (sad): one too low. For a = 1 that is a missing member or the wrong mouse. `checkit` corrects it to happy/sad before `updateStage`, so the wrong picture is not shown, but a mouse with an empty plate is shown sad instead of idle.
3. SUSPECTED: clicking the empty plate before selecting a piece leaves local `select` without a value and runs `the member of sprite select` and `castNum ... + 1` on it. Try: first click on (308,309), at every level.
4. SUSPECTED: `startMovie` sets `visible` of sprites 45 and 46 (clock) to 0 and only `timestart` (level 2) shows them. Channel 46 is the entrance to game 16 in the kitchen (see game-13.md).

## 7. Unused or hidden
- Frames 12-127 (labels "Mice A,B,C Idle loop", "Mice A, B, C in happy loop", "Mice sad") are the source of the film loops. Frames 145-163 with S97/S4 record the jump paths. No `go` leads there.
- S2, S3 empty. `hPuppetsOff`, `gSnd` leftovers. `gLevel` VOID becomes 2.

## 8. Fixed tables
`plates` 7, `animbase`/`lWinList` 6, `jump1-3` 19 points, `jumpleft1-3` 18 points. Jump lists are used by distance 1..3 (= `maxmove`). `down`/`up` = `clickOn` - 26 = 1..7. Pieces stay on their plate after any mix of jumps (offset at most a few pixels, 78 px per plate). Film loops 1..6 complete.
