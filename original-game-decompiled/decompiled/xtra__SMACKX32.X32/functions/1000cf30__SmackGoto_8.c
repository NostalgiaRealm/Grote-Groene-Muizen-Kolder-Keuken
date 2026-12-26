
/* ==== _SmackGoto@8 @ 1000cf30 ==== 
 * signature: undefined __stdcall _SmackGoto@8(int param_1, int param_2)
 * body: 1000cf30-1000cf71
 */

void _SmackGoto_8(int param_1,int param_2)

{
                    /* 0xcf30  26  _SmackGoto@8 */
  if ((param_1 != 0) && (*(int *)(param_1 + 0x3a8) == 0)) {
    if (param_2 != 0) {
      param_2 = param_2 + -1;
    }
    if (*(int *)(param_1 + 0x374) != param_2) {
      *(int *)(param_1 + 0x374) = param_2;
      FUN_1000b130(param_1);
      FUN_1000ade0(param_1);
    }
  }
  return;
}


