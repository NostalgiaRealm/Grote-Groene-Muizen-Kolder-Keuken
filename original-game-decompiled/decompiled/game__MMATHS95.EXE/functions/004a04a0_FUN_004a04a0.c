
/* ==== FUN_004a04a0 @ 004a04a0 ==== 
 * signature: undefined __stdcall FUN_004a04a0(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined2 param_4, undefined4 param_5)
 * body: 004a04a0-004a04c3
 */

void FUN_004a04a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                 undefined4 param_5)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  *(undefined2 *)(param_1 + 2) = param_4;
  *(undefined4 *)((int)param_1 + 10) = param_5;
  return;
}


