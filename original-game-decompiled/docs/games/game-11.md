# Game 11: fill the fridge (MOV11XX.DIR, MOV11.CST)

Main scripts in `director/MOV11XX/projectorrays/MOV11XX/casts/scripts/` (score castLib 3; `members.csv` numbers that library 2). S = ScoreScript, M = MovieScript. Bar rules: game-08.md (sprite 48, `Internal/CastScript 83.ls`, help on channel 1).

## 1. Rules
Put every item on the three fridge shelves without exceeding the limit of a shelf (M2 `hCalcShelfWeight`). No random puzzle, no timer.

| Sprite | Item | Level 1, 2 | Level 3 |
|---|---|---|---|
| 15 | ham | 9 | 15 |
| 16 | ketchup | 3 | 5 |
| 17 | leeks | - | 8 |
| 18 | butter | 4 | 9 |
| 19 | jug | 7 | 13 |
| 20 | pickles | 6 | 12 |
| 21 | vinegar | 3 | 6 |
| 22 | chicken | 8 | 14 |
| 23 | sausages | - | 11 |
| 24 | carrots | 6 | 11 |
| 25 | cabbage | - | 4 |
| 26 | yoghurt | 4 | 8 |
| 27 | orange | - | 7 |

Limits per shelf 20 / 18 / 44. Items 9 / 9 / 13, totals 50 / 50 / 123. Level 1 shows the weights on the items, levels 2 and 3 only while dragging (member +20 / +40). The printed weights agree with the code. Creak from 80 % of the limit.

## 2. Flow
- `start` 6 (S16): first visit plays G11 (mouse down skips) and writes 1, then `l1` 8, `l2` 11, `l3` 14. S31 stores the start positions, the next frame (S4) is the loop.
- S5 mouseUp places the item and calls `hCheckWeight`. Shelf over the limit -> `lowfall` 19..35 (S17-S29 random falling, S3 plays G11L) -> `start`. Count reached -> `cream` 83 -> `cat` 47 -> frame 80 S13 plays G11W -> `quittofind` 129 -> `fmovies\find11`.

## 3. Controls
Mouse drag. S7 mouseDown on items 15-27 parks the item at (700,600) and shows sprite 30, which follows the pointer once per frame. S5 is the mouseUp on sprite 30.
- Shelves: 8 = 334,85,535,115; 9 = 335,161,536,192; 10 = 336,232,532,261. Drop with the pointer at y 100, 176 or 246 and x 420..500.
- Sprite 11 (-4,54,319,199) is the counter: if the dragged picture touches it, or no shelf, the item returns to its start place. Smallest safe pointer x is 369 (chicken).
- Start points level 1: ham (150,118) ketchup (101,85) butter (100,150) jug (235,125) pickles (300,119) vinegar (272,100) chicken (60,102) carrots (49,150) yoghurt (182,140).
- A release that misses sprite 30 leaves the item on the pointer. The next click drops it.

## 4. Win and lose, level 1
- Win: shelf 8: 15, 22, 16 (20). Shelf 9: 19, 20, 24 (19). Shelf 10: 18, 21, 26 (11). Level 2: 15,22 (17) / 19,20,18 (17) / 24,16,21,26 (16). Level 3: 15,22,19 (42) / 20,23,24,18 (43) / 17,26,27,21,16,25 (38).
- Lose: drop 15, 22 and 19 on the same shelf (24 > 20).
- Read `lshelf1..3` to check the placement.

## 5. Sounds
`G11.AIF`, `G11H.AIF`, `G11L.AIF`, `G11W.AIF`. All present. Cast: creak, selectf; Smash2, Lap and pour come from the score.

## 6. Defects
- No reproducible rule defect found. The placement of all 13 items on all 3 shelves with all 18 random height offsets was computed: each item is always counted on the shelf it was dropped on.
- SUSPECTED: at levels 1 and 2 S11 hides channels 17, 23, 25, 27, 28 during `lowfall` and only S3 shows them again. Leaving through the bar in frames 19-35 skips S3. If `visible` survives a movie change, those channels stay hidden in the kitchen, and at level 3 leeks, sausages, cabbage and orange cannot be picked, so 13 items are impossible.
- SUSPECTED: `puppetSound(1, "creak")` is queued per shelf and overwritten by a later shelf. Cosmetic.
- During G11W and G11L the code waits without a skip.

## 7. Unused or hidden
- An older version with a draggable cream jug: M1 `hCLickitems`, S8, S9, S10 (calls `hCLickItems2`, which does not exist), `casts/cream/ScoreScript 6.ls` (`linList`, `gTopMass`). S12 is on sprite 31, which stays at (-469,-406): dropping the cream in the bowl (sprite 7) once started `cream`.
- M30 `hShowVal` (weight on rollOver, `lGame1`, sprite 40) and `hCountTime` are never called. S6 unattached.
- Members leeks/sausages/cabbage/orange with level 1 weights (5, 5, 2, 3; 113, 118, 121, 123) exist and the code has their weights, but levels 1 and 2 do not place them. Bowl 17, cream1 18, cream library bitmaps 3/1, 3/3-3/5 unused.
- `put shelf && vmass` debug output on every placement.

## 8. Fixed tables
Weights are `case` branches 15..27 for both sets, complete. `startpos` has 13 lines (15..27), index `gClick - 14` max 13. Drag members 111-123 and 131-143 complete. `hShowVal` lists have 25 entries (unused).
