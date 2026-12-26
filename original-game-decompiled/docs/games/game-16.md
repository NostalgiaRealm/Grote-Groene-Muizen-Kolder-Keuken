# Game 16: mouse traps under the floor (MOV16XX.DIR, MOV16.CST)

Scripts in `director/MOV16XX/projectorrays/MOV16XX/casts/Internal/`. M = MovieScript, S = ScoreScript, C = CastScript.

## 1. Rules
- 6 x 6 squares. Start bottom left (square 1), cheese top right (square 36). Hidden traps. The colour of the square the mouse stands on tells how many of the four neighbours hold a trap: green 0, orange 1, red 2 or 3 (S2).
- `array[36]` (M11 `startMovie`): 1 = trap, 2 = on the safe path, 0 = other. Square 1 is bottom left, 6 per row, counting right and up.
- A random path of 9 steps right or up is made first. Then 8, 10 or 12 traps (level 1, 2, 3) go on random free squares from `random(33)+2` (3-35), never 7. A safe path always exists and squares 2 and 7 are always safe.
- No timer. Stepping on a trap loses at once.

## 2. Flow
- Frame 1 `setup` (S26, intro G16 on the first visit, writes 1) -> 2 (S16) -> 3 loop (S14).
- Trap: `hTrap`, all traps shown, g16L -> `lose` 6 (S27): `startMovie` and `setup`. Every try has a new board.
- Cheese: `win` 10 (S29 shows the traps) -> 48 (S9, G16W) -> `quittofind` 63 (S24) -> `fmovies\find16`. S24 ignores `test`, all other games honour it.
- Bar x<40: `quittomenu` 53, writes 1 unless 2.

## 3. Controls
- Click a square next to the mouse (S2). Square n = sprite n+3 (4-38). Click points (x,y):

| Row (bottom to top) | Squares | y | x |
|---|---|---|---|
| 1 | 1-6 | 381 | 88 173 244 322 393 488 |
| 2 | 7-12 | 318 | 100 176 248 322 393 488 |
| 3 | 13-18 | 265 | 111 179 253 322 393 488 |
| 4 | 19-24 | 216 | 125 191 255 322 393 467 |
| 5 | 25-30 | 173 | 135 195 255 322 393 458 |
| 6 | 31-35 | 133 | 142 200 255 322 393 |

  Square 13 (sprite 16) is stored at another place in frame 3, see section 6. Read `the rect of sprite 16` in a run if a click there fails.
- Cheese: sprite 2 [435,124,485,158], click (460,141) while on square 35 or 30 (S13).
- Markers to drag, optional: trap sprite 41 [36,197,79,230] (S15) and footprint sprite 39 [38,249,57,278] (S30). Drop on any square except the one the mouse is on.
- Bar sprite 48, x<40 leave, x>585 help. Clicks during the walking animation are not handled: S2 runs loops that redraw with `updateStage`.

## 4. Win and lose
Read `array` and `square`.
- Win at any level: from `square`, click `square+1` or `square+6` whichever has `array = 2`, until `square` is 30 or 35. Then click the cheese (460,141).
- Lose at level 1: walk over squares that are not 1 to a neighbour of a trap, then click the trap. Every square with `array = 1` that touches the path works.

## 5. Sounds
`sounds\G16.aif`, `G16H.aif`, `G16L.aif`, `G16W.aif`: present. One intro for all levels. Cast: Micerun, Drop2, trap1.

## 6. Defects
- CONFIRMED: S2 allows a step when the number differs by 1. That includes 6 to 7, 12 to 13, 18 to 19, 24 to 25 and 30 to 31, so the mouse can jump from the right edge to the left edge one row up, and back.
- CONFIRMED: `startMovie` after a loss does not clear `gtagged`, `gClickLast` or `ind`. If the last square carried a footprint marker, the first square of the next board changes into a footprint after the first step.
- CONFIRMED: S15 tests sprites 4-39. Number 36 gives sprite 39, the footprint marker. Dropping the trap marker on it turns the footprint marker into a trap picture. The movie has to be left to restore it.
- CONFIRMED: walking animations wait with `repeat with vY = 1 to 10000`. Their speed depends on the processor. On a modern machine they are almost instant.
- SUSPECTED: square 13 (sprite 16) has another position in frame 3 than in frame 2. Since the sprites are puppets from frame 2 on, the frame 2 position probably stays. Check that square 13 is visible and clickable in the third row.
- The missing `global array` in S13 is not a defect: `getAt(array, ...)` finds the global by name, as in game 17.

## 7. Unused
M21 `doit`, S2 `countTime`, sounds Eat and Select15, the text "1 trap", level buttons 1, 2, 3 (members 6-8), bitmaps 80-91 and 119-128.

## 8. Fixed lists
| List | Length | Highest index |
|---|---|---|
| `array` | 36 | 36 |
| `[8,10,12]` traps | 3 | level 3 |
| Sprites 4-38 for squares 1-35 | 35 | S15 also tries 36, see section 6 |
| Animation members 151-158, 161-171, 181-190, 201-218, 221-224 | fixed | fixed |
