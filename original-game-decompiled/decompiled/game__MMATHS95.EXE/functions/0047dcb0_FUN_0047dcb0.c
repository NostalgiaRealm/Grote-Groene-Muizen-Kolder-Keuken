
/* ==== FUN_0047dcb0 @ 0047dcb0 ==== 
 * signature: undefined4 __stdcall FUN_0047dcb0(short param_1)
 * body: 0047dcb0-0047dd01
 */

undefined4 FUN_0047dcb0(short param_1)

{
  short sVar1;
  bool bVar2;
  
  sVar1 = 0;
  bVar2 = DAT_00518758 == 0;
  if (0 < DAT_00518758) {
    do {
      if (*(short *)(DAT_0051875c + 4 + sVar1 * 6) == param_1) break;
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_00518758);
    bVar2 = DAT_00518758 == sVar1;
  }
  if (!bVar2) {
    return *(undefined4 *)(DAT_0051875c + sVar1 * 6);
  }
  return 0;
}


