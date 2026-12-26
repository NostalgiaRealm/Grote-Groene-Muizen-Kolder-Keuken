
/* ==== FUN_004af790 @ 004af790 ==== 
 * signature: undefined __stdcall FUN_004af790(void)
 * body: 004af790-004af7d8
 */

void FUN_004af790(void)

{
  UINT_PTR UVar1;
  
  if (*(int *)(DAT_005124ac + 0x7fa) == 0) {
    UVar1 = SetTimer((HWND)0x0,0,100,*(TIMERPROC *)(DAT_005124ac + 0x804));
    *(short *)(DAT_005124ac + 0x802) = (short)UVar1;
    if (*(short *)(DAT_005124ac + 0x802) != 0) {
      *(undefined4 *)(DAT_005124ac + 0x7fa) = 1;
    }
  }
  return;
}


