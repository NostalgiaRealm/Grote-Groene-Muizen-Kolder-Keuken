
/* ==== FUN_004352b0 @ 004352b0 ==== 
 * signature: undefined __stdcall FUN_004352b0(void)
 * body: 004352b0-004352fe
 */

void FUN_004352b0(void)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  
  sVar1 = 0;
  uVar3 = 0;
  if (*(ushort *)(DAT_005124ac + 4) != 0) {
    do {
      if (*(int *)(uVar3 * 0xfe + 10 + DAT_005124ac) != 0) {
        sVar1 = sVar1 + 1;
      }
      uVar2 = (short)uVar3 + 1;
      uVar3 = (uint)uVar2;
    } while (uVar2 < *(ushort *)(DAT_005124ac + 4));
  }
  if (sVar1 != 0) {
    FUN_004592a0();
    return;
  }
  FUN_00435240();
  return;
}


