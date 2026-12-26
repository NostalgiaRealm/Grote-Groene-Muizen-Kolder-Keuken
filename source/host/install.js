// What the original Wise setup leaves on the hard disk (original-game-decompiled/extracted/SETUP.EXE__wise):
// C:\\GGMKK with ggmkk.exe (MMATHS95.EXE), smackx32.x32, saves.cst and lingo.ini. Setup adds the two
// "append the searchpath" lines to lingo.ini. The game reads its films and movies through path 1 (the
// disc) and its saved games through path 2 (the hard disk).
export const INSTALL_DIR = 'C:\\GGMKK';
export const SAVES_PATH = INSTALL_DIR + '\\saves.cst';
export const DISC_FILES = 'D:\\Files\\';

/** Installed name -> name in the root of the disc. */
export const INSTALLED = { 'ggmkk.exe': 'MMATHS95.EXE', 'smackx32.x32': 'SMACKX32.X32', 'saves.cst': 'SAVES.CST' };

/** lingo.ini as setup leaves it; lang 'nl' (as shipped) or 'eng' (the unused English screens). */
export function lingoIni(lang = 'nl') {
  const text = ['on startup', '    global gCD,glang', '    set the centerStage to TRUE', '    if string(0.0)="a" then nothing', '    set gCD = "D:\\OS"', `    set glang = "${lang}"`,
    `    append the searchpath, "${DISC_FILES}"`, `    append the searchpath, "${INSTALL_DIR}\\"`, 'end startup', ''].join('\r\n');
  return new TextEncoder().encode(text);
}
