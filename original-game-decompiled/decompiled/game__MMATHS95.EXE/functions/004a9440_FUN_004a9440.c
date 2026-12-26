
/* ==== FUN_004a9440 @ 004a9440 ==== 
 * signature: undefined __stdcall FUN_004a9440(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004a9440-004a9472
 */

void FUN_004a9440(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = 0;
  param_1[1] = param_2;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 9) = 0;
  param_1[7] = param_3;
  param_1[8] = 0xffffffff;
  param_1[6] = 0;
  return;
}


