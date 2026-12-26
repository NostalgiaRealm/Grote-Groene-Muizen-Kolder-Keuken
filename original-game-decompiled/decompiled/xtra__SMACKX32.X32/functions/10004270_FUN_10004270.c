
/* ==== FUN_10004270 @ 10004270 ==== 
 * signature: ATOM __stdcall FUN_10004270(void)
 * body: 10004270-100042c3
 */

ATOM FUN_10004270(void)

{
  ATOM AVar1;
  WNDCLASSA local_28;
  
  local_28.cbClsExtra = 0;
  local_28.cbWndExtra = 0;
  local_28.hInstance = DAT_100195fc;
  local_28.hIcon = (HICON)0x0;
  local_28.hCursor = (HCURSOR)0x0;
  local_28.hbrBackground = (HBRUSH)0x0;
  local_28.lpszMenuName = (LPCSTR)0x0;
  local_28.style = 0x200;
  local_28.lpfnWndProc = _WindowProc_16;
  local_28.lpszClassName = s_SmackWin_100177b8;
  AVar1 = RegisterClassA(&local_28);
  return AVar1;
}


