
/* ==== FUN_0049ec10 @ 0049ec10 ==== 
 * signature: HWND __stdcall FUN_0049ec10(HWND param_1)
 * body: 0049ec10-0049ec83
 */

HWND FUN_0049ec10(HWND param_1)

{
  HWND hWnd;
  WORD WVar1;
  WORD WVar2;
  HWND pHVar3;
  undefined4 local_4;
  
  local_4 = (HWND)0x0;
  pHVar3 = GetParent(param_1);
  WVar1 = GetWindowWord(param_1,0);
  if (pHVar3 != (HWND)0x0) {
    pHVar3 = GetWindow(pHVar3,5);
    while (hWnd = pHVar3, hWnd != (HWND)0x0) {
      WVar2 = GetWindowWord(hWnd,0);
      if (WVar2 <= WVar1) {
        return local_4;
      }
      pHVar3 = GetWindow(hWnd,2);
      local_4 = hWnd;
    }
  }
  return local_4;
}


