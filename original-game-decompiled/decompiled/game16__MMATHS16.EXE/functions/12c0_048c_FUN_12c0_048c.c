
/* ==== FUN_12c0_048c @ 12c0:048c ==== 
 * signature: undefined __stdcall16far FUN_12c0_048c(void)
 * body: 12c0:048c-12c0:04fa
 */

void __stdcall16far FUN_12c0_048c(int param_1)

{
  if (DAT_1610_07cc < param_1) {
    if (DAT_1610_07c4 != 0) {
      FUN_1138_005a(DAT_1610_07c4);
      DAT_1610_07c4 = 0;
    }
    if (DAT_1610_07c8 != 0) {
      FUN_1138_005a(DAT_1610_07c8);
      DAT_1610_07c8 = 0;
    }
    DAT_1610_07cc = param_1;
    DAT_1610_07c4 = FUN_1138_03fa(param_1,0);
    DAT_1610_07c8 = FUN_1138_03fa(DAT_1610_07cc * 2,0);
  }
  return;
}


