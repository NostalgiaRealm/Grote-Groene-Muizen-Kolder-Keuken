
/* ==== FUN_004c9530 @ 004c9530 ==== 
 * signature: undefined __stdcall FUN_004c9530(int param_1)
 * body: 004c9530-004c958b
 */

void FUN_004c9530(int param_1)

{
  HWND hWnd;
  int iVar1;
  
  iVar1 = FUN_004c94b0(param_1);
  if ((-1 < iVar1) && (hWnd = *(HWND *)(&DAT_0050fd90 + iVar1 * 0xc), hWnd != (HWND)0x0)) {
    FUN_004f50e0();
    InvalidateRect(hWnd,(RECT *)0x0,0);
    UpdateWindow(hWnd);
    return;
  }
  FUN_004f5086();
  return;
}


