
/* ==== FUN_1320_07a6 @ 1320:07a6 ==== 
 * signature: undefined __stdcall16far FUN_1320_07a6(void)
 * body: 1320:07a6-1320:07ca;1320:07cc-1320:07d2
 */

undefined2 __stdcall16far FUN_1320_07a6(uint param_1)

{
  uint uVar1;
  
  uVar1 = (param_1 >> 8) - 1;
  if (uVar1 < DAT_1610_054a) {
    return *(undefined2 *)(uVar1 * 8 + (int)DAT_1610_0546);
  }
  return 0;
}


