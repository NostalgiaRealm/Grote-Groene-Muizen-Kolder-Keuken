# Comparison with the original

What was checked, what differs from the 1997 program and what is still open. Full parity is not claimed: one level was played from start to finish, the rest was opened for a moment.

## What was tested

Dates are 26 December 2026, build 1.0.0. Pictures, logs and result files of the runs are in the ignored folder `work/`; the lists that a check compares are tracked under `docs/`.

| Check | How | Result |
|---|---|---|
| Game 1, level 1 | `tools/check-play.mjs`: a lost round, a retry, the win, the room with its mouse, a named save, the browser closed and opened, the save loaded | 13 of 13 in Chromium, Firefox, WebKit and as a touch phone |
| Games 2 to 19 at level 1, game 1 at levels 2 and 3, rooms 2, 9 and 19, the 19-mice ending, the credits | `tools/check-smoke.mjs`: opened, first pictures and sound, one click, back | 29 of 29 in Chromium, Firefox and WebKit. **Smoke test only** |
| Screens | `node tools/screens.mjs check docs/screens.json` against the original in Wine | 103 screens compared, 0 problems, 16 recorded differences |
| New-player save, sounds, prizes and locks | `tools/behavior-cases.mjs` in both programs | the same in all four lists |
| Corrected defects | `tools/check-fixes.mjs` and `tools/check-rules.mjs` | 83 corrections apply; 57 rule cases pass |
| Controller only, launch to relaunch | `tools/check-controls.mjs pad` (simulated controller) | 14 of 14 in all three browsers |
| Settings, F9, skipping | `tools/check-controls.mjs settings`, `overlay`, `overlay2` | 11 of 11, 9 of 9 and 15 of 15 in all three browsers |
| Sound | `tools/check-sound.mjs` with a recording, compared by `tools/check-sound.py` | the lines of games 7 and 14 come once, at the level of the file, and go on at the right place after a pause, in all three browsers |
| Android Chrome 124, Android 15 emulator | `tools/check-android.mjs`: game 1 won upright, the phone turned during play, the mouse found and the game saved sideways, the page reloaded | passed |
| Slow phone | `tools/measure.mjs`: 800×360, pixel ratio 2, page slowed 8 times | 60 pictures a second in the film, kitchen, game 15 and a room; memory flat over five rounds |
| Host with a request limit | `tools/check-rate-limit.mjs` | see below |
| Website update | `tools/check-upgrade.mjs` | see below |
| Desktop packages | [validation.md](validation.md#desktop-packages) | see there |

Not tested: a real phone or tablet, Safari on Apple hardware, a real controller, native Windows, macOS (the packages were built and their content compared, never started). The other games were not played to a win, nor were levels 2 and 3 of games 2 to 19.

## Defects of the original, corrected

The original scripts run as they are. For the defects below the host replaces lines of a script while it is loaded (`source/host/fixes.js`; the disc files are not changed). Symptom, cause and steps for each are in [the page of that game](../original-game-decompiled/docs/games/). `tools/check-fixes.mjs` checks that every correction still applies, `tools/check-rules.mjs` plays the affected rules.

| Where | Movie | Corrected behavior |
|---|---|---|
| Save list and kitchen | `MENU1` | saved games: an empty line does nothing; a save without a level goes to the level choice; game 5 opens level 3 with a total that is shown correctly |
| Leaving and saving | `EXIT` | saving: names are compared whole, no save is overwritten, more than 100 saves fit, an empty name works, Return is released |
| Game 1 | `MOV01XX` | level 3: no totals that cannot be reached on boards 1 and 2; no steps across the edge of the floor; in a dead end more steps back are allowed; the basket must be reached; another route with as many oranges is right too |
| Game 2 | `MOV02XX` | map Level3-2: the stored answer agrees with the picture; the mouse and its sounds always appear; the detour of map Level1-6 counts |
| Game 3 | `MOV03XX` | balancing by taking fruit away wins too |
| Game 4 | `MOV04XX` | a click on a solved or empty cell does nothing |
| Game 5 | `MOV05XX` | level 3 shows every total and adds the marks, whatever the number of glasses; all channels are released |
| Game 6 | `MOV06XX` | a slice is compared with every chosen slice |
| Game 8 | `MOV08XX` | level 3 starts without waiting for a press; level 3: a hook holds one pan; taking a pan off frees its hook; after a loss the hooks are empty; a quick drag to a hook is not lost |
| Game 10 | `MOV10XX` | a new round starts at the level that is played; tray and rules stay right after a refused drop and after a loss; cutlery released over the bar goes back; empty places cannot be picked up; the same for the tray |
| Game 12 | `MOV12XX` | a mouse without a plate waits; the spoken line of a loss is heard; a click on an empty place does nothing |
| Game 13 | `MOV13XX` | a broken egg does not count again |
| Game 14 | `MOV14XX` | fruit dropped beside the plate can be taken again; board g1a reacts to wrong fruit like the other boards; applause before the spoken line; the sound of a mistake comes before the spoken line |
| Game 15 | `MOV15XX` | every route starts at the start; a new round does not show the old total; level 1: tile pictures that exist; the last tile must touch the route; reaching it too early is refused with a sound |
| Game 16 | `MOV16XX` | no steps across the edge of the floor; walking speed does not depend on the computer; a new round starts without footprints; the footprint marker is not a tile |
| Game 17 | `MOV17XX` | the language stays; the game ends when the computer takes the last piece; the game ends when only the last line is left for the computer; the computer always finds a move and the pieces agree with the lines |
| Game 18 | `MOV18XX` | balls do not jump at the upper edge; fallen balls stay away; one result per round; the total is cleared; the balls move at a fixed 30 steps per second; level 3: the clock starts after the spoken introduction |
| Game 19 | `MOV19XX` | equal pieces fit on each other's place |
| FIND rooms 1 to 19 | `FIND1` to `FIND19` | the mouse counts as found at the click, so leaving during its film no longer loses the win; room 5 also plays its second case sound |
| Save list | `MENU1` | The original has no way back from the list. The port adds a button, and B on the controller |
| Kitchen and rooms | `MENU1`, `FIND` | The cat basket asks for spoken help (`org08`, `org16`, `org17`) that is not on the disc. The port shows a short text instead of silence |

Game 10 opened again after it was won showed an empty table, and game 17 stopped for good when the computer took the last piece. Both could end a game and are part of the table above.

## Left as in the original

- Game 1: a route with the same sum is accepted; one step back at a time.
- Game 3, level 1: any equal weight wins with one kind of fruit on each side.
- Game 4: fewer than 1% of the grids have a second valid answer that costs a try.
- Game 17, level 3: a tie of 41 to 41 counts as a loss.
- Game 18, levels 1 and 2: with the total just below the target no ball may fit any more. The round then ends as a loss and can be repeated.
- A room left before the mouse is found can only be reached by winning the game again.
- Unfinished parts of the disc are listed in [hidden-content.md](hidden-content.md).

Suspected and not confirmed: in game 2 the lower part of the drawn holes may not react; game 9 may test clicks against rectangles.

## Deliberate differences

- Letters in text fields are drawn with the browser's Arial (or a font of the same width) with the line heights of Windows' Arial.
- Colors follow the original in 256 colors, as on a 1997 computer. In 24-bit color the original shows a few pictures with other colors.
- Added around the game: pause, skipping speech and films, a controller, touch, an on-screen keyboard, settings, save backup. F9 hides all of it.
- Printing: the original has none. Vibration: the original has none and no console version is known, so the port has none.

## Editions

Only the Dutch release is known. A search on 26 December 2026 under Pixel Magic, Systhema, Ahead Multimedia, Macmillan Interactive and the title "Mouse Math" found no English, German or Nordic edition and no earlier port. It did find the makers' previous game, [The Great Green Mouse Disaster](https://www.mobygames.com/game/117823/the-great-green-mouse-disaster/), which is a different program. The disc holds unused English screens ([hidden-content.md](hidden-content.md)).

## Pictures between steps

The original shows whole Director frames and the port shows exactly those. Nothing is drawn between two steps, so the check for flicker halfway a step does not apply. The page draws at the speed of the display (60 per second measured); game 18 moves at a fixed 30 steps a second whatever the display does.

## Picture size in GetDIBits

`GetDIBits` in `source/host/gdi32.js` replaced the width and height the program asks for by those of the bitmap. In Kloontje's Cé Dé-Rom this showed a row of leftover memory. Corrected here too. In the 103 compared screens this game only asks for the full size of the bitmap; the new pictures are byte for byte the earlier ones, and `screens.mjs` reports 0 problems. The other parts of the game were not checked for other sizes.

## Request limits

`tools/check-rate-limit.mjs` puts a refusing server in front of the local one. A cold start to the kitchen takes 23 requests (16.3 MB without gzip), opening game 7 six more, returning none.

| Server | Refused | Result |
|---|---|---|
| 12 requests per 10 s, 429 with `Retry-After: 3` | 3 | 13 of 13 checks |
| 12 per 10 s, 429 without `Retry-After` | 4 | 13 of 13 |
| 12 per 10 s, 503 | 4 | 13 of 13 |
| everything refused until the player presses retry | all | 14 of 14: the page names the file and offers the button |
| every fifth range answer ends halfway (`--limit 0 --short 5`) | 4 cut short | 12 of 12; 1.0.0 stops at the first |

The last row covers a defect of 1.0.0: Chromium joins a cached piece of a file with a piece from the network into one 206. When the host refuses the second piece, the answer has the right `Content-Range` and too few bytes. The page then said "MENU1.DIR could not be loaded (HTTP 206)" and left it to the player to try again. It now counts as a refusal and is asked for again after the usual wait. All rows were repeated in Chromium with this correction on 26 December 2026. The cut-short answers are simulated by the check; the joining by Chromium itself was seen in the port of Kloontje's Cé Dé-Rom, not here.

In every run the game went on, saved, and each of its cached pieces had the SHA-256 of the release file.

## Website update

There is no earlier release, so `tools/check-upgrade.mjs` presents the same build as 0.9.9 and replaces it with `deploy/deploy-site.sh`. Passed in Chromium, Firefox and WebKit with real profiles, HTTP and disk caches:

- A player who returns gets the new release with their volume, level, mice and save, opens a game never opened before and saves again.
- A tab left open plays an unopened game and saves on the old code, without a file of the new release. After a reload it has the new release and its save.
- Every 206 carried exactly the asked range; no failed request; no disc archive was downloaded again as a whole (unchanged ones answered 304).
- `MOV07XX.DIR` with new validators and the same bytes was read again in three exact ranges and played.

## Your own copy

A fresh clone was built with `npm ci`, `npm run recompile` and `npm run build`. Its `dist/` was byte for byte the release build. Served from another origin by Python's plain web server, which has no byte ranges and no isolation headers, it passed the whole play-through (13 of 13) in Chromium.



## Live website

Checked signed out at https://games.nostalgiarealm.com/kolderkeuken/ on 26 December 2026, after the first deployment of 1.0.0:

- `tools/site-check.mjs`: 541 of 541. Every file has the released size, scripts and program the released bytes, and gzip, byte ranges and headers are right.
- A missing file gives 404 and an impossible range 416 with `bytes */size`, each with one `Cache-Control: no-store` and no `Expires`. With gzip accepted, the server answers a range request for the program with the whole compressed file (200), which the page handles.
- The whole play-through of game 1 (13 of 13) in Playwright's Chromium, Firefox and WebKit.
- The installed Google Chrome 159 and Firefox 162 (`tools/check-installed.mjs`): game 1 won, saved, the browser restarted, the save opened, 9 of 9 each.
- The [Ready to Play](https://www.nostalgiarealm.com/ready-to-play/) card, its picture and its Play link.

1.0.1 was deployed the same day: `site-check.mjs` 541 of 541, the same answers for missing files and impossible ranges, the files of 1.0.0 kept for open tabs, and a clean launch to the level choice in Chromium without errors. The returning player and the open tab were not watched across this switch, and the new desktop packages were not started.

At 1.0.0 there was no earlier release, so an update of the live site could not be watched. It was rehearsed locally with a simulated earlier version ([hosting.md](hosting.md)).

## Downloads that end early (26 December 2026)

- Symptom: A synchronous read that ended early was asked for again, but at the same address. WebKit and Firefox may answer that from their cache with the short body they kept, so every attempt could fail. Servers that limit requests cause this: Chromium joins a cached piece with a refused one and reports no error.
- Correction: A repeated synchronous read adds `retry=...` to the address, so no browser can answer it from its cache.
- Check: `node tools/check-short-answers.mjs [chromium|firefox|webkit]` runs the port's own download functions against a local server that cuts the first one or three answers. Passed in Playwright Chromium, Firefox and WebKit.
- In the game: `tools/check-rate-limit.mjs --limit 12` passed with 11 data answers also cut in half (local server, Chromium).
- Second round, start-up files: A program that ended early was compiled while it arrived. Firefox never answers then, so the game stayed on the loading screen. The first check used one data file only and missed this. The program is now read whole and then compiled. A cut code map shows only by its size, so the build records it (`codeMapBytes`). Lists that do not parse and files shorter than announced are asked for again. Check: the first answer of every whole data file was cut half-way without a length, or refused with 429 or 503 (Chromium), or the connection was broken (Chromium and Firefox). The port asked for each again by itself and started. Cut answers were tested in Playwright Chromium, Firefox and WebKit. Local server. Android was not tested.
- Released in 1.0.2 on 27 December 2026.
- Desktop packages of 1.0.2: The Linux app started and played under Xvfb. The Windows installer and zip started, played and kept the settings after a restart (Wine 11.23, fresh prefixes, first screen photographed without input). Native Windows and the macOS packages were not started by hand.
- Website update to 1.0.2, on a local copy of the live site in Chromium: All 34 checks passed.

## The finger as touchpad (29 December 2026, 1.1.0)

- Symptom, reported from a phone with Firefox for Android: with "Touch only points, taps do not click" there was no cursor, sliding seemed to do nothing and taps did nothing. The game's pointer did move, but the port drew its cursor only for a controller, and the setting dropped every tap on purpose. No check covered the setting.
- Correction: `source/web/touch-cursor.js`. Sliding moves a visible cursor, a tap clicks where it is, holding still for 0.4 s and then sliding drags. On by default, also for players with settings of 1.0.2. Until the first slide a tap only shows the explanation, because the cursor starts on level 2 of the level choice.
- Check: `tools/check-touch.mjs`, 12 of 12 in Chromium (upright and sideways, touches from the browser), Firefox and WebKit (pointer events made in the page). Android 15 emulator with real screen touches: `check-android.mjs` in Chrome, and by hand up to the kitchen in Mozilla's GeckoView test app, release branch, the engine of Firefox for Android. The Firefox app itself was not used, because it first asks to accept its terms.
- Dragging with a finger was only tried in game 3.
- Desktop packages of 1.1.0: the Linux folder app 9 of 9. Windows installer and zip under Wine, each in a fresh prefix: start screen visible after 3 s in all three starts, game 1 won and saved 6 of 6, save opened after a restart 3 of 3. The AppImage was not started again and the macOS packages were never started.
- Website: `check-upgrade.mjs` from 1.0.2 in Chromium, 34 of 34, locally. After the update on 29 December 2026 `site-check.mjs` 541 of 541 and `check-touch.mjs` on the live address 12 of 12 in Chromium, Firefox and WebKit. A missing file gives 404 and an impossible range 416, both with `no-store`. Returning profiles were not kept open across the live switch.
