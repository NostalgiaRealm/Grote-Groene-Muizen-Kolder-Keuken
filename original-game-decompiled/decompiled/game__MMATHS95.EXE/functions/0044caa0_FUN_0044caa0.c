
/* ==== FUN_0044caa0 @ 0044caa0 ==== 
 * signature: undefined __stdcall FUN_0044caa0(void)
 * body: 0044caa0-0044cac5
 */

void FUN_0044caa0(void)

{
  HWND hWnd;
  
  if (DAT_00513990 != (HWND)0x0) {
    BringWindowToTop(DAT_00513990);
    hWnd = GetDlgItem(DAT_00513990,2);
    SetFocus(hWnd);
  }
  return;
}


