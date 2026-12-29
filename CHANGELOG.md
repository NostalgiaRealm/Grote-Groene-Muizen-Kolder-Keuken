# Changelog

## 1.1.0 (29 December 2026)

- **Fixed:** the touch setting "Touch only points, taps do not click" moved a cursor nobody could see and ignored every tap. It is now "Touch: your finger moves the mouse cursor". Slide anywhere on the screen to move a visible cursor, tap to click, hold still and then slide to drag.
- **Changed:** this is on by default for touch, because small objects are hard to hit with a finger. The first touch explains it. Turn it off in the settings to tap the objects themselves, as before.
- The speed setting of the controller's cursor now also counts for the finger.
- The cursor drawn for a controller or a finger points with the same pixel as the mouse cursor, and is hidden where the original hides it.

Tested: see [the release notes](docs/releases/1.1.0.md).

## 1.0.2 (27 December 2026)

- **Fixed:** when a download ended early or the connection broke, loading could stop or ask you to try again. In Firefox it could stay on the loading screen. The game now waits and asks again by itself.

## 1.0.1 (26 December 2026)

- Fixed: on a host that limits requests, a file piece that arrived incomplete stopped loading at once with "could not be loaded (HTTP 206)". The game now waits and asks again by itself.
- Fixed: `GetDIBits` replaced the picture size the program asks for by that of the bitmap. No visible effect was found in this game.

Tested for this release: loading under a request limit in Chromium, and the 103 compared screens. The other checks were not repeated.

## 1.0.0 (26 December 2026)

First release. Grote Groene Muizen – Kolder Keuken (1997) runs in desktop and mobile browsers and as an app for Windows, Linux and macOS.

- The original program is translated from machine code to WebAssembly and runs the unchanged files of the disc.
- Mouse, touch, keyboard and controller, with an on-screen keyboard for the name.
- Pause, skipping of speech and films, volume, sharp or smooth picture, backup of saved games.
- More than 50 defects of the original corrected. Among them: game 17 stopped when the computer took the last piece, game 10 opened again with an empty table, game 5 showed wrong totals at level 3, some boards could not be solved, and saves with similar names replaced each other.
- Short texts where the original asks for spoken help that is not on its disc.
- Unreleased and unfinished material can be opened from the settings, in a separate session that leaves your saves alone.

Tested: game 1 at level 1 played through with a loss, a retry, its room, a save and a restart, in Chromium, Firefox, WebKit, Android Chrome (emulator, won and saved) and the Linux and Windows packages (Windows under Wine). Only opened briefly: games 2 to 19, three rooms, the credits and the ending. Not tested: native Windows, the macOS packages (never started), a real phone, a real controller. Known differences: docs/functional-parity.md.
