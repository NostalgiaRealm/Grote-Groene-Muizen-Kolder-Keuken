# Game 9: cut the cheese cube (MOV09XX.DIR, MOV09.CST)

Scripts in `director/MOV09XX/projectorrays/MOV09XX/casts/Internal/`. S = ScoreScript, M = MovieScript. Bar and `gPlayedList` rules: see game-08.md (here the bar is sprite 48, C115, help on channel 1).

## 1. Rules
A 3x3x3 cube of 27 blocks (sprites 11..37, all with S88) must be reduced to the example on the right (sprite 9, member `l<level><gMem>`). S106 picks `gMem = random(4)`. The blocks to remove are line `level*4-4+gMem` of field `cubes`.

| Line | Level.gMem | Blocks to remove (sprite numbers) |
|---|---|---|
| 1-4 | 1.1-1.4 | 30,32,33,34,36 / 13,19,29,31,35,37 / 19,28,35,36,37 / 29,31,35,37 |
| 5-8 | 2.1-2.4 | 16,17,25,32,33,34 / 13,17,19,29,31,35,37 / 25,28,33,34,36 / 16,23,24,25,32,33,34 |
| 9-12 | 3.1-3.4 | 13,17,18,19,22,26,29,30,31,35 / 16,17,30,31,32,34,37 / 19,28,29,32,33,34,37 / 13,19,27,29,31,35,37 |

Any order. The first wrong block loses. No timer. All 12 lists were rendered and match pictures l11..l34, and every list can be clicked away.

## 2. Flow
- M79 `startMovie` -> `hStart`. First visit (`gPlayedList` = 0): plays G9, writes 1, `go("jump")` 53..87. S45 waits for the sound, then frame 1.
- Frame 1 `setup1` (S106) new example. Frame 2 `level1` (S75) is the play loop for every level.
- S88 mouseDown sets `cur` = block and `mine` = 0. S75 moves the block one step per frame along `jab`. After step 22 it hides it, sets `mine` = 33 and calls M93 `checkresult`.
- Win: hidden set equals the line -> G9W -> `success` 48 (S81) -> `fmovies\find9`. Loss: `playlosesound`, `go(1)`, `hStart()`: a new random example of the same level.
- `checkresult` calls `go(...)` and S75 then still runs `go(the frame)`. The game can only work if `the frame` already returns the new target. The host must keep that engine behaviour (also needed by game 14).

## 3. Controls
Mouse down on a block. Ignored while `mine` is 1..32 (a block is moving, about 2 s) or sound channel 1 is busy. No keyboard, no drag. `checkresult` blocks on `soundBusy` without skip.

## 4. Win and lose, level 1
Read `gMem` (1..4), click in this order and wait for `mine` = 33 each time:
- 1: 34 (209,325), 36 (139,249), 33 (145,309), 32 (108,307), 30 (141,338)
- 2: 37 (200,260), 31 (209,376), 35 (90,227), 29 (91,356), 13 (269,331), 19 (270,220)
- 3: 37 (200,260), 36 (150,249), 35 (100,242), 28 (223,238), 19 (246,221)
- 4: 37 (200,260), 31 (209,376), 35 (90,227), 29 (91,356)

Lose: with gMem 1 click 37 (200,260). With gMem 2, 3 or 4 click 34 (209,325).

Levels 2 and 3:
- 2.1: 34 (209,325) 33 (154,315) 32 (104,306) 25 (242,309) 16 (264,291) 17 (137,178)
- 2.2: 37 31 35 29 13 19 as level 1.2, then 17 (137,178)
- 2.3: 34 (209,325) 36 (139,249) 33 (145,309) 25 (242,309) 28 (247,220)
- 2.4: 34 (209,325) 33 (154,315) 32 (104,306) 25 (242,309) 16 (264,291) 23 (103,293) 24 (153,302)
- 3.1: 31 (209,376) 30 (154,366) 29 (104,356) 35 (90,227) 26 (106,204) 17 (131,188) 22 (242,359) 13 (260,344) 19 (270,220) 18 (218,191)
- 3.2: 37 (200,260) 34 (201,310) 31 (201,363) 30 (161,367) 32 (90,304) 16 (270,282) 17 (137,178)
- 3.3: 37 (200,260) 34 (201,310) 28 (224,239) 19 (246,221) 33 (161,316) 32 (104,306) 29 (91,329)
- 3.4: 37 31 35 29 13 19 as level 1.2, then 27 (166,203)

The points are valid for rectangle and for pixel hit testing.

## 5. Sounds
`G9.AIF` first visit, `G9H.AIF`, `G9W.AIF`, `G9L.AIF`. All present. Cast: up, lose.

## 6. Defects
1. SUSPECTED: blocks are 2D sprites with ink 36. If Director tests the bounding rectangle, 4732 of 42415 visible cheese pixels (11 %) select another block than the one drawn there, and a wrong block is an immediate loss. Try block edges, for example along the top row.
2. SUSPECTED: removed blocks keep `visible` = 0 after a win or when leaving. C115 and `checkresult` only release the puppets. If `visible` survives a movie change, FIND9 and the kitchen miss those channels (see game-13.md).
3. SUSPECTED: `the mouseDownScript` is set to "sound stop 1" for the intro and cleared only by S45. Leaving through the bar during `jump` may keep it active in the kitchen, where every click then stops channel 1.

## 7. Unused or hidden
- Rotating the cube: S80 (needs globals `Rotate`, `lTrackList`, sprite 42, sounds Click and Rotate3) and S107/S110, which show members 182-221 that no longer exist. Not attached.
- Frames 9-20: the authored target shapes. M43 `testit` writes them into field 30. Frames 9 and 10 differ from the field (9 shows a full cube, 10 also lacks block 36). The field and the pictures agree, so only the authoring frames are stale.
- S74 records `jab` (`put "hi"`). S87, S108 unattached. Sound Gong and members Dummytask, mov09xx0009 are leftovers.
- `gLevel` VOID becomes 2.

## 8. Fixed tables
- `jab`: 891 points = 33 steps x 27 blocks. Highest index used 22*27+27 = 621. The guard `count(jab) >= ...` also stops the loop at `mine` = 33 (needs 892).
- Field `cubes`: 12 lines, highest 12. Members l11..l34: 12, all present.
