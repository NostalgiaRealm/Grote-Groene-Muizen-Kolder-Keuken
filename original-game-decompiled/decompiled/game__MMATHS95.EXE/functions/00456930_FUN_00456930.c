
/* ==== FUN_00456930 @ 00456930 ==== 
 * signature: undefined __stdcall FUN_00456930(HWND param_1, HWND param_2, short * param_3, short * param_4)
 * body: 00456930-004569ba
 */

void FUN_00456930(HWND param_1,HWND param_2,short *param_3,short *param_4)

{
  uint uVar1;
  tagPOINT local_20;
  tagPOINT local_18;
  tagRECT local_10;
  
  local_18.y = 0;
  local_18.x = 0;
  local_20.y = 0;
  local_20.x = 0;
  local_10.top = 0;
  local_10.left = 0;
  uVar1 = GetWindowLongA(param_1,-0x10);
  if ((uVar1 & 0x40000000) != 0) {
    ClientToScreen(param_2,&local_18);
    GetWindowRect(param_1,&local_10);
    ClientToScreen(param_1,&local_20);
  }
  *param_3 = ((short)local_10.left - (short)local_18.x) - (short)local_20.x;
  *param_4 = ((short)local_10.top - (short)local_18.y) - (short)local_20.y;
  return;
}


