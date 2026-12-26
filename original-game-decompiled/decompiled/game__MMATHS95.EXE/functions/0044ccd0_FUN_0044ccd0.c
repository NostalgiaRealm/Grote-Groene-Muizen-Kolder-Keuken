
/* ==== FUN_0044ccd0 @ 0044ccd0 ==== 
 * signature: short __stdcall FUN_0044ccd0(int param_1)
 * body: 0044ccd0-0044ccf1
 */

short FUN_0044ccd0(int param_1)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    if ((&DAT_00512ff0)[sVar1] == param_1) {
      return sVar1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0x40);
  return -1;
}


