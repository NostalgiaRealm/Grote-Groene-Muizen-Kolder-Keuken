
/* ==== FUN_004cc900 @ 004cc900 ==== 
 * signature: undefined __stdcall FUN_004cc900(int * param_1, short param_2, short param_3)
 * body: 004cc900-004cc968
 */

void FUN_004cc900(int *param_1,short param_2,short param_3)

{
  short local_8;
  short local_6;
  short local_4;
  short local_2;
  
  local_8 = (short)*param_1;
  local_6 = (short)param_1[1];
  local_4 = (short)param_1[2];
  local_2 = (short)param_1[3];
  FUN_004109b0(&local_8,-param_2,-param_3);
  *param_1 = (int)local_8;
  param_1[1] = (int)local_6;
  param_1[2] = (int)local_4;
  param_1[3] = (int)local_2;
  return;
}


