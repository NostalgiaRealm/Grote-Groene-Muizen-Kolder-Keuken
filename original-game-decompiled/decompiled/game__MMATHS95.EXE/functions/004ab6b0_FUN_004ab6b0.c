
/* ==== FUN_004ab6b0 @ 004ab6b0 ==== 
 * signature: undefined __stdcall FUN_004ab6b0(short * param_1, short * param_2, short * param_3)
 * body: 004ab6b0-004ab744
 */

void FUN_004ab6b0(short *param_1,short *param_2,short *param_3)

{
  short local_c;
  short local_a;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = *(undefined4 *)param_1;
  local_4 = *(undefined4 *)(param_1 + 2);
  FUN_004c6470(param_2,&local_c);
  FUN_00402190((short *)&local_8,-local_8._2_2_,-(short)local_8);
  FUN_00402190((short *)&local_8,local_a - local_4._2_2_ / 2,local_c - (short)local_4 / 2);
  param_3[1] = local_8._2_2_ - param_1[1];
  *param_3 = (short)local_8 - *param_1;
  return;
}


