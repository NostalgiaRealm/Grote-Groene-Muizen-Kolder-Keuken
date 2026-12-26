
/* ==== FUN_0047dd40 @ 0047dd40 ==== 
 * signature: short __stdcall FUN_0047dd40(short param_1)
 * body: 0047dd40-0047dd77
 */

short FUN_0047dd40(short param_1)

{
  short sVar1;
  
  sVar1 = 0;
  if (0 < DAT_00518758) {
    do {
      if (*(short *)(DAT_0051875c + 4 + sVar1 * 6) == param_1) {
        return sVar1;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_00518758);
  }
  return -1;
}


