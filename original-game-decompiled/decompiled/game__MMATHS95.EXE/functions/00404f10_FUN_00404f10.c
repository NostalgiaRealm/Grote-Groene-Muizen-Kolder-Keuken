
/* ==== FUN_00404f10 @ 00404f10 ==== 
 * signature: undefined __stdcall FUN_00404f10(short * param_1)
 * body: 00404f10-00404f66
 */

void FUN_00404f10(short *param_1)

{
  short *psVar1;
  tagPOINT local_8;
  
  psVar1 = param_1 + 1;
  local_8.y = (LONG)*param_1;
  local_8.x = (LONG)*psVar1;
  ScreenToClient(*(HWND *)(DAT_005193e0 + 6),&local_8);
  *param_1 = (short)local_8.y;
  *psVar1 = (short)local_8.x;
  if (*(int *)(DAT_005193e0 + 0xe) != 0) {
    FUN_0048e4c0(psVar1,param_1);
  }
  return;
}


