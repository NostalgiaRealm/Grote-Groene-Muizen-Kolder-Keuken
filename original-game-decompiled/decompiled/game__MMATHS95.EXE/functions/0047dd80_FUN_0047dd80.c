
/* ==== FUN_0047dd80 @ 0047dd80 ==== 
 * signature: uint __stdcall FUN_0047dd80(uint param_1)
 * body: 0047dd80-0047ddc8
 */

uint FUN_0047dd80(uint param_1)

{
  uint in_EAX;
  short sVar1;
  
  sVar1 = 0;
  if (0 < DAT_00518758) {
    do {
      if (*(uint *)(DAT_0051875c + sVar1 * 6) == param_1) {
        return CONCAT22(sVar1 >> 0xf,*(undefined2 *)(DAT_0051875c + 4 + sVar1 * 6));
      }
      sVar1 = sVar1 + 1;
      in_EAX = param_1;
    } while (sVar1 < DAT_00518758);
  }
  return in_EAX & 0xffff0000;
}


