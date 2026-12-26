
/* ==== FUN_00442020 @ 00442020 ==== 
 * signature: int __stdcall FUN_00442020(short param_1)
 * body: 00442020-00442067
 */

int FUN_00442020(short param_1)

{
  short sVar1;
  
  sVar1 = 0;
  if (0 < DAT_0051903c) {
    do {
      if (*(short *)(DAT_00519038 + sVar1 * 0xc) == param_1) {
        return sVar1 * 0xc + DAT_00519038;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_0051903c);
  }
  return 0;
}


