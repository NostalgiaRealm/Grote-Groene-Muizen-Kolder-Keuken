
/* ==== FUN_00495530 @ 00495530 ==== 
 * signature: uint __stdcall FUN_00495530(int param_1, uint param_2)
 * body: 00495530-00495590
 */

uint FUN_00495530(int param_1,uint param_2)

{
  HWND hWnd;
  uint uVar1;
  
  if (param_1 != 0) {
    DAT_00519714 = param_2;
    return param_2;
  }
  hWnd = (HWND)SendMessageA(DAT_0051439c,0x229,0,0);
  uVar1 = GetWindowLongA(hWnd,-0x10);
  if (hWnd != (HWND)0x0) {
    DAT_00519714 = ((uVar1 & 0x1000000) == 0) - 1 & 0x1000000;
  }
  return DAT_00519714;
}


