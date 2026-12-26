
/* ==== FUN_00431db0 @ 00431db0 ==== 
 * signature: undefined __stdcall FUN_00431db0(short * param_1)
 * body: 00431db0-00431e06
 */

void FUN_00431db0(short *param_1)

{
  tagPOINT local_8;
  
  if (*(int *)(DAT_005193e0 + 0xe) != 0) {
    FUN_0048e2d0(param_1 + 1,param_1);
  }
  local_8.x = (LONG)param_1[1];
  local_8.y = (LONG)*param_1;
  ClientToScreen(*(HWND *)(DAT_005193e0 + 6),&local_8);
  *param_1 = (short)local_8.y;
  param_1[1] = (short)local_8.x;
  return;
}


