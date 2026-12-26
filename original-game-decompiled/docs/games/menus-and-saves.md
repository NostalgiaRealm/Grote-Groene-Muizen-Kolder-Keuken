# Menus, saves, exit and credits

Movies: MMSTART (also embedded in the projector), MENU1, EXIT, CREDNL, CREDENG, casts SAVES.CST and TEMP.CST. Scripts in `director/<MOVIE>/projectorrays/`; the text with comments is `scriptText` in `members.json`. S = script number. Rectangles are [left,top,right,bottom]. Nothing was run.

## 1. Start
- EMBEDDED_MMSTART and MMSTART: one frame, `go movie "menu1"`.
- `LINGO.INI` `startup` sets `gLang = "nl"` and `gCD = "D:\OS"` (not used). No other code sets `gLang`, so the English screens are reachable only by changing this value.
- MENU1 S159 `startMovie`: if the searchPath does not have exactly 2 entries it becomes twice the movie folder. The second entry + `saves.Cst` is linked as castLib "temp". Then all globals are cleared except `gLevel`, `gPlayedList`, `gSpriteList`, `gLang`. `stopMovie` links TEMP.CST (empty) again.

## 2. MENU1 frames
| Frame, label | Script | Purpose |
|---|---|---|
| 1 | S173 | `gLevel` set: to `setup`. Otherwise continue |
| 2-4 | S152 -> S151 | title picture, videos `logos.smk` and `Os4n.smk`. Missing file: alert "Cannot access the CD" and `halt` |
| 6 | S163 | first member of "temp" has no name: level choice. Otherwise load question |
| 7 loadeng, 12 loadnl | S164 | "Wil je een opgeslagen spel openen?" |
| 18 listeng | S169 | fills the list, no loop frame (see defects) |
| 24 listnl, 25 | S169, S171 | "Kies een spel", list of saves |
| 28 jmpeng, 35 jmpnl | S161 | `gLevel` empty or 0: new `gPlayedList` with 19 zeros, then level choice. Otherwise past it |
| 29 askeng (30-32), 36 asknl (37-39) | S150, S149 | level choice, then `setup` |
| 41 setup | S2 | kitchen music, hand cursor on open games, mouse counter "mice0".."mice19" |
| 42 | S150 | kitchen, waits for clicks |
| 45 quit | S27 | `play movie "exit"` |
| 46 | S155 | CREDENG or CREDNL |
| 48-506 game1..game19 | S189, S3 | animation with `sounds\g<n>.wav`, then the game movie |
| 507 Mosaics | - | leftover, unreachable |

### Click zones
| Screen | Zone | Action |
|---|---|---|
| Load question (nl) | "Echt niet" [224,259,315,310], click (269,285) | S167, level choice |
| | "OK" [329,257,420,316], click (374,287) | S168, list |
| List | field sprite 3 [199,222,455,310] | S172, loads the clicked line |
| Level choice (nl) | level 1 [271,167,385,204], click (328,185) | S148 |
| | level 2 [270,205,390,246], click (330,225) | S147 |
| | level 3 [269,249,395,290], click (332,270) | S146 |
| Level choice (nl) and kitchen | bar sprite 47, x<40, click (20,463) | `quit` |
| | bar, x>585 | help, file missing |

### Kitchen objects (frame 42)
`gSpriteList` = [5,31,14,24,12,19,22,3,18,8,11,13,34,41,35,46,37,10,39], index = game number.

| Game | Object | Sprite, rectangle | Click |
|---|---|---|---|
| 1 | white bowl on the left counter | 5 [-13,188,38,226] | (18,206) |
| 2 | green mouse with cheese, right of the table | 31 [595,333,629,400] | (611,366) |
| 3 | balance scales on the table | 14 [485,181,611,277] | (548,226) |
| 4 | left cupboard door under the sink | 24 [293,225,328,273] | (310,248) |
| 5 | bottle in the crate on the fridge | 12 [553,67,565,108] | (558,87) |
| 6 | small open tin on the table | 19 [479,269,516,293] | (497,280) |
| 7 | right oven door of the front stove | 22 [191,294,250,349] | (220,321) |
| 8 | row of hanging pans | 3 [-4,93,120,162] | (59,127) |
| 9 | wooden block beside the microwave | 18 [96,167,113,200] | (104,187) |
| 10 | first drawer on the left | 8 [1,226,48,258] | (24,241) |
| 11 | upper door of the fridge | 11 [538,112,608,176] | (572,143) |
| 12 | rack with plates | 13 [434,170,484,207] | (458,188) |
| 13 | two potatoes on the table | 34 [534,270,580,292] | (556,280) |
| 14 | plate with fruit | 41 [386,225,460,290] | (422,257) |
| 15 | painting of a landscape | 35 [371,26,475,95] | (422,60) |
| 16 | "no mice" sign on the floor | 46 [331,407,369,445] | (349,425) |
| 17 | pink cake | 37 [342,258,388,290] | (363,273) |
| 18 | jar with coloured balls | 10 [128,171,150,192] | (138,181) |
| 19 | square tangram on the wall | 39 [288,49,321,83] | (304,65) |

A game with value 2 does not open again, the click does nothing. No code clears a single game. Without effect: microwave window (sprite 7, empty script), floor area around the sign (45), second cake under the first (16).

## 3. Saved games
**Location and format.** SAVES.CST holds 100 text members. Free ones have no name and the text "blank". The copy beside the installer is empty. The copy in `FILES` contains two developer saves, "jan" and "jan - 2". The installer copies saves.cst to the install folder and appends that folder and `<CD>\Files\` to the search path in Lingo.ini (seen in the strings of the Wise script). Which entry becomes number 2 in an installed game is unresolved and must be read in a run.

A save is a member with the player's name as member name and two lines of text:
```
1
["Mov01xx.dir": 0, "Mov02xx.dir": 2, ... "Mov19xx.dir": 0]
```
Line 1 = `gLevel`, line 2 = `gPlayedList` (0 never opened, 1 opened, 2 completed). Loading applies `value()` to both.

**List.** One name per line, line height 24, about 21 characters visible, centred without wrapping. Longer names are cut on both sides. Three full lines and part of a fourth are visible; the scroll bar is x 439-455. A single click loads. No delete, no rename, no back, no bar. Line n loads member n.

**Saving** happens only in EXIT.

## 4. EXIT
- Frame 1 S118 picks the Dutch or English pictures. Frame 2 `startexit` (S109) jumps to a random solo from the field "markerlist": clarin1, bass, flute, sax1, trump1, trom1, congas. Each plays once before the list is refilled. All files in `sounds\solos` are present.
- Question "save?": "Echt niet" sprite 16 [215,258,303,313], click (259,285) -> `nosave`. "OK" sprite 15 [318,257,406,315], click (362,286) -> `saveit`.
- Name entry: field "username", sprite 11 [239,231,388,244], empty and editable. Confirm with Return (keyCode 36) or OK sprite 12 [321,257,404,312], click (362,285). Sprite 13 on the left cancels without saving. No limit on length or characters. The keypad Enter key is not accepted.
- After either choice `play done` returns to MENU1 46, the credits, and the program ends. **There is no way back to the kitchen.**
- `saveinfo`: counts the names that start with the typed name. If any: name + " - " + (count + 1). Writes the first member with text "blank" and runs `save castLib "temp"`.

## 5. Credits (CREDNL, CREDENG)
- Frame 1 (S3, S27) counts the games with 2.
- All 19: `playend` 2 plays `win.smk`, then frame 3 "Gefeliciteerd! Wil je nog een keer spelen?": "Echt niet" [223,258,317,311], click (270,285) -> credits. "OK" [329,255,417,313], click (373,284) -> `gLevel = 0`, `jmpnl` or `jmpeng` of `menu1`: **all 19 results are reset** and the level is asked again.
- Otherwise `credits` 5: scrolling names with solos clarin1, congas, bass, flute, sax1, then `last` 270 and `quit` 274. From frame 77 a click jumps to `last`. Before that nothing can be skipped.
- To see the ending the player must leave the kitchen with the bar after the 19th mouse. The kitchen itself shows only the picture "mice19".

**Cheap test of the ending:** load a save with 19 times 2, bar (20,463), save question, "Echt niet", video, question, "OK", level choice with an empty counter.

## 6. Dutch and English
| | Dutch | English |
|---|---|---|
| Load question | 12 loadnl | 7 loadeng |
| List | 24-25, loops | 18, no loop |
| Level choice | 36 with bar | 29 without bar |
| Exit pictures | nameNL, saveNL | nameE, saveE |
| Credits | CREDNL, again to `jmpnl` | CREDENG, again to `jmpeng` |

Game speech and kitchen are the same.

## 7. Sounds and videos
Present: kitchen.aif (cast), g1.wav-g19.wav, solos, LOGOS.SMK, OS4N.SMK, WIN.SMK. **Missing: `sounds\org08.aif`** (help in kitchen and level choice), `close.smk` (unused handler).

## 8. Defects
- CONFIRMED: kitchen help asks for org08.aif, which is not on the disc. The help corner is silent.
- CONFIRMED: the load question and the list have no bar, and the list has no way back. A player who opens the list must load something.
- CONFIRMED: the English list frame 18 has no loop script. The playhead runs on through 19-23 into the Dutch list 24.
- CONFIRMED: `saveinfo` compares only the beginning of names. With "janneke" saved, a first "jan" becomes "jan - 2".
- CONFIRMED: names can still collide. Save "jan - 2" first, then "jan" (gets count 1, so "jan - 2" again). `put savetext into field gname` writes to the first member with that name: **the older save is overwritten** and the new member keeps the text "blank".
- CONFIRMED: with 100 saves there is no "blank" member. `blank` stays empty and `member blank` fails with a script error. The game cannot be saved, and saves cannot be deleted.
- CONFIRMED: EXIT leaves `keyDownScript = "if the keycode = 36 then entered"` set until credits frame 5. Pressing Return on the "play again" screen calls the old `entered` of CREDNL (S37), which tries to write saveinfo.txt with fileio. After "play again", Return in MENU1 calls a handler that does not exist there. Only after saving a name in the same session.
- CONFIRMED: `clearGlobals` in game 17 drops `gLang` (game-17.md). The English version then shows Dutch exit and credits.
- SUSPECTED: an empty name. `char 1 to 0` of a name probably matches all members, giving " - 101" and not the intended "game<n>". The second empty name would overwrite the first. Try: press OK twice in two sessions without typing.
- SUSPECTED: a click on the empty part of the list, or on the empty line after the last name, loads a "blank" member. `gLevel` becomes empty and the intro starts again. Try with one save, click (320,290).
- SUSPECTED: leaving from the level choice and saving writes an empty first line. Loading it starts the intro again, in a circle.
- SUSPECTED: the names "username" and "markerlist" are also names of fields in EXIT. `put ... into field gname` may write to that field and lose the save.

## 9. Not reachable without mouse and keyboard
- Typing a name needs a keyboard. Touch and controller players need an on-screen keyboard. Return and OK both confirm.
- The list needs the narrow scroll bar (16 px). Touch and controller need larger steps.
- No keyboard control exists in any menu. The small zones are game 5 (12 px wide), game 9 (17 px) and game 18 (22 px).
- Nothing in the menus needs the right button. The kitchen shows a hand cursor on open games, which touch players do not see.

## 10. Unused
- MENU1: S115, S117, S119 (open games 13 and 14 without the completed check), S154 (quit button), S151 `endsmacker`, member 226 (copy of the game bar), exitFrame handlers in bitmaps 175-178, frame 507 and the frames before it that only a removed game used, cast sounds ar7, g2.wav, Kcycle1, Kcycle2.
- EXIT: S115 `bored`, S116 `hilite`, `playcredits`, `loadgame` 429, S119.
- Credits: old copies of the exit handlers (S37), S33 (labels againeng and againnl do not exist), S73 with `oldcolor`, CREDENG S1 (Mov24.smk), several credit bitmaps (CREDNL 94, 99, 110-113, CREDENG 95-100, 105).
- Developer saves "jan" and "jan - 2" in `FILES\SAVES.CST`.

## 11. Fixed lists
| List | Length | Highest index |
|---|---|---|
| `gSpriteList` | 19 | 19 |
| `gPlayedList` | 19 | `getPropAt(gPlayedList, mygame)` 19 |
| Members "mice0".."mice19" | 20 | 19 |
| `g<n>.wav`, labels game1..game19 | 19 | 19 |
| Save members | 100 | the 101st save fails, see section 8 |
| "markerlist" | 7 lines | `random(lines)` |
