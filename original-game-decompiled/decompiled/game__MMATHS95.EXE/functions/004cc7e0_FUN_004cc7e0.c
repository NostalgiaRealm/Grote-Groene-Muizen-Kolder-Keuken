
/* ==== FUN_004cc7e0 @ 004cc7e0 ==== 
 * signature: undefined __stdcall FUN_004cc7e0(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 004cc7e0-004cc886
 */

void FUN_004cc7e0(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  short local_18;
  short local_16;
  short local_14;
  short local_12;
  short local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  short local_8;
  undefined2 local_6;
  undefined2 local_4;
  undefined2 local_2;
  
  local_10 = (short)*param_2;
  local_e = (undefined2)param_2[1];
  local_c = (undefined2)param_2[2];
  local_a = (undefined2)param_2[3];
  local_8 = (short)*param_3;
  local_6 = (undefined2)param_3[1];
  local_4 = (undefined2)param_3[2];
  local_2 = (undefined2)param_3[3];
  local_18 = (short)*param_1;
  local_16 = (short)param_1[1];
  local_14 = (short)param_1[2];
  local_12 = (short)param_1[3];
  FUN_0041ba90(&local_18,&local_10,&local_8);
  *param_1 = (int)local_18;
  param_1[1] = (int)local_16;
  param_1[2] = (int)local_14;
  param_1[3] = (int)local_12;
  return;
}


