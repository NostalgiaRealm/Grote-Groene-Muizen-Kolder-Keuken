
/* ==== FUN_00483040 @ 00483040 ==== 
 * signature: undefined __stdcall FUN_00483040(void)
 * body: 00483040-00483076
 */

void FUN_00483040(void)

{
  EnableWindow(DAT_00514408,1);
  if (DAT_00513990 != (HWND)0x0) {
    ShowWindow(DAT_00513990,0);
    DestroyWindow(DAT_00513990);
    DAT_00513990 = (HWND)0x0;
  }
  return;
}


