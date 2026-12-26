
/* ==== FUN_00433620 @ 00433620 ==== 
 * signature: undefined __stdcall FUN_00433620(short * param_1)
 * body: 00433620-00433664
 */

void FUN_00433620(short *param_1)

{
  tagPOINT local_8;
  
  local_8.x = (LONG)param_1[1];
  local_8.y = (LONG)*param_1;
  ScreenToClient(DAT_00514408,&local_8);
  param_1[1] = (short)local_8.x;
  *param_1 = (short)local_8.y;
  FUN_004335e0(param_1);
  return;
}


