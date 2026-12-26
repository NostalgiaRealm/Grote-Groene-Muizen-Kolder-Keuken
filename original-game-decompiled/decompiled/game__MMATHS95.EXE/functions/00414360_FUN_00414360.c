
/* ==== FUN_00414360 @ 00414360 ==== 
 * signature: undefined __stdcall FUN_00414360(undefined4 * param_1, undefined2 * param_2)
 * body: 00414360-00414384
 */

void FUN_00414360(undefined4 *param_1,undefined2 *param_2)

{
  *param_2 = (short)param_1[1];
  param_2[1] = (short)*param_1;
  param_2[2] = (short)param_1[3];
  param_2[3] = (short)param_1[2];
  return;
}


