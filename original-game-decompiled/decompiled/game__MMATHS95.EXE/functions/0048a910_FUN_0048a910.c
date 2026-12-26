
/* ==== FUN_0048a910 @ 0048a910 ==== 
 * signature: undefined __stdcall FUN_0048a910(void)
 * body: 0048a910-0048a94e
 */

void FUN_0048a910(void)

{
  HWND pHVar1;
  
  pHVar1 = DAT_0051439c;
  InvalidateRect(DAT_0051439c,(RECT *)0x0,1);
  for (pHVar1 = GetTopWindow(pHVar1); pHVar1 != (HWND)0x0; pHVar1 = GetWindow(pHVar1,2)) {
    InvalidateRect(pHVar1,(RECT *)0x0,1);
  }
  return;
}


