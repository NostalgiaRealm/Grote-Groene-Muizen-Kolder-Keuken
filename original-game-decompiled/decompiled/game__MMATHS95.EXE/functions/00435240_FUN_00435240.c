
/* ==== FUN_00435240 @ 00435240 ==== 
 * signature: undefined __stdcall FUN_00435240(void)
 * body: 00435240-004352a2
 */

void FUN_00435240(void)

{
  uint uVar1;
  ushort uVar2;
  
  uVar2 = 0;
  if (*(short *)(DAT_005124ac + 4) != 0) {
    do {
      uVar1 = (uint)uVar2;
      uVar2 = uVar2 + 1;
      *(undefined4 *)(uVar1 * 0xfe + 10 + DAT_005124ac) = 0;
    } while (uVar2 < *(ushort *)(DAT_005124ac + 4));
  }
  if (*(int *)(DAT_005124ac + 0x7fe) != 0) {
    KillTimer((HWND)0x0,(uint)*(ushort *)(DAT_005124ac + 0x808));
  }
  *(undefined4 *)(DAT_005124ac + 0x7fe) = 0;
  return;
}


