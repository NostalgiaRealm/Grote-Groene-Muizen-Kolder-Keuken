
/* ==== FUN_004be400 @ 004be400 ==== 
 * signature: undefined __stdcall FUN_004be400(int param_1)
 * body: 004be400-004be418
 */

void FUN_004be400(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


