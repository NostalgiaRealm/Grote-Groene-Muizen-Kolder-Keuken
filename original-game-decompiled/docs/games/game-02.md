# Game 2: MOV02XX (footprints to the mouse hole)

Sources: `director/MOV02XX/.../Internal/*.ls`, `score.json`, map bitmaps 245-260. Static reading only. All 14 maps were checked with a path solver against colours sampled from, and numbers read from, the map pictures.

## 1. Goal and rules
35 floor tiles, 6 holes. Mark every tile of the right path, then click the hole it leads to. `checksolution` (MovieScript 234) wins when `solution = selected` and `gHole` = clicked hole.

- Level 1: `random(6)` maps, path over the three colours in the key (ScoreScript 2).
- Level 2: `random(4)` maps, path over 1 3 5 or 2 4 6 (ScoreScript 308).
- Level 3: `random(4)` maps, path 1,3,5..19 or 19,17..1 in order (ScoreScript 319).
- One try per map, no timer. Tiles toggle freely; click order does not matter.

Tile numbers run in a snake: row 1 = 1-6 left to right, row 2 = 12-7, row 3 = 13-18, row 4 = 24-19, row 5 = 25-30, row 6 = 31-35 (starts below 26). `selected[i]` belongs to sprite i+12, hole h to sprite h+6.

## 2. Flow
1 (ScoreScript 5) -> `eats` 30 (239: intro speech, gPlayedList = 1) -> `scratch` 68 -> 104 (238 waits for the speech) -> `setup` 4 (306 clears `selected`) -> `game1/2/3` 10/15/20 (picks the map) -> play loop on 11/16/21.
- Win: `H1..H6` -> 1 s wait -> `up1..up6` -> 236 plays G2W, `hPuppetsOff2`, `quittofind` 1325 -> `fmovies\find2`. FIND2 writes 2.
- Loss: `scare1..scare6` -> 237 plays G2L, releases sprites 13-47, `setup` -> new random map.
- Leave: CastScript 240, gPlayedList = 1 unless 2, `quittomenu` 1315.

## 3. Controls
Mouse only, mouseUp. No keys, drag, rollOver or right button.

Holes (click zones): 1 (180,165), 2 (231,165), 3 (287,166), 4 (337,165), 5 (390,166), 6 (441,165). Each about 41x44.

Tile centres (these hit both the empty and the marked bitmap):

| Row | Tiles |
|---|---|
| 1 | 1 (171,207) 2 (226,207) 3 (284,207) 4 (343,207) 5 (399,207) 6 (450,207) |
| 2 | 12 (162,226) 11 (223,226) 10 (284,227) 9 (346,228) 8 (403,229) 7 (461,229) |
| 3 | 13 (154,250) 14 (222,251) 15 (287,253) 16 (350,253) 17 (413,253) 18 (472,252) |
| 4 | 24 (143,284) 23 (212,286) 22 (286,286) 21 (355,285) 20 (426,287) 19 (485,284) |
| 5 | 25 (128,335) 26 (203,335) 27 (286,336) 28 (364,338) 29 (444,337) 30 (519,337) |
| 6 | 31 (194,400) 32 (287,400) 33 (377,400) 34 (466,401) 35 (554,398) |

A marked tile shrinks to its footprint (15x15 in rows 1-2, 19x19 in rows 3-4), so unmark on the centre.
Bar sprite 48, y 445-480: x < 40 leaves, x > 585 help.
Blocking loops: `hCountTime` (1 s), 236/237 speech (not skippable), 238 and help (press stops the sound). `the mouseDownScript` stays "sound stop 1" for the whole game after the first intro.

## 4. Win and lose at level 1
Win: wait for frame 11, read `solution` and `gHole`, click tile i for every `solution[i] = 1`, check `selected = solution`, click hole `gHole`. Also valid on levels 2 and 3.
Lose: click any hole with nothing marked.

| Map | Tiles | Hole |
|---|---|---|
| 1-1 | 4 9 15 16 22 23 24 25 | 4 |
| 1-2 | 6 7 17 18 20 21 28 31 32 33 | 6 |
| 1-3 | 3 7 8 9 10 18 19 20 21 22 23 26 31 | 3 |
| 1-4 | 3 10 14 15 23 24 25 | 3 |
| 1-5 | 6 7 9 10 11 12 13 16 17 18 23 24 26 31 | 6 |
| 1-6 | 1 10 11 12 15 22 25 26 27 | 1 |
| 2-1 | 1 12 13 14 15 22 27 31 32 | 1 |
| 2-2 | 4 9 16 21 22 23 24 25 | 4 |
| 2-3 | 2 11 14 15 16 21 28 31 32 33 | 2 |
| 2-4 | 4 9 16 17 20 22 23 24 25 27 28 29 | 4 |
| 3-1 | 6 7 8 17 20 21 26 27 28 31 | 6 |
| 3-2 | coded 5 8 16 17 21 22 23 24 25; correct 6 7 8 16 17 21 22 23 24 25 | 6 |
| 3-3 | 4 9 16 17 20 21 22 23 26 31 | 4 |
| 3-4 | 2 11 12 13 14 22 23 27 31 32 | 2 |

## 5. Sounds
Files: `G2_1/2/3.aif` intro, `G2H1/2/3.aif` help, `G2W.aif`, `G2L.aif`. All present.
Cast: select2 (mark), Eat (channel 2, frames 33-48), Micerun (H frames), Yippee (up), Scream3 (scare). The last three are score sounds on channel 1.

## 6. Defects
1. CONFIRMED: map Level3-2 refuses the right answer. The picture shows 19,17,15,13,11,9,7,5,3,1 over tiles 25,24,23,22,21,16,17,8,7,6 to hole 6. `solution` (ScoreScript 319, case 2) has tile 5 (a 9) and lacks tiles 7 (3) and 6 (1). One in four level 3 rounds cannot be won by solving it. Fix: elements 5 to 8 become 0,1,1,1.
2. CONFIRMED: marking tile 35 hides the mouse animation. The tile script puppets sprite 47, the channel that plays the mouse in H, up and scare. It stays puppeted, also after unmarking, until the loss script releases it. Tile 35 is in no solution, so mark and unmark it before a win to see it.
3. CONFIRMED, minor: map 1-6 also has an unbroken legal detour (22,21,16,15 instead of 22,15) that is refused.
4. SUSPECTED: `puppetSound(1, "select2")` keeps channel 1 under script control and nothing returns it (`puppetSound 1, 0` appears only in help). The channel 1 score sounds Micerun, Yippee and Scream3 may stay silent after the first tile click. Try: record a round with and without a tile click (hole only).
5. SUSPECTED, minor: hole zones end at y 187 while the drawn holes reach about y 205, so clicks on the lower part do nothing.

## 7. Unused or hidden
- `put gLgame` in ScoreScript 319 (debug). `gGame`, `gSnd`, `gClick`, `blocked` are never used for play.
- ScoreScripts 3 and 235 are not attached. Cast member 328 (Feet3wst) belongs to member 323, which does not exist.
- Sprite 40 carries ScoreScript 237 on 11/16/21. It has only an exitFrame handler, which a sprite does not receive in Director 5; its cast script handles the click.
- Bitmap 263 is a second, smaller `level1-6`.

## 8. Fixed lists
| Index | List | Length | Highest ID |
|---|---|---|---|
| random(6), random(4), random(4) | maps 245-250, 251-254, 257-260 | 6, 4, 4 | same |
| tile 1..35 | `solution`, `selected` | 35 on all 14 maps | 35 |
| hole 1..6 | labels H, up, scare | 6 each | 6 |
