
/* ==== FUN_004d17f0 @ 004d17f0 ==== 
 * signature: undefined4 __stdcall FUN_004d17f0(void)
 * body: 004d17f0-004d1843
 */

undefined4 FUN_004d17f0(void)

{
  HWND hWnd;
  HWND pHVar1;
  HWND pHVar2;
  LRESULT LVar3;
  
  pHVar1 = GetWindow(DAT_0051439c,5);
  do {
    hWnd = pHVar1;
    if (hWnd == (HWND)0x0) {
      return 1;
    }
    pHVar1 = GetWindow(hWnd,2);
    pHVar2 = GetWindow(hWnd,4);
  } while ((pHVar2 != (HWND)0x0) || (LVar3 = SendMessageA(hWnd,0x11,0,0), LVar3 != 0));
  return 0;
}


