
/* ==== FUN_0047f3d0 @ 0047f3d0 ==== 
 * signature: undefined __stdcall FUN_0047f3d0(HDC param_1, short * param_2)
 * body: 0047f3d0-0047f3fa
 */

void FUN_0047f3d0(HDC param_1,short *param_2)

{
  tagPOINT local_8;
  
  FUN_0047f3b0(param_1,&local_8);
  param_2[1] = param_2[1] - (short)local_8.x;
  *param_2 = *param_2 - (short)local_8.y;
  return;
}


