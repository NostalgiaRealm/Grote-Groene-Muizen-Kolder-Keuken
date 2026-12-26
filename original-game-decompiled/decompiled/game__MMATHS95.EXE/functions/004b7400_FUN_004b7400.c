
/* ==== FUN_004b7400 @ 004b7400 ==== 
 * signature: undefined __stdcall FUN_004b7400(int param_1, undefined4 * param_2)
 * body: 004b7400-004b7415
 */

void FUN_004b7400(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 4);
  param_2[1] = *(undefined4 *)(param_1 + 8);
  return;
}


