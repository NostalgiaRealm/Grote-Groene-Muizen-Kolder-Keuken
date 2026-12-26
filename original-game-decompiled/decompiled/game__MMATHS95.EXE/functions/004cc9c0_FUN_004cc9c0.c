
/* ==== FUN_004cc9c0 @ 004cc9c0 ==== 
 * signature: undefined __stdcall FUN_004cc9c0(undefined4 * param_1, undefined4 * param_2, int * param_3)
 * body: 004cc9c0-004cca25
 */

void FUN_004cc9c0(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  undefined4 local_8;
  short local_4;
  short local_2;
  
  local_8 = CONCAT22((short)param_2[1],(short)*param_2);
  FUN_0048f340(CONCAT22((short)param_1[1],(short)*param_1),local_8,(short *)&local_8);
  *param_3 = (int)(short)local_8;
  param_3[1] = (int)local_8._2_2_;
  param_3[2] = (int)local_4;
  param_3[3] = (int)local_2;
  return;
}


