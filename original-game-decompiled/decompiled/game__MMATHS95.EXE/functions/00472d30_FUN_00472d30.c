
/* ==== FUN_00472d30 @ 00472d30 ==== 
 * signature: undefined __stdcall FUN_00472d30(int * param_1)
 * body: 00472d30-00472d86
 */

void FUN_00472d30(int *param_1)

{
  undefined4 local_c;
  tagPOINT local_8;
  
  GetCursorPos(&local_8);
  ScreenToClient(*(HWND *)(*param_1 + 0x124),&local_8);
  local_c = CONCAT22(*(short *)(*param_1 + 10) + (short)local_8.x,
                     *(short *)(*param_1 + 8) + (short)local_8.y);
  FUN_00472c00(param_1,local_c);
  return;
}


