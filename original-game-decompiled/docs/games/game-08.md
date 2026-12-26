# Game 8: hang the pans in order (MOV08XX.DIR, MOV08.CST)

Scripts are in `director/MOV08XX/projectorrays/MOV08XX/casts/Internal/`. "S175" = `ScoreScript 175.ls`, "M165" = `MovieScript 165.ls`, "C214" = `CastScript 214.ls`. Coordinates are stage pixels (640x480), rectangles are left,top,right,bottom.

Bar shared by games 8 to 14: y 445..480. Exit = release at x < 40 (15,463). Help = release at x > 585 (610,463), only while the help sound channel is silent. Help blocks in `repeat while soundBusy` until it ends or the mouse button goes down. Exit writes 1 to `gPlayedList[the movieName]` unless it is 2, then goes to `quittomenu` -> `menu1`. FINDn writes the 2, not the game. If global `test` is true, the win goes to `menu1` and nothing becomes 2.

## 1. Rules
Eight pans must hang on eight pegs in the order shown by the card on the left. M165 `startMovie` picks the task and `CorrectList` (pan number per peg, left to right). Pan number = sprite - 1.

| Level | Random | Game (card member) | CorrectList |
|---|---|---|---|
| 1 | random(2) | SizeUp | 7,6,8,4,5,3,2,1 |
| 1 | | SizeDown | 1,2,3,5,4,8,6,7 |
| 2 | random(2) x random(4) | SizeUp+Colour1..4 | 5,1,6,2,7,3,8,4 / 6,2,7,3,8,4,5,1 / 6,2,8,4,5,1,7,3 / 7,3,5,1,6,2,8,4 |
| 2 | | SizeDown+Colour1..4 | 1,5,2,6,3,7,4,8 / 2,6,3,7,4,8,1,5 / 2,6,4,8,1,5,3,7 / 3,7,1,5,2,6,4,8 |
| 3 | random(2) | numup | 6,1,2,8,3,4,7,5 |
| 3 | | numdown | 5,7,4,3,8,2,1,6 |

- Levels 1 and 2: total pan length with handle for pans 1..8 = 156,138,130,113,125,93,69,103 px. Colours: 1,5 green; 2,6 yellow; 3,7 purple; 4,8 blue. Level 2 = colour pairs in card order, within a pair small/large (Up) or large/small (Down).
- Level 3 numbers on pans 1..8: 14,16,41,45,61,12,54,21.
- All 11 card/list pairs were compared with the artwork and agree. Every task is solvable.
- No timer and no try limit. The check runs only when all eight pans hang. A wrong order drops them all and the same task continues.

## 2. Flow
- Frame 1-50 intro (levels 1, 2). `startMovie` jumps to `L3` (101) at level 3. **S2 on frame 101 loops until the mouse button is down**, so level 3 shows a still picture until a press.
- S180 (2/102) shows the card on sprite 2. S217 (42/142) moves it to sprite 12. Tempo code 134 on 42/142 waits for sound channel 2 (Crash2).
- S186 and S213 use `OccupiedPegs`, `PlacedPans`, `PanList` and `gPlayedList` without a `global` line. The compiler stored them as symbols (first argument of a call), which Director looks up as globals. MENU1 `scripts/ScoreScript 2.ls` relies on the same, so this is treated as working.
- S213 (44/144): writes `gPlayedList` = 1 and plays `G8_<level>` when it was 0. S178 (45/145) waits for it (mouse down skips).
- `Move` 51 / `L3Move` 148: S6 checks `PlacedPans = [1 x8]` -> `Check`/`L3Check`. Frame 52/149 (S5) is the idle loop, the only frame with S169 on pans.
- Pick up floor pan: S169 -> 53 -> 54 (S193, follows mouse while sound 1 is busy) -> 55 (S164, follows mouse, sprite 10 has S167).
- `OnPeg` 63/160 (S175) hangs it or goes to `OffPeg` 73/170 (S179), which slides it back to its floor place.
- `Check` 83/180 (S182): `ColourOrder = CorrectList` or `OccupiedPegs = CorrectList` -> `Correct` 93 (S207 G8W, S216) -> `quittofind` 323 (S208) -> `fmovies\find8`. Otherwise `Wrong` 187.
- `Wrong`: S189 pans fall with crash2, S210 plays G8L (blocking, no skip), S191/S188 (208) clear `PlacedPans` and `OccupiedPegs`, back to `Move`/`L3Move`.

## 3. Controls
Mouse only. No keyboard, rollOver or right button.
- **Hold rule:** the drop is accepted only on frame 55/152. Frame 54/151 waits until the 1.29 s "select" sound ends. A release before that is lost, the pan sticks to the pointer, and the next click drops it. Test drags must hold at least 1.5 s, or click, wait, move, click.
- Clicking a hung pan (S169, `gclickhandle` = 1 -> S186) drops it to the floor. It is not dragged.
- Safe grab points on the floor, levels 1/2, pan 1..8: (142,340) (223,340) (365,335) (290,330) (412,365) (514,350) (562,350) (470,338). Level 3: (142,350) (207,350) (269,350) (334,350) (400,350) (470,350) (529,350) (598,350).
- After a fall (S179, S189) pans stand at HFloorList/VFloorList (142,216) (227,207) (353,227) (298,232) (412,244) (514,260) (562,280) (470,239), also at level 3 where the first layout differs. Read `the loc of sprite` and grab about 45 px below it.
- Drop with the pointer at y 90 and x = 167, 229, 289, 356, 422, 481, 547, 610 for pegs 1..8. Pointer ranges that select each peg with the widest pan: 124-210, 211-271, 272-333, 334-401, 402-464, 465-522, 523-576, 577-653. The leftmost peg touched wins, except that 7 yields to a nearer 8.
- Loops that wait: C214 help, S178, S207/S210 (no skip), S2.

## 4. Win and lose, level 1
- Win: read `CorrectList`. For a = 1..8 drag pan `CorrectList[a]` to peg a. Then `Correct`.
- Lose: hang any other permutation, for example swap the pans for pegs 1 and 2. `Wrong` plays, then retry from the floor. The task does not change.

## 5. Sounds
Files: `G8_1/2/3.AIF` intro, `G8H1/2/3.AIF` help, `G8W.AIF`, `G8L.AIF`. All present. Cast: select, hang, crash2.

## 6. Defects
1. CONFIRMED, level 3: `OccupiedPegs` stores `value(char 8 of name)`. Level 3 names are "L31".."L38", so char 8 is EMPTY and no number is stored. The "peg is free" test (S175) then never sees an occupied peg (VOID or 0 both equal 0) and a second pan can hang on the same peg.
2. CONFIRMED consequence at level 3: `ColourOrder[a]` is written on hanging and never cleared on removal (S186, S188). With two pans on one peg the check can pass with an empty peg: hang the right pan on a, take it off, hang it on b, then hang b's own pan on b too.
3. SUSPECTED, level 3: taking off a hung pan runs `getPos(OccupiedPegs, value(EMPTY))` and `setAt(OccupiedPegs, cc, 0)`. If getPos returns 0 this is a script error. Try: hang two pans on one peg, click one, then the other.
4. CONFIRMED: early release is lost (hold rule above). A quick drag leaves the pan on the pointer.
5. CONFIRMED: level 3 opens on a frozen picture until a mouse press (S2, frame 101) and gives no hint.
6. SUSPECTED: S169 sets the picked pan's `visible` to 0. Carrying it to x < 40 in the bar and releasing leaves the game with that channel invisible. No MENU1 or FIND script sets `visible` back. See the persistence note in game-13.md.

## 7. Unused or hidden
- "Pan notes" feature: globals `Notes`, `PlayedNotes`, label `PlayFX`, sounds Fx1..Fx8 (0.38 to 1.52 s). `Notes` stays all zero and nothing plays the sounds.
- S192 (frame 48) builds a random note list in locals and only prints it with `put`. It also sets a local `CorrectList`, which has no effect.
- Frames 210-322 `PotsSwining`, `PotsCrash`, `PotsUpToPegs`: no `go` leads there.
- Unattached scripts: 163, 168, 177, 183, 187, 212, 215. M3 `doit` (regPoint tool) is never called. Sounds `win.aif`, bitmap 1/211 and members Colour1-4 (235-238) are unused.

## 8. Fixed tables
All lists have 8 entries for pan/peg 1..8: HPositionList, VPositionList (S175), HFloorList, VFloorList (S179, S189), OccupiedPegs, PlacedPans, ColourOrder, PanList, PlayedNotes, Notes. Highest index 8. S175 also reads sprite a+21 only for a = 7 (28 exists). `G8_`/`G8H` use level 1..3, all present. No overrun.
