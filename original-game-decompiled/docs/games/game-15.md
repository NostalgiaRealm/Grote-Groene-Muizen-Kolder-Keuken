# Game 15: number trail over an animal (MOV15XX.DIR, MOV15.CST)

Scripts in `director/MOV15XX/projectorrays/MOV15XX/casts/Internal/`. M = MovieScript, S = ScoreScript, C = CastScript. The board analysis below was calculated from the score, bitmaps and lists. Nothing was run.

## 1. Rules
- An animal is divided into 25 tiles, sprites 15-39. Walk from the start piece over touching tiles to the end tile so that the numbers add up to the shown target.
- `random(5)` (`gMarker`, S62) picks pig, cat, sheep, mouse or duck. Each animal has one fixed board per level (M60 `hGame1..15`). Nothing else is random.
- `lGame1[sprite-14]` is the value of a tile. Total = first element of `lTrackroute` (1, or 2 on hGame12 and hGame14) + the values of all chosen tiles. The value of the start piece itself is not used.
- Level 1: plain values. Level 2: values shown x10 (`multi`), compared without the x10. Level 3: board values up to 22, and sprite 48 shows the hint "1,3,5,7...." or "2,4,6,8....". The code only checks the sum, not the number sequence.
- At least 6 tiles including the end tile are needed (`count(lTrackroute) > 6`). No timer, unlimited tries.

## 2. Flow
| Animal | Label (S56) | Setup | Loop frame (script) | Win animation | G15W (S82) |
|---|---|---|---|---|---|
| pig | 5 | 6 (S61) | 7 (S105) | 12 | 22 |
| cat | 27 | 28 (S164) | 29 (S135) | 31 | 44 |
| sheep | 49 | 50 (S165) | 51 (S136) | 56 | 68 |
| mouse | 72 | 73 (S166) | 74 (S162) | 79 | 89 |
| duck | 101 | 102 (S167) | 103 (S168) | 111 | 125 |

- First visit: the loop frame plays G15_<level> and writes 1 to `gPlayedList`. Mouse down stops the speech.
- Right sum: win animation -> S82 G15W -> `quittofind` 142 (S83) -> `fmovies\find15` (or `menu1` when `test`). The 2 is written by FIND15.
- Wrong sum: "lose", G15L, back to the label of the same animal. The same board starts again.
- Bar x<40: `quittomenu` 132 -> `menu1`, writes 1 unless 2.

## 3. Controls
- Moving the pointer over a tile shows its number (`rollOver`, sprite 40). A player without a hovering pointer cannot see numbers before choosing.
- Click a tile (S107, mouseUp): it must intersect the last tile of the route, or the start piece when `lTrackroute = [1]`. Otherwise "boing". Clicking the last tile again removes it. Clicking an earlier tile does nothing.
- End tile: S63 duck, S64 pig, S65 cat, S66 sheep, S67 mouse. It checks as soon as it is clicked with enough tiles.
- Running total: field 81 at [473,407,568,443]. Bar: sprite 47 [-1,445,640,480], x<40 leave, x>585 help.
- The code waits in a closed loop while intro, help, loss and win speech play. Mouse down ends the intro and help only.

## 4. Win and lose
Read `gMarker`, `gLevel`, `lGame1`, `lTrackroute`, `gTotal`. Move to each point, wait at least one frame, click. All routes below touch by visible shape as well as by rectangle, so they do not depend on how Director tests matte sprites.

| Level | Animal | Board | Target | Winning tiles, in click order | Losing tiles |
|---|---|---|---|---|---|
| 1 | pig | hGame1 | 20 | 16 17 18 19 20 39 (values 2+5+4+5+2+1) | 16 17 18 19 21 20 39 (total 27) |
| 1 | cat | hGame3 | 22 | 29 26 31 32 33 34 35 37 19 18 15 (values 2+1+3+2+1+3+2+1+3+2+1) | 27 26 25 24 23 21 20 19 17 15 (total 48) |
| 1 | sheep | hGame5 | 15 | 36 34 29 23 21 18 15 (values 2+2+3+3+2+1+1) | 36 34 27 26 20 17 15 (total 28) |
| 1 | mouse | hGame7 | 11 | 35 38 20 21 22 25 (values 2+1+2+3+1+1) | 16 17 18 19 20 21 22 25 (total 30) |
| 1 | duck | hGame9 | 16 | 32 29 25 23 18 15 (values 3+2+4+3+2+1) | 32 28 24 23 18 15 (total 22) |
| 2 | pig | hGame2 | 130 shown | 32 31 30 29 38 20 39 (values 2+1+2+3+2+1+1) | 16 17 18 19 20 39 (total 25) |
| 2 | cat | hGame4 | 170 shown | 27 30 31 32 23 21 20 19 18 15 (values 1+2+2+1+2+2+1+2+2+1) | 27 26 25 24 23 21 20 19 17 15 (total 34) |
| 2 | sheep | hGame6 | 140 shown | 37 33 28 26 20 17 15 (values 2+5+1+1+2+1+1) | 36 34 27 26 20 17 15 (total 18) |
| 2 | mouse | hGame8 | 190 shown | 16 17 18 19 20 21 26 25 (values 2+1+2+3+4+3+2+1) | 16 17 18 19 20 21 22 25 (total 23) |
| 2 | duck | hGame10 | 200 shown | 32 28 24 23 18 15 (values 6+6+3+2+1+1) | 32 28 25 23 18 15 (total 23) |
| 3 | pig | hGame11 | 64 | 34 31 27 28 21 20 39 (values 3+5+7+9+11+13+15) | 16 17 18 19 20 39 (total 65) |
| 3 | cat | hGame12 | 132 | 27 30 25 32 23 21 38 19 18 15 (values 4+6+8+10+12+14+16+18+20+22) | 27 26 25 24 23 21 20 19 17 15 (total 107) |
| 3 | sheep | hGame13 | 64 | 37 35 28 26 21 18 15 (values 3+5+7+9+11+13+15) | 36 34 27 26 20 17 15 (total 74) |
| 3 | mouse | hGame14 | 90 | 16 36 37 32 31 29 26 25 (values 4+6+8+10+12+14+16+18) | 16 17 18 19 20 21 22 25 (total 81) |
| 3 | duck | hGame15 | 81 | 31 32 29 25 23 18 16 15 (values 3+5+7+9+11+13+15+17) | 32 28 24 23 18 15 (total 75) |

Click points (x,y inside the visible part of each tile, computed from the score and bitmaps):

- **pig** (start piece 15, end tile 39): 15=179,153, 16=229,119, 17=259,120, 18=333,130, 19=424,149, 20=467,207, 21=384,188, 22=394,153, 23=346,149, 24=308,139, 25=235,143, 26=269,159, 27=308,167, 28=358,174, 29=343,196, 30=286,191, 31=245,182, 32=211,168, 33=170,210, 34=200,230, 35=234,243, 36=269,250, 37=325,255, 38=406,250, 39=496,214
- **cat** (start piece 28, end tile 15): 15=201,189, 16=222,157, 17=242,163, 18=220,212, 19=254,213, 20=281,209, 21=304,210, 22=332,202, 23=344,223, 24=369,200, 25=392,201, 26=415,180, 27=422,155, 28=402,131, 29=433,164, 30=426,187, 31=399,226, 32=376,245, 33=350,257, 34=320,266, 35=296,273, 36=264,272, 37=256,241, 38=284,240, 39=313,234
- **sheep** (start piece 38, end tile 15): 15=196,156, 16=224,137, 17=256,115, 18=236,169, 19=267,136, 20=276,158, 21=266,182, 22=248,205, 23=264,231, 24=291,206, 25=306,186, 26=307,159, 27=362,158, 28=339,191, 29=330,222, 30=305,261, 31=336,253, 32=373,259, 33=382,233, 34=386,195, 35=406,155, 36=431,162, 37=429,195, 38=456,199, 39=425,235
- **mouse** (start piece 15, end tile 25): 15=239,216, 16=255,177, 17=275,155, 18=311,150, 19=337,165, 20=350,188, 21=382,193, 22=413,197, 23=401,139, 24=436,147, 25=441,199, 26=400,229, 27=401,248, 28=364,249, 29=370,218, 30=336,213, 31=339,246, 32=311,255, 33=294,237, 34=304,207, 35=277,195, 36=266,227, 37=278,265, 38=318,181, 39=291,172
- **duck** (start piece 39, end tile 15): 15=185,141, 16=205,140, 17=217,128, 18=249,153, 19=242,109, 20=263,127, 21=280,116, 22=278,144, 23=245,167, 24=237,203, 25=259,187, 26=217,234, 27=236,228, 28=259,221, 29=287,220, 30=323,206, 31=358,211, 32=321,232, 33=306,251, 34=303,278, 35=350,297, 36=356,271, 37=397,260, 38=431,245, 39=451,224

Number of solutions with touching judged by visible shape: L1 pig 3, cat 1, sheep 1, mouse 1, duck 1. L2 pig 1, cat 1, sheep 3, mouse 1, duck 2. L3 pig 11, cat and mouse very many, sheep 22, duck 3. **All 15 boards can be solved**, and the five level 3 boards contain the intended number sequence.

## 5. Sounds
`sounds\G15_1..3.aif`, `G15H1..3.aif`, `G15L.aif`, `G15W.aif`: all present. Cast sounds: select15, boing, lose, and the animal voices in the win animations.

## 6. Defects
- CONFIRMED: level 3 cat and mouse set `lTrackroute` to `[2]`. S107 only substitutes the start piece for `[1]`, so the first click is compared with sprite 2, the painting [25,11,624,403]. The route can start anywhere. Many extra solutions follow.
- CONFIRMED: S63-S67 compare the end tile with `gClick` (the last clicked tile), not with the last tile in the route. After removing the last tile, the end tile can be reached from the removed tile.
- CONFIRMED: an end tile clicked with 5 or fewer other tiles is added silently and does not count. Clicking it once more removes it. No sound tells the player why.
- CONFIRMED: S61 (pig) ends with `set the text of member 81 to string(gTotal)`. This overwrites the start value written by S56 with the total of the previous attempt. After a loss the pig board starts with the old wrong total on screen until the next click.
- CONFIRMED by member numbers, effect to be checked: at level 1 the setup of cat, sheep and mouse (S164-S166) and the deselect branch of S107 add 1000 to the member number. The movie has no members that high. Check in a run: level 1, cat, first picture, and level 1, choose a tile and remove it. Expected: missing tile pictures until the pointer passes.
- SUSPECTED: S105 and its copies restore `gLastMember` in sprite `gLast` even if that tile was chosen in between. Try: hover, choose, move away, and look at the colour of the tile.

## 7. Unused
- S55 (old click script), S163 (old roll-over script with other member numbers), M5 `doit`, M58 `wait`, `gGameTot` in every board (values differ from the real targets, for example 14 against 64 on hGame11), `gClickOn`.
- Cast: Forestlp and other music not referenced by score or script, duplicate tile bitmaps.

## 8. Fixed lists
| List | Length | Highest index |
|---|---|---|
| `lScoreList` (M58) | 15 | 15 |
| `lGame1` per board | 25 | sprite 39 -> 25 |
| `hlist`, `vlist` in each roll-over script | 25 | 25 |
| `hGame1..15` | 15 | `gMarker` 1..5 x level 1..3 |
| Tile members | base (95/239/305/383/173) + 15..39 | +1000 at level 1 is outside the cast, see section 6 |
