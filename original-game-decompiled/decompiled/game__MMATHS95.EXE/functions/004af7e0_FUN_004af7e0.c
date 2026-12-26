
/* ==== FUN_004af7e0 @ 004af7e0 ==== 
 * signature: undefined __stdcall FUN_004af7e0(void)
 * body: 004af7e0-004af82e
 */

void FUN_004af7e0(void)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  
  sVar1 = 0;
  uVar3 = 0;
  if (*(ushort *)(DAT_005124ac + 4) != 0) {
    do {
      if (*(int *)(uVar3 * 0xfe + 0xe + DAT_005124ac) != 0) {
        sVar1 = sVar1 + 1;
      }
      uVar2 = (short)uVar3 + 1;
      uVar3 = (uint)uVar2;
    } while (uVar2 < *(ushort *)(DAT_005124ac + 4));
  }
  if (sVar1 != 0) {
    FUN_004af790();
    return;
  }
  FUN_00465250();
  return;
}


