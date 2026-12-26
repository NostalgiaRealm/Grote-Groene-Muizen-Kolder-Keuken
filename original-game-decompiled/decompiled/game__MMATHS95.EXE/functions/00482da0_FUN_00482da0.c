
/* ==== FUN_00482da0 @ 00482da0 ==== 
 * signature: undefined4 __stdcall FUN_00482da0(HWND param_1, int param_2)
 * body: 00482da0-00482e83
 */

undefined4 FUN_00482da0(HWND param_1,int param_2)

{
  HWND hWnd;
  int cy;
  int cx;
  int iVar1;
  int iVar2;
  UINT uFlags;
  tagRECT local_20;
  tagRECT local_10;
  
  if (param_2 == 0x110) {
    hWnd = GetDlgItem(param_1,2);
    SetFocus(hWnd);
    SetDlgItemTextA(param_1,0x192,&DAT_005187f9);
    GetWindowRect(DAT_0051439c,&local_10);
    GetWindowRect(param_1,&local_20);
    uFlags = 5;
    cy = local_20.bottom - local_20.top;
    iVar2 = local_20.top - local_10.top;
    cx = local_20.right - local_20.left;
    iVar1 = GetSystemMetrics(4);
    SetWindowPos(param_1,(HWND)0x0,
                 (((local_20.left - local_10.left) - local_20.right) + local_10.right >> 1) +
                 local_10.left,
                 ((iVar2 - local_20.bottom) + local_10.bottom >> 1) + iVar1 + local_10.top + 8,cx,cy
                 ,uFlags);
    return 1;
  }
  if (param_2 != 0x111) {
    return 0;
  }
  DAT_0050ed58 = 1;
  DAT_0050ed60 = 1;
  return 1;
}


