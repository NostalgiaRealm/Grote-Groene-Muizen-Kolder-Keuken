
/* ==== FUN_004731a0 @ 004731a0 ==== 
 * signature: undefined __stdcall FUN_004731a0(int * param_1)
 * body: 004731a0-004731d1
 */

void FUN_004731a0(int *param_1)

{
  HWND hWnd;
  HWND pHVar1;
  
  hWnd = *(HWND *)(*param_1 + 0x124);
  if (hWnd != (HWND)0x0) {
    pHVar1 = GetFocus();
    if (pHVar1 == hWnd) {
      SetFocus(DAT_00514408);
    }
    DestroyWindow(hWnd);
  }
  return;
}


