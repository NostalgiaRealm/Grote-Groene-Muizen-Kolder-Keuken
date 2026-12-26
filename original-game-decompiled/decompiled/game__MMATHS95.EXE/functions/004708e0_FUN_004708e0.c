
/* ==== FUN_004708e0 @ 004708e0 ==== 
 * signature: HWND __stdcall FUN_004708e0(HWND param_1)
 * body: 004708e0-004709c0
 */

HWND FUN_004708e0(HWND param_1)

{
  ATOM AVar1;
  BOOL BVar2;
  HWND hWnd;
  tagRECT local_38;
  tagWNDCLASSA local_28;
  
  BVar2 = GetClassInfoA(DAT_00514350,s_DIR_COVER_0051bc20,&local_28);
  if (BVar2 == 0) {
    local_28.style = 0;
    local_28.cbClsExtra = 0;
    local_28.cbWndExtra = 0;
    local_28.hInstance = DAT_00514350;
    local_28.lpfnWndProc = FUN_004707f0;
    local_28.hIcon = (HICON)0x0;
    local_28.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_28.hbrBackground = (HBRUSH)0x0;
    local_28.lpszClassName = s_DIR_COVER_0051bc20;
    local_28.lpszMenuName = (LPCSTR)0x0;
    AVar1 = RegisterClassA(&local_28);
    if (AVar1 == 0) {
      return (HWND)0x0;
    }
  }
  GetWindowRect(param_1,&local_38);
  hWnd = CreateWindowExA(0,s_DIR_COVER_0051bc20,&DAT_00518014,0x80000000,local_38.left,local_38.top,
                         (local_38.right - local_38.left) + 1,(local_38.bottom - local_38.top) + 1,
                         (HWND)0x0,(HMENU)0x0,DAT_00514350,(LPVOID)0x0);
  ShowWindow(hWnd,8);
  return hWnd;
}


