# Game 19: tangram (MOV19XX.DIR, MOV19.CST)

Scripts in `director/MOV19XX/projectorrays/MOV19XX/casts/Internal/`. M = MovieScript, S = ScoreScript.

## 1. Rules
- Put seven pieces in the outline. Each piece must have the right rotation.
- Level 1: cat or duck. Level 2: pig or dog. Level 3: hen or rabbit (S20, `random(2)`).
- Pieces are sprites 6-12. Their shapes come from the field "shapes". The start rotation is `random(4)`, for shape 6 (the square) `random(2)` (S12).
- No timer, no tries, **no way to lose**.

## 2. Flow
- `setup` 2 (S20) -> figure label 3 / 10 / 18 / 28 / 40 / 52 (S12) -> next frame (S13: intro on the first visit, writes 1, `pause`).
- Seventh piece placed: `done1..6` 7 / 14 / 22 / 32 / 44 / 56 (S10, G19W) -> `quittofind` 76 (S23) -> `fmovies\find19`, or `menu1` when `test`.
- Bar x<40: `quittomenu` 66, writes 1 unless 2. x>585 help.

## 3. Controls (S16)
- Click without moving (less than 2 px): rotate, 4 -> 3 -> 2 -> 1 -> 4. The square switches between 1 and 2.
- Drag: the piece hangs with its centre on the pointer. It snaps while the button is still down, when the pointer is less than 5 px from the target in both directions and the rotation is right. Otherwise it stays where it is released.
- S16 stays in `repeat while the mouseDown`. The pointer must stop on the target for at least one pass before release.

## 4. Win
Each cell: start centre of the piece -> **target shape and rotation**, target centre. The name of a member is s + shape + rotation. Columns are sprites 6-12.

| Figure | 6 | 7 | 8 | 9 | 10 | 11 | 12 |
|---|---|---|---|---|---|---|---|
| cat | 118,203 -> **s14** 361,400 | 164,327 -> **s24** 343,295 | 468,85 -> **s34** 248,50 | 102,90 -> **s32** 296,50 | 454,117 -> **s83** 262,270 | 570,225 -> **s51** 263,201 | 505,342 -> **s61** 272,104 |
| duck | 118,203 -> **s21** 366,297 | 164,327 -> **s23** 269,295 | 468,85 -> **s34** 267,365 | 102,90 -> **s62** 275,141 | 454,117 -> **s91** 337,392 | 570,225 -> **s84** 242,212 | 505,342 -> **s54** 246,70 |
| pig | 98,135 -> **s14** 230,242 | 125,370 -> **s23** 359,228 | 468,85 -> **s31** 407,253 | 208,68 -> **s61** 462,228 | 360,81 -> **s93** 281,293 | 555,124 -> **s93** 409,293 | 527,364 -> **s73** 285,253 |
| dog | 98,135 -> **s21** 228,222 | 90,376 -> **s23** 325,219 | 468,85 -> **s34** 484,224 | 208,68 -> **s62** 170,307 | 360,81 -> **s31** 373,315 | 555,124 -> **s81** 361,269 | 527,364 -> **s51** 428,202 |
| hen | 118,203 -> **s14** 403,201 | 164,327 -> **s21** 351,335 | 468,85 -> **s33** 305,306 | 102,90 -> **s62** 247,198 | 454,117 -> **s31** 238,137 | 570,225 -> **s41** 280,262 | 505,342 -> **s52** 372,268 |
| rabbit | 98,135 -> **s11** 380,318 | 125,370 -> **s21** 278,326 | 530,83 -> **s33** 218,311 | 153,39 -> **s61** 264,235 | 435,57 -> **s34** 444,262 | 568,181 -> **s42** 318,138 | 527,364 -> **s71** 266,139 |

For each sprite: read the member name (last digit = rotation r), click (r - wanted) mod 4 times without moving (square: once if different), then drag from the piece to the target centre, hold briefly, release. `myset` counts to 7. All target shapes agree with the field "shapes" and can be reached by rotating.

There is no losing procedure at any level.

## 5. Sounds
`sounds\G19_1.aif` (level 1), `G19_23.aif` (levels 2 and 3), `G19H.aif`, `G19W.aif`: present. `G19L.aif` exists on the disc and is never requested. Cast: plce, turn.

## 6. Defects
- CONFIRMED: S16 compares piece n only with target n + 8. Every figure has at least one shape twice (cat, hen, rabbit 3+3, duck 2+2, pig 9+9, dog 2+2 and 3+3). A piece laid correctly on the place of its twin does not snap, and the figure looks finished without winning. Twins use the same picture, so the player cannot know. Correction: accept any free target with the same member.
- CONFIRMED: S16 `mouseDown` moves the original sprite to x = -500 and shows sprite 22. When the program loses the button release, for example outside the window, the piece stays away. SUSPECTED for the port: test release outside the window and loss of focus.
- SUSPECTED: M21 hides channels 14-20 and nothing shows them again. FIND19 uses channels 14-17. Check after a real win that pins, mat, jacket and first aid box are visible in FIND19.

## 7. Unused
- `G19L.aif`. Cast sounds in MOV19.CST that no script or score frame uses: rabbit, Cat1, Pig2, duck, Dog2, Hen2 (animal voices, look like a cut reward).
- Bitmaps "...shps" (members 50, 52, 54, 56, 58, 60).

## 8. Fixed lists
| List | Length | Highest index |
|---|---|---|
| Field "shapes" | 6 lines x 7 items | `gGame` 6, item 7 |
| Members s11-s94 | 4 rotations per shape, 2 for shape 6 | `random(4)`, `random(2)` |
| Labels done1-done6 | 6 | 6 |
