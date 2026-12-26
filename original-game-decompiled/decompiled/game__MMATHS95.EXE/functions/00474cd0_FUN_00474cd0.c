
/* ==== FUN_00474cd0 @ 00474cd0 ==== 
 * signature: HWND __stdcall FUN_00474cd0(HWND param_1, uint * param_2)
 * body: 00474cd0-00474d34
 */

HWND FUN_00474cd0(HWND param_1,uint *param_2)

{
  HWND hWnd;
  tagPOINT local_8;
  
  local_8.x = *param_2 & 0xffff;
  local_8.y = *param_2 >> 0x10;
  ClientToScreen(param_1,&local_8);
  hWnd = GetParent(param_1);
  ScreenToClient(hWnd,&local_8);
  *param_2 = local_8.y << 0x10 | local_8.x & 0xffffU;
  return hWnd;
}


