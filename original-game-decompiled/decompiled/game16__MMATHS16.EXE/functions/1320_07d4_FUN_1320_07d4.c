
/* ==== FUN_1320_07d4 @ 1320:07d4 ==== 
 * signature: undefined __stdcall16far FUN_1320_07d4(void)
 * body: 1320:07d4-1320:0807
 */

bool __stdcall16far FUN_1320_07d4(uint param_1)

{
  uint uVar1;
  
  uVar1 = (param_1 >> 8) - 1;
  if (uVar1 < DAT_1610_054a) {
    return (*(byte *)((int)DAT_1610_0546 + uVar1 * 8 + 6) & 2) != 0;
  }
  return false;
}


