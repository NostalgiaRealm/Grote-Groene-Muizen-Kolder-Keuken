# Game 10: cutlery patterns (MOV10XX.DIR, MOV10.CST)

Scripts in `director/MOV10XX/projectorrays/MOV10XX/casts/Internal/`. S = ScoreScript, M15 = MovieScript 15. Bar rules: game-08.md (sprite 48, C19, help on channel 1).

## 1. Rules
Lay knives (type 1), spoons (2) and forks (3) from the tray on grid slots so that the pattern equals the small example (sprite 20). `opegrid` holds per slot 1 = empty horizontal, 2 = empty vertical, 3 = filled horizontal, 4 = filled vertical. Win: `opegrid = targetgrid`. Every accepted drop adds 1 to `movesmade`. `movesmade = changes` without a match loses. At levels 2 and 3 equal types may not lie on neighbouring slots (`checktype`, fields typelist2/typelist3, both symmetric).

S2 picks `random(3)`: level 1 puzzles 1-3, level 2 puzzles 7-9, level 3 puzzles 4-6.

| Puzzle | Tray sprites (type) | Target slots | Moves | Valid colouring (slot:type) |
|---|---|---|---|---|
| 1 | 22(1) 24(3) 26(2) 28(1) 31(1) | 2 4 6 9 11 | 6 | free |
| 2 | 26(2) 30(3) 32(2) 33(3) | 4 8 9 12 | 5 | free |
| 3 | 22(1) 24(3) 26(2) 28(1) 31(1) | 2 4 6 8 12 | 6 | free |
| 4 | 22(1) 24(3) 26(2) 32(2) 33(3) 35(2) 38(2) | 4 6 8 10 13 15 16 | 8 | 4:1 6:3 8:3 10:2 13:2 15:2 16:2 (3 solutions) |
| 5 | 23(2) 24(3) 25(1) 27(3) 28(1) 31(1) 34(1) 35(2) 38(2) | 1 3 5 7 9 11 12 15 16 | 10 | 1:1 3:1 5:1 7:1 9:2 11:2 12:2 15:3 16:3 (20) |
| 6 | 22(1) 23(2) 25(1) 27(3) 29(2) 32(2) 33(3) 35(2) 36(3) 37(1) 38(2) | 1 3 4 6 8 10 11 12 13 15 16 | 14 | 1:1 3:2 4:1 6:2 8:2 10:2 11:2 12:1 13:3 15:3 16:3 (32) |
| 7 | 22(1) 23(2) 26(2) 27(3) 28(1) 30(3) 31(1) 33(3) | 2 3 5 6 8 9 10 12 | 10 | 2:1 3:1 5:1 6:2 8:3 9:2 10:3 12:3 (56) |
| 8 | 22(1) 23(2) 24(3) 28(1) 31(1) 32(2) | 2 3 4 8 10 12 | 6 | 2:1 3:1 4:2 8:3 10:2 12:1 (6) |
| 9 | 22(1) 24(3) 25(1) 26(2) 27(3) 28(1) 29(2) 31(1) 33(3) | 1 2 3 4 6 7 9 11 12 | 12 | 1:1 2:2 3:1 4:2 6:1 7:3 9:1 11:3 12:3 (10) |

All nine targets match the pictures, tray count equals target count, and an exhaustive search found solutions for all. Puzzle 8 leaves no spare move.

## 2. Flow
- Frame 1 S18. First visit: plays `G10_<level>`, writes 1, sets `the mouseDownScript`, `go("run")` 34..80, S23 `endrun` -> `go("l" & gLevel)`. Later visits and every retry: `go("l" and gLevel)` (defect 1).
- `l1` 2, `l2` 5, `l3` 9: S2 calls `SetUp`, the next frame is the loop (S16).
- Win: `checkifright` plays gong and G10W, `quittofind` 28 (S14) -> `fmovies\find10`. Loss: Trumpet2 and G10L, `go(1)`, new random puzzle.

## 3. Controls
Mouse drag. S20 (tray sprites 22-40, drag sprite 41) and S17 (slots 2-18, drag sprite 19) loop in `repeat while the mouseDown` with `updateStage`. The mouseUp must land on the drag sprite. The dragged picture must touch exactly one empty slot line. A piece turns to fit the slot.
- Slot s = sprite s+1. Slot centres, levels 1 and 2: horizontal 1 (220,30) 2 (410,30) 3 (220,220) 4 (410,220) 5 (220,410) 6 (410,410); vertical 7 (130,120) 8 (320,120) 9 (510,120) 10 (130,310) 11 (320,310) 12 (510,310).
- Level 3: horizontal 1-9 at x 120,310,510 for y 30,220,410; vertical 10-13 at x 30,220,420,600 for y 120, 14-17 same x for y 310.
- Tray centres, levels 1 and 2: 22 (26,121) 23 (620,120) 24 (50,120) 25 (608,120) 26 (78,121) 27 (594,120) 28 (108,120) 29 (26,290) 30 (50,290) 31 (78,290) 32 (100,290) 33 (585,290).
- Tray centres, level 3 (frame 10): 22 (125,121) 23 (245,323) 24 (149,120) 25 (265,120) 26 (173,120) 27 (285,323) 28 (193,120) 29 (305,120) 31 (145,324) 32 (335,120) 33 (105,320) 34 (355,120) 35 (477,120) 36 (375,320) 37 (385,120) 38 (535,120).

## 4. Win and lose, level 1
- Win: read `targetgrid` (or `changes` = 5 -> puzzle 2). Drag each tray piece of the table to a different target slot centre. Puzzle 1: 22->2, 24->4, 26->6, 28->9, 31->11. Puzzle 2: 26->4, 30->8, 32->9, 33->12. Puzzle 3: 22->2, 24->4, 26->6, 28->8, 31->12.
- Lose: put the first piece on slot 1 (never a target at level 1), then move it between slots 1 (220,30) and 3 (220,220) until `movesmade` = `changes`.

## 5. Sounds
`G10_1/2/3.AIF`, `G10H.AIF`, `G10W.AIF`, `G10L.AIF`. All present. Cast: select, gong, Trumpet2.

## 6. Defects
1. CONFIRMED: S18 uses `go("l" and gLevel)` where `endrun` has `&` (bytecode `and` at offset 70). The label is never built, so every retry and every return visit misses `l2`/`l3`. SUSPECTED effect: result 0 or 1 used as frame number. Either frame 1 loops, or the movie runs on into frame 2 (`l1`). At level 3 the `l1` layout puts tray pieces at x 26-108 over slots 10 and 14, stacks 35-40 around (365-415,120), and the example picture (547,369,629,436) covers slots 9 and 17. Try: level 3, lose once.
2. CONFIRMED: in `setupgrid` the vertical loop's else branch blanks `sprite x` (a slot, overwritten on the next line) instead of `sprite starters`. A tray piece of the vertical group left over at a loss stays in the tray for the next puzzle and gives extra pieces. Reproduce: puzzle 1 or 3, lose without using 28 or 31, get puzzle 2.
3. CONFIRMED, levels 2 and 3: when a dropped piece touches two empty slots, `snaptogrid`/`snaptogrid2` reject it after `typegrid` was already changed. The first slot keeps a type with no piece on it, and for a moved piece its own slot loses its type. Later legal drops next to the phantom are refused and illegal ones next to the old slot are accepted, until that slot is refilled. Reproduce: drop a spoon at (300,60).
4. CONFIRMED by event routing: releasing over the bar (y >= 445, x 40..585) sends mouseUp to sprite 48. `snaptogrid` never runs, the piece hangs at the release point and its slot or tray place is already blank. The next pick-up overwrites the drag sprite and that piece is gone, so the pattern cannot be completed. Only using up the moves resets it.
5. CONFIRMED, small target: empty slots also carry S17. Grabbing the 1 px line of an empty slot and dropping it on another empty slot marks that slot filled (3 or 4) without a piece and turns an empty horizontal slot (1) into a vertical one (2).
6. SUSPECTED: `puppetSound(1, "gong"/"Trumpet2")` is not followed by `updateStage` before the blocking wait on channel 2, so it may start only after the spoken line.
7. SUSPECTED: `the mouseDownScript` stays "sound stop 1" when the player leaves during `run`.

## 7. Unused or hidden
Mouse animation bitmaps 01M0008-01M0028 (members 57-77) and rich text 21 are not used. `x1`, `v1` and the h = 2 / v = 2 grids have no puzzle (a 2-column grid would leave `add` unset). Unused global writes: `mysetup`.

## 8. Fixed tables
- `opegrid`/`startgrid`/`targetgrid`/`typegrid`: 12 entries (3x3 puzzles) or 17 (4x3). The drop loops test sprites 2..18, so index up to 17. For the 12-entry puzzles sprites 14..18 stand at (-179,405) and cannot be touched. Bounds hold only because of that position.
- typelist2: 12 lines, typelist3: 17 lines. Members Puzzle1-9 and types 1..3 (`ver1-3`, `hor1-3`) complete.
