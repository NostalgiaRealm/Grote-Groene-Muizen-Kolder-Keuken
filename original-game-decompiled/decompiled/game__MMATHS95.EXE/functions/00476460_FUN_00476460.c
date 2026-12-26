
/* ==== FUN_00476460 @ 00476460 ==== 
 * signature: short __stdcall FUN_00476460(short param_1)
 * body: 00476460-004764d6
 */

short FUN_00476460(short param_1)

{
  short sVar1;
  HWND hWnd;
  code *pcVar2;
  
  hWnd = GetCapture();
  sVar1 = DAT_0051836c;
  DAT_0051836c = param_1;
  if (param_1 == 0) {
    pcVar2 = (code *)0x0;
    if (hWnd != (HWND)0x0) {
      pcVar2 = (code *)GetWindowLongA(hWnd,-4);
    }
    if ((sVar1 != 0) && ((pcVar2 == FUN_00474e60 || ((sVar1 != 0 && (DAT_00514408 == hWnd)))))) {
      ReleaseCapture();
      return sVar1;
    }
  }
  else if ((sVar1 == 0) && (hWnd == (HWND)0x0)) {
    SetCapture(DAT_00514408);
  }
  return sVar1;
}


