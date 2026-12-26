
/* ==== FUN_004bad00 @ 004bad00 ==== 
 * signature: undefined __stdcall FUN_004bad00(int param_1)
 * body: 004bad00-004bad18
 */

void FUN_004bad00(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


