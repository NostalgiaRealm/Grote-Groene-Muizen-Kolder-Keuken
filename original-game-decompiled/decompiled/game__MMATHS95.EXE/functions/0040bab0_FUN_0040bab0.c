
/* ==== FUN_0040bab0 @ 0040bab0 ==== 
 * signature: undefined4 __stdcall FUN_0040bab0(uint param_1, uint param_2)
 * body: 0040bab0-0040bbec
 */

undefined4 FUN_0040bab0(uint param_1,uint param_2)

{
  HGLOBAL pvVar1;
  LPVOID pvVar2;
  ushort uVar3;
  uint uVar4;
  
  if (DAT_00518e08 < param_1) {
    uVar4 = 0;
    do {
      pvVar1 = FUN_00412910(2,param_1);
      if (pvVar1 == (HGLOBAL)0x0) {
        return 0;
      }
      if ((HGLOBAL)(&DAT_00518dc8)[uVar4] != (HGLOBAL)0x0) {
        if ((&DAT_00518de8)[uVar4] != 0) {
          GlobalUnlock((HGLOBAL)(&DAT_00518dc8)[uVar4]);
          (&DAT_00518de8)[uVar4] = 0;
        }
        FUN_0041f1b0((HGLOBAL)(&DAT_00518dc8)[uVar4]);
      }
      uVar3 = (short)uVar4 + 1;
      (&DAT_00518dc8)[uVar4] = pvVar1;
      uVar4 = (uint)uVar3;
    } while (uVar3 < 4);
    DAT_00518e08 = param_1;
  }
  if (DAT_00518e0c < param_2) {
    uVar4 = 4;
    do {
      pvVar1 = FUN_00412910(2,param_2);
      if (pvVar1 == (HGLOBAL)0x0) {
        return 0;
      }
      if ((HGLOBAL)(&DAT_00518dc8)[uVar4] != (HGLOBAL)0x0) {
        if ((&DAT_00518de8)[uVar4] != 0) {
          GlobalUnlock((HGLOBAL)(&DAT_00518dc8)[uVar4]);
          (&DAT_00518de8)[uVar4] = 0;
        }
        FUN_0041f1b0((HGLOBAL)(&DAT_00518dc8)[uVar4]);
      }
      uVar3 = (short)uVar4 + 1;
      (&DAT_00518dc8)[uVar4] = pvVar1;
      uVar4 = (uint)uVar3;
    } while (uVar3 < 8);
    DAT_00518e0c = param_2;
  }
  uVar4 = 0;
  do {
    uVar3 = (short)uVar4 + 1;
    pvVar2 = GlobalLock((HGLOBAL)(&DAT_00518dc8)[uVar4]);
    (&DAT_00518de8)[uVar4] = pvVar2;
    uVar4 = (uint)uVar3;
  } while (uVar3 < 8);
  return 1;
}


