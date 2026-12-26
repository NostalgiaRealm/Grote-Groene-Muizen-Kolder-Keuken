
/* ==== FUN_004076e3 @ 004076e3 ==== 
 * signature: undefined __cdecl FUN_004076e3(int param_1)
 * body: 004076e3-004077b6
 */

void __cdecl FUN_004076e3(int param_1)

{
  HWND hWnd;
  tagRECT *lpRect;
  CHAR local_41c [1024];
  tagRECT local_1c;
  tagPOINT local_c;
  
  if (DAT_00410e08 != (HWND)0x0) {
    if (param_1 != 0) {
      wsprintfA(local_41c,s__s_0040f49c,param_1);
      SetDlgItemTextA(DAT_00410e08,0x3ec,local_41c);
    }
    lpRect = &local_1c;
    hWnd = GetDlgItem(DAT_00410e08,0xef6);
    GetWindowRect(hWnd,lpRect);
    local_c.x = local_1c.left;
    local_c.y = local_1c.top;
    ScreenToClient(DAT_00410e08,&local_c);
    local_1c.left = local_c.x;
    local_1c.top = local_c.y;
    local_c.x = local_1c.right;
    local_c.y = local_1c.bottom;
    ScreenToClient(DAT_00410e08,&local_c);
    local_1c.right = local_c.x;
    local_1c.bottom = local_c.y;
    InvalidateRect(DAT_00410e08,&local_1c,0);
  }
  FUN_004077b7(10);
  return;
}


