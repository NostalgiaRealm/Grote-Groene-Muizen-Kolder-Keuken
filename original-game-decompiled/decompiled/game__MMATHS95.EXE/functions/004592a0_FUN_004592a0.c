
/* ==== FUN_004592a0 @ 004592a0 ==== 
 * signature: undefined __stdcall FUN_004592a0(void)
 * body: 004592a0-004592e8
 */

void FUN_004592a0(void)

{
  UINT_PTR UVar1;
  
  if (*(int *)(DAT_005124ac + 0x7fe) == 0) {
    UVar1 = SetTimer((HWND)0x0,0,100,*(TIMERPROC *)(DAT_005124ac + 0x80a));
    *(short *)(DAT_005124ac + 0x808) = (short)UVar1;
    if (*(short *)(DAT_005124ac + 0x808) != 0) {
      *(undefined4 *)(DAT_005124ac + 0x7fe) = 1;
    }
  }
  return;
}


