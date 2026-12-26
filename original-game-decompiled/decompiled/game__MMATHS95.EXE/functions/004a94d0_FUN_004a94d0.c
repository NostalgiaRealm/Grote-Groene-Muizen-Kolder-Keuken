
/* ==== FUN_004a94d0 @ 004a94d0 ==== 
 * signature: undefined __stdcall FUN_004a94d0(undefined4 * param_1, undefined4 param_2)
 * body: 004a94d0-004a94e8
 */

void FUN_004a94d0(undefined4 *param_1,undefined4 param_2)

{
  *(undefined2 *)(param_1 + 9) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = param_2;
  return;
}


