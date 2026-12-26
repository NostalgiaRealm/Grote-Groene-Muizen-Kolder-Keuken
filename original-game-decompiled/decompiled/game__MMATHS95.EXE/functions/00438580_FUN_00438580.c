
/* ==== FUN_00438580 @ 00438580 ==== 
 * signature: undefined __stdcall FUN_00438580(short param_1, undefined1 * param_2)
 * body: 00438580-00438652
 */

void FUN_00438580(short param_1,undefined1 *param_2)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  if ((param_1 < 1) || (*(short *)(DAT_005125f0 + 0x26) < param_1)) {
    param_2[1] = 0;
    *param_2 = 0;
  }
  else {
    iVar2 = param_1 * 4 + **(int **)(DAT_005125f0 + 0x28);
    sVar1 = *(short *)(iVar2 + -2);
    sVar3 = *(short *)(iVar2 + 2);
    if (0x104 < (int)sVar3 - (int)sVar1) {
      sVar3 = sVar1 + 0x104;
    }
    sVar3 = sVar3 - sVar1;
    FID_conflict__memcpy
              (param_2 + 1,(void *)(**(int **)(DAT_005125f0 + 0x2c) + (int)sVar1),(int)sVar3);
    param_2[(int)sVar3 + 1] = 0;
    sVar1 = sVar3;
    if (0xfe < sVar3) {
      sVar1 = 0xff;
    }
    *param_2 = (char)sVar1;
    sVar1 = 1;
    if (0 < sVar3) {
      do {
        if (param_2[sVar1] == '\r') {
          iVar2 = sVar1 + -1;
          param_2[sVar1] = 0;
          if (0xfe < iVar2) {
            iVar2 = 0xff;
          }
          *param_2 = (char)iVar2;
          return;
        }
        sVar1 = sVar1 + 1;
      } while (sVar1 <= sVar3);
      return;
    }
  }
  return;
}


