
/* ==== FUN_00451910 @ 00451910 ==== 
 * signature: undefined __stdcall FUN_00451910(short * param_1)
 * body: 00451910-00451954
 */

void FUN_00451910(short *param_1)

{
  tagPOINT local_8;
  
  FUN_00451870(param_1);
  local_8.x = (LONG)param_1[1];
  local_8.y = (LONG)*param_1;
  ClientToScreen(DAT_00514408,&local_8);
  param_1[1] = (short)local_8.x;
  *param_1 = (short)local_8.y;
  return;
}


