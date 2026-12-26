
/* ==== _SmackColorTrans@8 @ 1000cba0 ==== 
 * signature: undefined __stdcall _SmackColorTrans@8(int param_1, undefined1 * param_2)
 * body: 1000cba0-1000cbdf
 */

void _SmackColorTrans_8(int param_1,undefined1 *param_2)

{
                    /* 0xcba0  22  _SmackColorTrans@8 */
  if (param_1 != 0) {
    if (DAT_10018790 != 0) {
      (*DAT_10019770)();
    }
    FUN_10014fc0(*(int **)(param_1 + 0x3b8),param_2);
    if (DAT_10018790 != 0) {
      (*DAT_10019770)();
    }
  }
  return;
}


