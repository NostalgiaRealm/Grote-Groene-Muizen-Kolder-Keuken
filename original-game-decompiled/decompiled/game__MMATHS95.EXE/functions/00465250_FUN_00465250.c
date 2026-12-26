
/* ==== FUN_00465250 @ 00465250 ==== 
 * signature: undefined __stdcall FUN_00465250(void)
 * body: 00465250-004652b2
 */

void FUN_00465250(void)

{
  uint uVar1;
  ushort uVar2;
  
  uVar2 = 0;
  if (*(short *)(DAT_005124ac + 4) != 0) {
    do {
      uVar1 = (uint)uVar2;
      uVar2 = uVar2 + 1;
      *(undefined4 *)(uVar1 * 0xfe + 0xe + DAT_005124ac) = 0;
    } while (uVar2 < *(ushort *)(DAT_005124ac + 4));
  }
  if (*(int *)(DAT_005124ac + 0x7fa) != 0) {
    KillTimer((HWND)0x0,(uint)*(ushort *)(DAT_005124ac + 0x802));
  }
  *(undefined4 *)(DAT_005124ac + 0x7fa) = 0;
  return;
}


