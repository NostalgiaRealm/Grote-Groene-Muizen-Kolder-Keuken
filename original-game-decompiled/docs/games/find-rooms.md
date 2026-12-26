# Hidden mouse rooms FIND1 to FIND19 (FMOVIES)

Scripts in `director/FINDn/projectorrays/`. Rectangles are [left,top,right,bottom] and click points (x,y) lie on a part of the sprite that no other sprite covers, both calculated from the score and bitmaps. Nothing was run.

## 1. Shared mechanism
- A game that is won jumps to `fmovies\findN`, unless the global `test` is true (then straight to `menu1`; game 16 ignores `test`).
- Frame 1 sets `stuff` (list of object names) and `room` (sound prefix). The `start` frame loops with `go the frame`.
- Clicking an object (mouseUp) plays `roomsnds\<room><position in stuff>.aif` on channel 1 and jumps to the label with the object's name. The animation ends with a jump back to `start`.
- One object per room leads to `mouse` instead: the mouse plays a solo. Near the end a frame script runs `setaprop gPlayedList, "MovNNxx.dir", 2`. Then `quittomenu` jumps to `setup` of `menu1`.
- Nothing is random. The mouse always sits in the same place. There is no loss, no timer and no need to try the other objects. During an animation objects cannot be clicked.
- Bar sprite 48, y about 446-480: x<40 goes to `quittomenu` at once, without the 2. x>585 is help. Leaving before the end of the clip means the game must be won again.
- Only left clicks. The hand of the pointer is not changed over objects.

**Procedure for a test:** click the point in the table below once, wait for the clip to end, check `getProp(gPlayedList, "MovNNxx.dir") = 2` and the kitchen.

| Room | Prefix | Clickable objects | Mouse object | Sprite and rectangle | Click | `mouse` frame | 2 written in frame | `quittomenu` | Music |
|---|---|---|---|---|---|---|---|---|---|
| 1 | pr | 9 | **ball** | 15 [79,27,128,76] | (103, 51) | 111 | 172 | 177 | Sax1 |
| 2 | pl | 9 | **towel** | 4 [390,182,464,327] | (426, 254) | 110 | 217 | 224 | Guitar |
| 3 | ms | 9 | **box** | 18 [231,2,263,7] | (245, 4) | 132 | 196 | 200 | Bass |
| 4 | nw | 9 | **curtain** | 7 [19,205,43,295] | (27, 257) | 150 | 205 | 209 | Flute |
| 5 | lb | 9 | **door2** | 7 [154,212,175,256] | (158, 212) | 124 | 193 | 195 | Clarin2 |
| 6 | r6 | 6 | **blamp** | 6 [442,249,493,422] | (466, 335) | 97 | 205 | 210 | Clarin1 |
| 7 | pb | 9 | **spread** | 23 [50,294,124,357] | (86, 324) | 135 | 274 | 278 | Presbed.aif, Piano |
| 8 | ps | 8 | **skirt** | 11 [559,286,626,335] | (591, 310) | 150 | 215 | 219 | Sax2 |
| 9 | sl | 9 | **wardrobe** | 7 [484,1,544,187] | (512, 93) | 165 | 229 | 235 | Sax2 |
| 10 | sn | 8 | **door** | 3 [530,30,580,234] | (554, 130) | 112 | 173 | 175 | Sax2 |
| 11 | ba | 9 | **bath** | 20 [461,263,529,300] | (493, 281) | 106 | 214 | 218 | Trom1 |
| 12 | bd | 10 | **dress** | 8 [-22,213,50,286] | (24, 249) | 262 | 341 | 345 | Trump1 |
| 13 | br | 8 | **umbrella** | 23 [47,263,196,291] | (121, 275) | 112 | 166 | 170 | Trump1 |
| 14 | ar | 10 | **pillow** | 3 [225,200,352,235] | (285, 214) | 160 | 225 | 229 | Sax2 |
| 15 | bm | 9 | **photo** | 18 [140,182,236,193] | (186, 186) | 144 | 251 | 255 | Trom1 |
| 16 | dr | 8 | **cloth** | 6 [88,214,136,262] | (110, 236) | 103 | 192 | 195 | Congas |
| 17 | wb | 9 | **chest** | 26 [563,357,642,420] | (601, 387) | 221 | 279 | 285 | Sax1 |
| 18 | fr | 9 | **hay** | 18 [458,283,582,323] | (518, 303) | 226 | 345 | 350 | Vibes |
| 19 | ex | 9 | **weights** | 12 [78,351,250,398] | (162, 373) | 86 | 214 | 220 | Drums |

## 2. Differences from FIND1
- FIND1 loops in frame 3, all others in frame 2.
- Help: FIND1 and FIND2 choose between org16 and org17 with `ghelpflag`, but set the flag to 1 just before the test, so always org17. FIND3-FIND19 ask for org16. Neither file exists.
- Return to the menu: FIND5 and FIND6 use `"..\menu1"`, FIND17 goes to frame 1 of `menu1`, the others to `setup`. The result is the same.
- FIND18 uses sound channel 2 for the mouse music.
- Objects, prefix, positions and clip length differ as listed below.

## 3. Rooms

### FIND1 (prefix `pr`, loop frame 3, background sound Playroom.aif)

| No. | Object | Sprite, rectangle | Click | Sound | Frames |
|---|---|---|---|---|---|
| 1 | yellow | 20 [164,340,237,393], 29 [152,321,239,381] | (194, 349) | pr1.aif | 5-17 |
| 2 | block | 28 [499,377,550,430] | (523, 403) | pr2.aif | 18-28 |
| 3 | phone | 24 [572,305,620,343] | (594, 323) | pr3.aif | 29-37 |
| 4 | car | 26 [508,91,577,133] | (542, 111) | pr4.aif | 38-47 |
| 5 | door | 3 [395,224,415,260] | (407, 238) | pr5.aif | 48-61 |
| 6 | guitar | 2 [308,159,344,257] | (324, 193) | pr6.aif | 62-73 |
| 7 | **ball** (mouse) | 15 [79,27,128,76] | (103, 51) | pr7.aif | 74-87 |
| 8 | fire | 17 [54,344,106,398] | (76, 370) | pr8.aif | 88-96 |
| 9 | dog | 14 [459,353,490,379] | (473, 365) | pr9.aif | 97-107 |

Scripts 24 and 85 ("car2") are unused.

### FIND2 (prefix `pl`, loop frame 2, background sound Plumber.aif)

| No. | Object | Sprite, rectangle | Click | Sound | Frames |
|---|---|---|---|---|---|
| 1 | drill | 16 [5,377,90,453] | (41, 407) | pl1.aif | 4-14 |
| 2 | tile | 10 [63,304,118,381] | (91, 342) | pl2.aif | 15-25 |
| 3 | tile2 | 18 [70,405,192,445] | (130, 423) | pl3.aif | 27-38 |
| 4 | plunge | 21 [461,284,517,411] | (487, 346) | pl4.aif | 39-49 |
| 5 | box | 20 [578,344,641,407] | (608, 374) | pl5.aif | 53-60 |
| 6 | jacket | 6 [482,53,553,167] | (516, 109) | pl6.aif | 61-70 |
| 7 | **towel** (mouse) | 4 [390,182,464,327] | (426, 254) | pl7.aif | 72-82 |
| 8 | door | 8 [256,259,303,303] | (278, 279) | pl8.aif | 88-98 |
| 9 | duck | 3 [324,272,387,312] | (354, 290) | pl9.aif | 100-108 |

### FIND3 (prefix `ms`, loop frame 2, background sound ms1)

| No. | Object | Sprite, rectangle | Click | Sound | Frames |
|---|---|---|---|---|---|
| 1 | green | 29 [545,356,675,427] | (591, 390) | ms1.aif | 4-14 |
| 2 | bottles | 3 [171,208,212,235] | (187, 220) | ms2.aif | 16-29 |
| 3 | drawer1 | 8 [390,220,456,246] | (422, 232) | ms3.aif | 30-43 |
| 4 | drawer2 | 7 [391,248,457,274] | (423, 260) | ms4.aif | 44-58 |
| 5 | drawer3 | 9 [559,220,625,246] | (591, 232) | ms5.aif | 60-73 |
| 6 | drawer4 | 12 [558,249,624,275] | (590, 261) | ms6.aif | 75-88 |
| 7 | kettle | 30 [517,268,543,306] | (529, 286) | ms7.aif | 89-100 |
| 8 | lamp | 16 [611,96,637,152] | (623, 122) | ms8.aif | 101-113 |
| 9 | **box** (mouse) | 18 [231,2,263,7] | (245, 4) | ms9.aif | 114-125 |

The box is only 5 px high, click exactly (245,4). Unused script 63 points to a label "chair" that does not exist.

### FIND4 (prefix `nw`, loop frame 2, background sound Newlywed.aif)

| No. | Object | Sprite, rectangle | Click | Sound | Frames |
|---|---|---|---|---|---|
| 1 | yellow | 17 [260,259,336,337] | (296, 297) | nw1.aif | 4-14 |
| 2 | pink | 15 [342,248,373,342] | (356, 294) | nw2.aif | 15-24 |
| 3 | door2 | 13 [200,251,250,319] | (224, 283) | nw3.aif | 25-34 |
| 4 | door1 | 11 [144,249,194,317] | (168, 281) | nw4.aif | 35-45 |
| 5 | drawer1 | 9 [37,250,136,282] | (85, 264) | nw5.aif | 46-53 |
| 6 | drawer2 | 10 [39,286,138,318] | (87, 300) | nw6.aif | 54-61 |
| 7 | skirt | 5 [509,227,647,371] | (573, 297) | nw7.aif | 62-70 |
| 8 | **curtain** (mouse) | 7 [19,205,43,295] | (27, 257) | nw8.aif | 71-89 |
| 9 | bunch | 23 [56,342,159,376] | (106, 358) | nw9.aif | 98-111 |

### FIND5 (prefix `lb`, loop frame 2, background sound Library.aif)

| No. | Object | Sprite, rectangle | Click | Sound | Frames |
|---|---|---|---|---|---|
| 1 | case | 24 [472,340,529,389], 26 [90,297,176,338] | (132, 317) | lb1.aif | 28-38, 4-15 |
| 2 | file | 22 [216,295,278,332] | (246, 313) | lb2.aif | 16-27 |
| 4 | plant | 29 [545,257,645,440] | (591, 347) | lb4.aif | 39-52 |
| 5 | curtain | 6 [115,205,151,248] | (131, 209) | lb5.aif | 53-61 |
| 6 | things | 3 [166,192,219,213] | (192, 200) | lb6.aif | 62-76 |
| 7 | light | 18 [34,-2,129,68] | (80, 32) | lb7.aif | 77-89 |
| 8 | books | 19 [464,141,491,171] | (476, 155) | lb8.aif | 90-100 |
| 9 | **door2** (mouse) | 7 [154,212,175,256] | (158, 212) | lb9.aif | 101-111 |
| 10 | door | 10 [446,272,478,328] | (460, 298) | lb10.aif | 112-122 |

Sprite 24 (second suitcase) has script 87, which plays lb1 instead of lb3, see defects. The visible parts of curtain and door2 are small, use the click points.

### FIND6 (prefix `r6`, loop frame 2, background sound Library.aif)

| No. | Object | Sprite, rectangle | Click | Sound | Frames |
|---|---|---|---|---|---|
| 1 | case | 12 [316,361,408,454] | (360, 401) | r61.aif | 5-19 |
| 2 | pot | 3 [-32,285,79,477] | (38, 363) | r62.aif | 20-34 |
| 3 | suitcase | 4 [243,372,299,421] | (269, 396) | r63.aif | 35-49 |
| 4 | slamp | 11 [379,256,411,324] | (393, 288) | r64.aif | 50-64 |
| 5 | **blamp** (mouse) | 6 [442,249,493,422] | (466, 335) | r65.aif | 65-79 |
| 6 | pedestal | 2 [598,225,656,463] | (618, 333) | r66.aif | 80-95 |

Six objects only.

### FIND7 (prefix `pb`, loop frame 2, background sound Presbed.aif)

| No. | Object | Sprite, rectangle | Click | Sound | Frames |
|---|---|---|---|---|---|
| 1 | bottle | 20 [455,313,514,438] | (481, 367) | pb1.aif | 4-20 |
| 2 | fruit | 18 [542,286,642,368] | (590, 326) | pb2.aif | 22-31 |
| 3 | tails | 16 [190,310,250,396] | (218, 352) | pb3.aif | 33-46 |
| 4 | shoes | 14 [127,373,183,411] | (153, 391) | pb4.aif | 48-58 |
| 5 | brush | 15 [145,236,191,253] | (167, 244) | pb5.aif | 60-74 |
| 6 | flowers | 2 [225,86,285,161] | (253, 122) | pb6.aif | 76-86 |
| 7 | pillow | 6 [2,174,90,213] | (44, 192) | pb7.aif | 88-100 |
| 8 | lamp | 3 [169,125,199,164] | (183, 143) | pb8.aif | 102-115 |
| 9 | **spread** (mouse) | 23 [50,294,124,357] | (86, 324) | pb9.aif | 118-129 |

Unused script 68 "glasses". The start frame and the mouse clip both use Presbed.aif.

### FIND8 (prefix `ps`, loop frame 2, background sound presliv.aif)

| No. | Object | Sprite, rectangle | Click | Sound | Frames |
|---|---|---|---|---|---|
| 1 | lamp2 | 13 [22,212,82,325] | (52, 266) | ps1.aif | 4-18 |
| 3 | box | 21 [75,306,134,337] | (103, 320) | ps3.aif | 34-46 |
| 4 | lamp | 8 [269,102,312,190] | (289, 144) | ps4.aif | 48-60 |
| 5 | cushion | 25 [521,215,569,252] | (543, 233) | ps5.aif | 62-74 |
| 6 | pot | 5 [338,152,372,190], 6 [324,91,384,160] | (352, 125) | ps6.aif | 78-87 |
| 7 | **skirt** (mouse) | 10 [469,270,656,341], 11 [559,286,626,335] | (591, 310) | ps7.aif | 89-104 |
| 8 | curtain | 2 [94,-18,253,102], 3 [94,-18,213,93] | (152, 46) | ps8.aif | 107-121 |
| 9 | pedestal | 27 [427,93,485,321] | (455, 205) | ps9.aif | 124-136 |

"box2" has a list entry, animation (18) and sound ps2, but no sprite.

### FIND9 (prefix `sl`, loop frame 2, background sound Slobs.aif)

| No. | Object | Sprite, rectangle | Click | Sound | Frames |
|---|---|---|---|---|---|
| 1 | box | 10 [373,352,436,406] | (393, 380) | sl1.aif | 4-15 |
| 3 | burger | 13 [7,300,51,334] | (27, 316) | sl3.aif | 33-46 |
| 4 | sleeve | 5 [23,256,140,293] | (81, 274) | sl4.aif | 48-61 |
| 5 | shoe | 14 [-2,148,54,198] | (26, 172) | sl5.aif | 64-76 |
| 6 | lamp | 9 [78,68,124,169] | (100, 118) | sl6.aif | 80-92 |
| 7 | basket | 15 [153,242,288,428] | (215, 310) | sl7.aif | 97-111 |
| 8 | drawer | 17 [390,174,435,210] | (412, 190) | sl8.aif | 115-125 |
| 9 | **wardrobe** (mouse) | 7 [484,1,544,187] | (512, 93) | sl9.aif | 128-145 |
| 10 | under | 16 [170,373,276,442] | (186, 407) | sl10.aif | 147-159 |

"can" has a list entry, animation (19) and sound sl2, but no sprite.

### FIND10 (prefix `sn`, loop frame 2, background sound Snooker.aif)

| No. | Object | Sprite, rectangle | Click | Sound | Frames |
|---|---|---|---|---|---|
| 1 | brown | 13 [-14,239,65,310] | (32, 273) | sn1.aif | 4-15 |
| 2 | red | 11 [204,249,262,274] | (228, 261) | sn2.aif | 16-29 |
| 3 | dart | 5 [-8,128,47,181] | (22, 154) | sn3.aif | 30-41 |
| 4 | board | 7 [456,143,506,174] | (480, 157) | sn4.aif | 42-53 |
| 5 | **door** (mouse) | 3 [530,30,580,234] | (554, 130) | sn5.aif | 54-67 |
| 6 | green | 9 [456,202,497,221] | (476, 210) | sn6.aif | 68-81 |
| 7 | cup | 19 [392,173,417,218] | (404, 195) | sn7.aif | 82-93 |
| 8 | plaque | 2 [253,147,278,176] | (265, 161) | sn8.aif | 94-101 |

Unused scripts 76 and 77 ("cup2").

### FIND11 (prefix `ba`, loop frame 2, background sound Bathroom.aif)

| No. | Object | Sprite, rectangle | Click | Sound | Frames |
|---|---|---|---|---|---|
| 1 | bin | 10 [-24,355,39,444], 11 [-24,345,43,444] | (20, 393) | ba1.aif | 4-14 |
| 2 | glass | 18 [54,150,81,189] | (66, 168) | ba2.aif | 15-24 |
| 3 | sponge | 26 [465,381,509,400] | (485, 389) | ba3.aif | 25-44 |
| 4 | clothes | 13 [560,320,678,390] | (598, 354) | ba4.aif | 45-53 |
| 5 | rug | 16 [110,389,399,432] | (254, 409) | ba5.aif | 54-63 |
| 6 | towel | 5 [291,135,434,257] | (361, 195) | ba6.aif | 64-73 |
| 7 | curtain | 7 [61,237,126,363] | (87, 297) | ba7.aif | 74-81 |
| 8 | **bath** (mouse) | 19 [112,262,468,362], 20 [461,263,529,300] | (493, 281) | ba8.aif | 82-90 |
| 9 | sink | 2 [0,219,65,280] | (30, 249) | ba9.aif | 91-99 |

### FIND12 (prefix `bd`, loop frame 2, background sound Ballroom.aif)

| No. | Object | Sprite, rectangle | Click | Sound | Frames |
|---|---|---|---|---|---|
| 1 | **dress** (mouse) | 6 [-2,84,81,291], 8 [-22,213,50,286] | (24, 249) | bd1.aif | 4-16 |
| 2 | pot | 10 [214,205,249,238] | (230, 221) | bd2.aif | 28-41 |
| 3 | lid | 12 [265,209,300,236] | (281, 221) | bd3.aif | 58-71 |
| 4 | fruit | 14 [266,262,296,281] | (280, 270) | bd4.aif | 78-91 |
| 5 | door | 16 [253,293,298,317] | (275, 303) | bd5.aif | 103-116 |
| 6 | drawer | 3 [535,281,584,307] | (559, 293) | bd6.aif | 127-141 |
| 7 | drawer2 | 5 [535,222,584,248] | (559, 234) | bd7.aif | 157-171 |
| 8 | drawer3 | 7 [485,252,534,278] | (509, 264) | bd8.aif | 187-201 |
| 9 | lid2 | 24 [500,179,547,191] | (522, 183) | bd9.aif | 217-231 |
| 10 | suitcase | 29 [296,400,399,453] | (346, 422) | bd10.aif | 242-257 |

### FIND13 (prefix `br`, loop frame 2, background sound Bar.aif)

| No. | Object | Sprite, rectangle | Click | Sound | Frames |
|---|---|---|---|---|---|
| 1 | cash | 21 [-14,175,49,232] | (24, 203) | br1.aif | 4-11 |
| 2 | bowl | 9 [78,206,124,232] | (100, 218) | br2.aif | 13-20 |
| 3 | door | 3 [23,153,72,175] | (47, 163) | br3.aif | 21-29 |
| 4 | notes | 7 [133,204,167,232] | (149, 216) | br4.aif | 30-43 |
| 5 | **umbrella** (mouse) | 23 [47,263,196,291] | (121, 275) | br5.aif | 44-53 |
| 6 | case | 11 [161,347,225,401] | (191, 373) | br6.aif | 54-67 |
| 8 | hat | 27 [409,245,451,270] | (429, 257) | br8.aif | 77-85 |
| 9 | pint | 29 [582,341,624,399] | (602, 369) | br9.aif | 90-102 |

"nothing" (br7) is a list entry without label or sprite. The label is spelled "umberella" everywhere, so it works. Unused scripts 75 and 76 ("stool", "stool2").

### FIND14 (prefix `ar`, loop frame 2, background sound Artist.aif)

| No. | Object | Sprite, rectangle | Click | Sound | Frames |
|---|---|---|---|---|---|
| 1 | box | 19 [253,384,359,414] | (305, 398) | ar1.aif | 4-15 |
| 2 | bottle | 16 [434,365,498,421] | (464, 391) | ar2.aif | 20-32 |
| 3 | tin | 15 [25,377,65,431] | (43, 403) | ar3.aif | 39-52 |
| 4 | frame1 | 4 [354,231,435,326] | (394, 277) | ar4.aif | 61-73 |
| 5 | frame2 | 8 [262,225,346,310] | (302, 267) | ar5.aif | 74-82 |
| 6 | frame3 | 9 [458,262,529,308] | (492, 284) | ar6.aif | 87-98 |
| 7 | wardrobe | 20 [561,57,618,230] | (589, 143) | ar7.aif | 99-109 |
| 8 | drawer | 6 [561,238,610,260] | (585, 248) | ar8.aif | 110-119 |
| 9 | lamp | 14 [381,156,406,210] | (393, 182) | ar9.aif | 124-137 |
| 10 | **pillow** (mouse) | 3 [225,200,352,235] | (285, 214) | ar10.aif | 146-154 |

### FIND15 (prefix `bm`, loop frame 2, background sound Business.aif)

| No. | Object | Sprite, rectangle | Click | Sound | Frames |
|---|---|---|---|---|---|
| 1 | screen | 20 [-27,39,83,72] | (40, 55) | bm1.aif | 4-16 |
| 2 | door | 7 [103,210,138,267] | (119, 238) | bm2.aif | 17-30 |
| 3 | drawer | 2 [566,223,639,284] | (602, 253) | bm3.aif | 31-46 |
| 4 | note | 16 [588,127,620,168] | (602, 147) | bm4.aif | 47-61 |
| 5 | pot | 14 [77,90,105,131] | (89, 110) | bm5.aif | 62-77 |
| 6 | books | 6 [90,49,123,79] | (106, 63) | bm6.aif | 78-92 |
| 7 | **photo** (mouse) | 17 [181,181,243,244], 18 [140,182,236,193] | (186, 186) | bm7.aif | 93-107 |
| 8 | teapot | 21 [424,381,496,484] | (458, 411) | bm8.aif | 108-121 |
| 9 | pencil | 22 [264,239,305,280] | (284, 259) | bm9.aif | 122-137 |

Sprite 5 carries a frame script (exitFrame) by mistake. A click does nothing.

### FIND16 (prefix `dr`, loop frame 2, background sound Dining.aif)

| No. | Object | Sprite, rectangle | Click | Sound | Frames |
|---|---|---|---|---|---|
| 1 | bag2 | 21 [419,345,479,404], 22 [432,356,478,391] | (454, 372) | dr1.aif | 4-14 |
| 2 | bag | 19 [331,317,377,412] | (353, 363) | dr2.aif | 18-26 |
| 3 | plant | 26 [570,15,623,64] | (596, 39) | dr3.aif | 28-37 |
| 4 | lid | 7 [24,181,60,209] | (44, 193) | dr4.aif | 38-46 |
| 5 | cake | 27 [31,223,69,249] | (49, 235) | dr5.aif | 47-56 |
| 6 | **cloth** (mouse) | 6 [88,214,136,262] | (110, 236) | dr6.aif | 57-65 |
| 8 | lid2 | 28 [568,148,601,169] | (584, 158) | dr8.aif | 75-83 |
| 9 | door | 17 [576,201,601,282] | (588, 241) | dr9.aif | 84-92 |

"nothing" (dr7) is a list entry without label or sprite. Sprite 13 only holds a commented jump to "cloth2".

### FIND17 (prefix `wb`, loop frame 2, background sound Witches.aif)

| No. | Object | Sprite, rectangle | Click | Sound | Frames |
|---|---|---|---|---|---|
| 1 | pots | 20 [6,111,79,174] | (42, 141) | wb1.aif | 4-16 |
| 2 | drawer | 7 [56,192,78,276] | (66, 232) | wb2.aif | 31-44 |
| 3 | case | 5 [58,209,125,264] | (100, 235) | wb3.aif | 56-69 |
| 4 | drawer2 | 22 [68,386,101,443] | (84, 414) | wb4.aif | 80-91 |
| 5 | **chest** (mouse) | 26 [563,357,642,420] | (601, 387) | wb5.aif | 106-119 |
| 6 | sheets | 3 [190,201,295,267] | (242, 215) | wb6.aif | 127-142 |
| 7 | lamp | 6 [235,158,303,189] | (267, 172) | wb7.aif | 150-164 |
| 8 | pumpkin | 2 [308,135,342,166] | (324, 149) | wb8.aif | 171-184 |
| 9 | skull | 4 [395,169,422,197] | (407, 181) | wb9.aif | 196-209 |

Leaves with `go movie "menu1"` (frame 1), which jumps on to `setup` because `gLevel` is set.

### FIND18 (prefix `fr`, loop frame 2, background sound Farmer.aif)

| No. | Object | Sprite, rectangle | Click | Sound | Frames |
|---|---|---|---|---|---|
| 1 | basket | 6 [408,233,476,299] | (440, 263) | fr1.aif | 4-15 |
| 2 | **hay** (mouse) | 18 [458,283,582,323] | (518, 303) | fr2.aif | 16-29 |
| 3 | lamp | 14 [559,191,592,260] | (575, 225) | fr3.aif | 30-44 |
| 4 | yellow | 8 [247,330,299,374], 10 [252,321,295,338] | (272, 329) | fr4.aif | 45-59 |
| 5 | pail | 12 [194,168,234,248] | (212, 206) | fr5.aif | 60-74 |
| 6 | door2 | 23 [615,266,641,313] | (627, 288) | fr6.aif | 75-89 |
| 7 | drawer | 24 [565,278,602,290] | (583, 282) | fr7.aif | 90-103 |
| 8 | pot | 4 [132,344,204,403] | (166, 372) | fr8.aif | 104-117 |
| 9 | wardrobe | 26 [45,57,118,391] | (81, 223) | fr9.aif | 118-150 |

The mouse clip plays its music on sound channel 2.

### FIND19 (prefix `ex`, loop frame 2, background sound Exercise.aif)

| No. | Object | Sprite, rectangle | Click | Sound | Frames |
|---|---|---|---|---|---|
| 1 | curtain | 10 [-2,254,34,319] | (16, 286) | ex1.aif | 4-11 |
| 2 | pins | 14 [17,332,67,402] | (41, 366) | ex2.aif | 12-19 |
| 3 | **weights** (mouse) | 12 [78,351,250,398] | (162, 373) | ex3.aif | 20-27 |
| 4 | bag2 | 24 [254,379,363,459] | (308, 411) | ex4.aif | 28-37 |
| 5 | mat | 15 [382,399,570,448] | (474, 421) | ex5.aif | 38-45 |
| 6 | ball | 8 [589,398,646,455] | (613, 420) | ex6.aif | 46-56 |
| 7 | bag | 22 [362,345,411,376] | (386, 359) | ex7.aif | 57-65 |
| 8 | aid | 17 [560,259,585,304] | (572, 281) | ex8.aif | 66-73 |
| 9 | jacket | 16 [558,174,596,257] | (576, 214) | ex9.aif | 74-81 |

## 4. Sounds
Every sound that a clickable object asks for is present in `ROOMSNDS`. **Missing: `sounds\org16.aif` and `sounds\org17.aif`**, the help speech of all 19 rooms.

## 5. Defects
- CONFIRMED: help in every room asks for a file that is not on the disc (no ORG*.AIF anywhere). The help corner stays silent.
- CONFIRMED: the 2 is only written near the end of the mouse clip, and the bar stays active until then. A player who finds the mouse and leaves during the solo loses the win. Correction: write the 2 when the clip starts.
- CONFIRMED: leaving a room before finding the mouse means the whole game must be won again. The room cannot be reopened from the kitchen. This may be intended.
- CONFIRMED: FIND5 script 87 (second suitcase, sprite 24) looks up "case" instead of "case2". It shows the right animation with the sound lb1. `lb3.aif` is never heard.
- SUSPECTED: in FIND4, FIND5 and FIND7 the score stores the bar with width and height 0 on the start frame (in FIND5 on all frames). Director may use the picture size then. Check that the bar is visible and that a click at (20,463) leaves the room.
- SUSPECTED: channels that a game left hidden stay hidden in the room. Risk: FIND17 after game 17 (channels 4-28 and 32-48, including the bar and every object except pumpkin and sheets) and FIND19 after game 19 (channels 14-20: pins, mat, jacket, aid). The mouse chest of FIND17 is on channel 26. If it is really hidden, the room cannot be finished. Check right after a real win.
- SUSPECTED: FIND3 needs a click in a strip 5 px high at the top edge of the screen. It is hard to hit by touch. A larger touch zone is advisable.

## 6. Unused
- Objects with a sound or animation but nothing to click: FIND8 box2, FIND9 can, FIND13 and FIND16 "nothing" (br7, dr7).
- Script targets without label: car2, chair, glasses, cup2, stool, stool2, cloth2.
- Cast sounds from an older design: rejected music (Vibes, Piano), car, bike, plane, rocket.
- `FMOVIES\ROOMSNDS` holds 54 files no clickable object uses: KN1-KN10 and PU1-PU10 (two complete sets for prefixes without a room, probably cut rooms), ATT11-ATT63 (18 files), BIKE, CAR, PLANE, ROCKET, GOTOROOM, SILENT, FR10-FR12, NW10, PL10, SN9, BR7, DR7, PS2, SL2. LB3 is a 55th file that is never heard (see defects).

## 7. Fixed lists
| List | Length | Highest index |
|---|---|---|
| `stuff` | 6 (FIND6) to 10 (FIND5, 9, 12, 14) | found by name with `getOne`, all names used by clickable objects are present |
| Rooms | 19 | `gPlayedList` 19 |
