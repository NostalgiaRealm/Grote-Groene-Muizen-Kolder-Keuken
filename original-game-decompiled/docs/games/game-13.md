# Game 13: the chef's eggs (MOV13XX.DIR, MOV13.CST)

Scripts in `director/MOV13XX/projectorrays/MOV13XX/casts/Internal/`. M68 = `MovieScript 68 - startmovie.ls`, S = ScoreScript. Bar rules: game-08.md (sprite 48, C136, help on channel **2**).

## 1. Rules
Twenty eggs in a row (sprites 5-24 = egg 1-20). The blackboard lists egg numbers. M68 `hSetUp` sets them, nothing is random.

| Level | Blackboard | `required` | `maxwrong` | Number line |
|---|---|---|---|---|
| 1 | 1, 4, 6, 12, 17 | 1,4,6,12,17 | 3 | 2,4,..20 |
| 2 | 3, 5, 6, 9, 11, 14, 17, 19 | same | 2 | 5,10,15,20 |
| 3 | 2, +3, +1, +4, +3, +5, +1 | 19 (the sum) | 1 | 1 and 20 |

Any order. The boards agree with the lists.

## 2. Flow
- `startMovie`: `go("level"&gLevel)`, first visit plays G13 (mouse down skips) and writes 1, `hSetUp`. Loop frames 6, 11, 16 (S18).
- S5 mouseUp, right egg: `eggs` 113..155 (about 3.6 s, no input), S37 returns to the level or, with `required` empty, goes to `chefyes` 23..77 -> S40 G13W -> `quittofind` 170 -> `fmovies\find13`.
- Wrong egg: broken egg picture, `wrong` + 1. `wrong = maxwrong` -> `chefno` 82..108 -> S70 G13L, `go("setup")`, `startMovie()`, `wrong` = 0. Same task again.

## 3. Controls
Click an egg. Centres for egg 1..20, y 405: x 50, 77, 106, 134, 162, 191, 218, 247, 275, 303, 331, 358, 387, 415, 445, 472, 499, 528, 556, 584 (each about 23x31). No keyboard, no drag.

## 4. Win and lose, level 1
- Win: click x 50, 134, 191, 358, 499 at y 405, each after the play loop is back. `count(required)` falls to 0.
- Lose: click x 77, 106, 162 (eggs 2, 3, 5), or egg 2 three times.
- Level 2: 106, 162, 191, 275, 331, 415, 499, 556. Level 3: 556.

## 5. Sounds
`G13.AIF`, `G13H.AIF`, `G13L.AIF`, `G13W.AIF`. All present. Cast: pop, break by script; Stir, !chefhap, Chefsad, Hit, Splat from the score.

## 6. Defects
1. CONFIRMED: an egg that is already broken keeps S5 and counts as a new mistake on every click. Three clicks on one wrong egg lose level 1, and a double click on one wrong egg loses level 2.
2. SUSPECTED, shared by games 8, 9, 11, 12 and 13: **`the visible of sprite` is left at 0.** After a win here channels 5, 8, 10, 16 and 21 are hidden, and no script in FIND1-19 or MENU1 ever sets `visible`. In the kitchen channel 5 is game 1, 8 is game 10, 10 is game 18 and 46 (game 12) is game 16. If Director keeps `visible` across `go(1, movie)`, those objects are missing and cannot be clicked. Game 8 and others reset `visible` themselves at the start, which hints that the authors met this. Test: win level 1, finish FIND13, read `the visible of sprite 8` in MENU1 frame 42 and click game 10 at (145,156).
3. SUSPECTED: in the score the bar (sprite 48) has width and height 0 in frames 5-108, unlike frames 1-4 and 641x35 elsewhere. Check in a run that exit (15,463) and help (610,463) react during play. During `eggs` the bar is on sprite 46 and channel 48 shows the flying egg.

## 7. Unused or hidden
- An older counting game: S4, S15, S56 "restore script", S58, S65 (globals `array`, `remaining`, field 13, grids of (level+3)^2 pieces with cast members 1-3) and globals `gEvenOdd`, `collected`. Not attached. Members 1 and 13, which they use, do not exist in the cast.
- S6 unattached. Chef poses 01B0005-01B0009 (45-49) and shape 23 unused. `gLevel` VOID becomes 3.

## 8. Fixed tables
`required` 5 / 8 / 1 entries, always used through `count`. Eggs 1..20 = sprites 5..24. `hSetUp` puppets 5..26 (25 board, 26 number line). No indexed table is exceeded.
