# Game 14: complete the fruit plate (MOV14XX.DIR, MOV14.CST)

Scripts in `director/MOV14XX/projectorrays/MOV14XX/casts/Internal/`. M27 = `MovieScript 27 - Global Handlers.ls`, S = ScoreScript. Bar rules: game-08.md (sprite 47, C48, help on channel 1).

## 1. Rules
Plates show a number pattern, one plate (sprite 9) is empty. Put the right fruit on it. `lPlateList` holds the member numbers on the plate. Members: 12 brazil/coconut, 13 almond, 15 orange (plain), 16 apple, 18 pear, 19 tomato, 20 strawberry, 21 plum, 22 orange (dotted).

| Level | Label (loop frame, script) | Pattern | Needed |
|---|---|---|---|
| 1 random(2) | g1a (5, S5) | apples 8,6,_,2 | 4 x 16 |
| 1 | g1b (12, S29) | strawberries 1,_,5,7 | 3 x 20 |
| 2 random(3) | g2a (21, S31) | oranges 4,3,2 plums 1,2,3 | 1 x 15, 4 x 21 |
| 2 | g2b (27, S32) | oranges 3,3,3 tomatoes 1,2,3 | 3 x 22, 4 x 19 |
| 2 | g2c (35, S34) | pears 2,2,2 plums 1,2,3 | 2 x 18, 4 x 21 |
| 3 random(4) | g3a (43, S35) | tomatoes 4,3,2 plums 2,4,6 strawberries 4,4,4 | 1 x 19, 8 x 21, 4 x 20 |
| 3 | g3b (48, S36) | pears 2 apple 1 plums 4,3,2 | 2 x 18, 1 x 16, 1 x 21 |
| 3 | g3c (54, S37) | orange 1 strawberries 4 plums 3,2,3 | 1 x 22, 4 x 20, 2 x 21 |
| 3 | g3d (59, S38) | pear 1 apples 3,2,3 plums 1,2,3 | 1 x 18, 2 x 16, 4 x 21 |

The pile holds enough of each fruit on every board (g3a exactly 8 plums and 4 strawberries). The counts agree with the pictures. A fruit of a kind that does not belong loses at once, except on g1a. Too many of a right kind only blocks the win until one is removed. No timer.

## 2. Flow
- `startMovie` -> `hSetUp` -> `hGames1..3` jumps to a random label. S40 on the label frame stores the fruit positions, plays G14 on the first visit (writes 1, mouse down skips), then the loop frame.
- The loop frame runs `hCheck` each frame. Win: applause, G14W, `quittofind` 80 (S46) -> `fmovies\find14`. Wrong fruit: `badone` plays fail and G14L, clears everything, new random board of the same level.
- `hCheck` calls `go(...)` before `go(the frame)`, see game-09.md section 2.

## 3. Controls
Drag. S4 mouseDown on fruit sprites 26-44: takes it (sprite 48 follows the pointer on each enterFrame), or, if it lies on the plate, sends it straight back to the pile. S6 is the mouseUp on sprite 48. Hold and move at least two frames before releasing. Sprite 48 lies above the bar, so releasing a fruit there does not leave the game.
- Plate centres: g1a (399,357) g1b (226,330) g2a (525,384) g2b (551,379) g2c (558,375) g3a (546,368) g3b (534,387) g3c (547,363) g3d (549,354).

## 4. Win and lose, level 1
`the frame` tells the board.
- g1a (5): drag 44 (292,251), 43 (243,230), 40 (378,241), 38 (412,212) to (399,357).
- g1b (12): drag 43 (304,261), 41 (342,257), 34 (171,256) to (226,330).
- Lose: only on g1b, drag plum 44 (374,257) to the plate. On g1a a loss is impossible. Leave and return until g1b comes.
- Level 2 and 3 grab points (topmost at the start):
  - g2a: 43 (383,241); 44 (345,260) 33 (422,254) 31 (439,251) 30 (154,246)
  - g2b: 38 (190,226) 30 (423,216) 29 (231,207); 44 (270,258) 41 (241,253) 40 (419,247) 28 (155,242)
  - g2c: 34 (344,172) 31 (280,170); 44 (374,254) 43 (231,261) 42 (281,262) 30 (311,271)
  - g3a: 40 (361,258); 44 (392,256) 43 (235,260) 33 (281,267) 32 (332,265) 31 (206,252) 30 (306,257) 27 (163,225) 26 (456,232); 41 (428,241) 37 (277,230) 34 (175,252) 29 (196,227)
  - g3b: 38 (268,183) 33 (205,162); 39 (174,241); 44 (336,256)
  - g3c: 37 (287,219); 44 (234,259) 42 (385,235) 40 (315,246) 36 (353,243); 43 (286,263) 39 (205,247)
  - g3d: 34 (245,179); 41 (419,228) 40 (339,228); 44 (334,264) 31 (271,264) 28 (247,263) 27 (279,239)

## 5. Sounds
`G14.AIF`, `G14H.AIF`, `G14W.AIF`, `G14L.AIF`. All present. Cast: back, pop, fail, applause.

## 6. Defects
1. CONFIRMED: g1a (S5) has no `otherwise: badone()`. A wrong fruit gives no loss and no message, it silently blocks the win until the player removes it. The same level's g1b loses at once.
2. CONFIRMED by event routing: when a fruit is released beside the plate, S6 puts sprite 48 on the fruit's old place and leaves it there. Sprite 48 is the top channel and has no mouseDown handler, so that fruit (also after a plain click on it) cannot be picked again until another fruit has been taken. Reproduce: g1b, click strawberry 43 once, then try to drag it.
3. SUSPECTED: S6 tests sprite 48 (last frame's pointer position) against the plate but places the fruit at the current pointer position. A fast release at the plate edge can add the fruit to `lPlateList` while it lies off the plate. It then cannot be removed, and picking it again adds it twice. On g1a with a wrong fruit the board can no longer be won. Try fast outward flicks at the plate edge.
4. SUSPECTED: `puppetSound(1, "applause")` and `puppetSound(1, "fail")` are followed by `repeat while soundBusy(1)` without `updateStage`. If Director starts them only at the next stage update, the wait is skipped and the sound comes after, or is replaced by, the spoken line. Compare with game 12, which calls `updateStage`.

## 7. Unused or hidden
- Three cut boards: S26 (2 x 21), S30 (3 x 19), S33 (8 x 21 + 8 x 20) are unattached. Pictures Level2-C (65: plums and strawberries), level3-B (72: plums 1,2,2,3,3), level3-d (74: tomatoes 1,3,2,2,3) and plate Small (62) are unused. Which script belonged to which picture is not proven.
- Fruit 14, 17 (peach), 23 (pink apple) unused. S7 unattached. `gMove`, `lPlaceList`, `lfruitlist` leftovers. `gLevel` VOID becomes 2.

## 8. Fixed tables
No indexed lists. `gSpritePosh`/`gSpritePosv` are property lists for the fruit sprites present (26..44), read only for sprites in that range. Random labels: 2, 3 and 4, all present in the score.
