
/* ==== FUN_004109b0 @ 004109b0 ==== 
 * signature: undefined __stdcall FUN_004109b0(short * param_1, short param_2, short param_3)
 * body: 004109b0-004109cf
 */

void FUN_004109b0(short *param_1,short param_2,short param_3)

{
  param_1[1] = param_1[1] + param_2;
  param_1[3] = param_1[3] - param_2;
  *param_1 = *param_1 + param_3;
  param_1[2] = param_1[2] - param_3;
  return;
}


