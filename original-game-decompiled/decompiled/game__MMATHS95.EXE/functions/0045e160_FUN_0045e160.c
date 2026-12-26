
/* ==== FUN_0045e160 @ 0045e160 ==== 
 * signature: undefined __stdcall FUN_0045e160(void)
 * body: 0045e160-0045e205
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045e160(void)

{
  HGLOBAL pvVar1;
  ushort uVar2;
  
  if (DAT_00518dc0 != (uint *)0x0) {
    FUN_0040b0f0(DAT_00518dc0);
    DAT_00518dc0 = (uint *)0x0;
  }
  uVar2 = 0;
  do {
    if ((&DAT_00518de8)[uVar2] != 0) {
      GlobalUnlock((HGLOBAL)(&DAT_00518dc8)[uVar2]);
      (&DAT_00518de8)[uVar2] = 0;
    }
    pvVar1 = (HGLOBAL)(&DAT_00518dc8)[uVar2];
    if (pvVar1 != (HGLOBAL)0x0) {
      FUN_0041f1b0(pvVar1);
      (&DAT_00518dc8)[uVar2] = 0;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  DAT_00518e08 = 0;
  DAT_00518e0c = 0;
  if (DAT_00518e14 != (HGLOBAL)0x0) {
    GlobalUnlock(DAT_00518e14);
    FUN_0041f1b0(DAT_00518e14);
    DAT_00518e14 = (HGLOBAL)0x0;
    DAT_00518e10 = 0;
    _DAT_00518e18 = 0;
  }
  return;
}


