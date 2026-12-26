
/* ==== FUN_004d03b0 @ 004d03b0 ==== 
 * signature: undefined __stdcall FUN_004d03b0(undefined4 * param_1, int * param_2)
 * body: 004d03b0-004d03ee
 */

void FUN_004d03b0(undefined4 *param_1,int *param_2)

{
  short local_8;
  short sStack_6;
  short local_4;
  short sStack_2;
  
  local_8 = (short)*param_1;
  sStack_6 = (short)((uint)*param_1 >> 0x10);
  local_4 = (short)param_1[1];
  sStack_2 = (short)((uint)param_1[1] >> 0x10);
  _local_8 = CONCAT22(sStack_6 + 1,local_8 + 0x10);
  _local_4 = CONCAT22(sStack_2 + -1,local_4 + -0x10);
  FUN_0040e1c0(param_2,&local_8);
  return;
}


