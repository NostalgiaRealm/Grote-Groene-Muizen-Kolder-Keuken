
/* ==== FUN_0047dbd0 @ 0047dbd0 ==== 
 * signature: int __stdcall FUN_0047dbd0(int param_1, short param_2)
 * body: 0047dbd0-0047dcae
 */

int FUN_0047dbd0(int param_1,short param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  short sVar4;
  
  DAT_00518744 = 1;
  sVar4 = 0;
  if (0 < DAT_00518758) {
    do {
      piVar2 = (int *)(sVar4 * 6 + DAT_0051875c);
      if ((*piVar2 == param_1) && ((short)piVar2[1] == param_2)) {
        return (int)sVar4;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_00518758);
  }
  DAT_00518758 = DAT_00518758 + 1;
  if (DAT_00518760 == (int *)0x0) {
    DAT_00518760 = FUN_0040ac10(6);
    if (DAT_00518760 == (int *)0x0) {
      DAT_00518758 = DAT_00518758 + -1;
      return -1;
    }
  }
  else {
    uVar3 = FUN_0041ee20(DAT_00518760,DAT_00518758 * 6);
    if ((char)uVar3 == '\0') {
      DAT_00518758 = DAT_00518758 + -1;
      return -1;
    }
  }
  DAT_0051875c = *DAT_00518760;
  iVar1 = sVar4 * 6;
  *(int *)(DAT_0051875c + iVar1) = param_1;
  *(short *)(DAT_0051875c + 4 + iVar1) = param_2;
  return (int)sVar4;
}


