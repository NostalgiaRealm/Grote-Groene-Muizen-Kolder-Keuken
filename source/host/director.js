// Access to the running Director 5 player (MMATHS95.EXE) from the host: runs Lingo text with the
// player's own compiler and interpreter, and reads the player's state. Used by the page's developer
// section, the corrections of original defects (fixes.js) and the checks. Addresses are from
// original-game-decompiled/decompiled/game__MMATHS95.EXE (see docs/recompiler.md).

const VALUE = 0x004CCFD0;          // (string handle) -> string handle: evaluates an expression, as Lingo's value()
const RUN_TEXT = 0x004CCF60;       // (string handle, copy, 0, 0): compiles the text as a script of the open movie and runs it
const COMPILE = 0x004E8970;        // (script context, name table, string handle, kind, 0) -> script, 0 when the text has an error
const NAMES = 0x004CCD00;          // (cast library index) -> name table
const LIBRARY = 0x00401030;        // (cast library number) -> index
const FREE_SCRIPT = 0x00410120;    // (script context, script, 0)
const CONTEXT = 0x00512618;
const NEW_HANDLE = 0x00410FA0;     // (size, clear) -> handle
const FREE_STRING = 0x0040EB20;    // (string handle): drops a reference
const FRAME = 0x005108D0;          // offset of the running handler's frame on the Lingo stack, -1 when none runs
const PLAYER = 0x005125F0;         // the open movie player, 0 before the first movie

export function installDirector(m, host) {
  const { g32, gi32 } = m;
  const string = (text) => {
    const s = String(text);
    const h = m.call(NEW_HANDLE, [s.length + 1, 1]);
    m.writeCStr(g32(h), s);
    return h;
  };
  const director = {
    /** True while no Lingo handler runs and a movie is open: only then may the host run Lingo. */
    ready: () => g32(PLAYER) !== 0,
    idle: () => g32(PLAYER) !== 0 && gi32(FRAME) < 0,
    /** Evaluates a Lingo expression; the result as text. Also allowed while a handler runs. */
    value: (text) => {
      const h = string(text);
      const r = m.call(VALUE, [h]);
      const out = r ? m.cstr(g32(r)) : '';
      if (r) m.call(FREE_STRING, [r]);
      m.call(FREE_STRING, [h]);
      return out;
    },
    /** Runs Lingo statements (lines separated by \r or \n) in the open movie. */
    run: (text) => {
      const h = string(text.replace(/\r?\n/g, '\r'));
      m.call(RUN_TEXT, [h, 0, 0, 0]);
      m.call(FREE_STRING, [h]);
    },
    /** True when Director can compile the text as a script with handlers (checks only). */
    compiles: (text) => {
      const h = string(text.replace(/\r?\n/g, '\r'));
      const names = m.call(NAMES, [(m.call(LIBRARY, [1]) << 16) >> 16]);
      const script = m.call(COMPILE, [g32(CONTEXT), names, h, 1, 0]);
      if (script) m.call(FREE_SCRIPT, [g32(CONTEXT), script, 0]);
      m.call(FREE_STRING, [h]);
      return script !== 0;
    },
  };
  host.director = director;
  return director;
}
