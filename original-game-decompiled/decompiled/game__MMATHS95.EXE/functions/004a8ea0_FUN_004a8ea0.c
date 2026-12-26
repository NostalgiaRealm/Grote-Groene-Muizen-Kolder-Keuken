
/* ==== FUN_004a8ea0 @ 004a8ea0 ==== 
 * signature: undefined __stdcall FUN_004a8ea0(int param_1)
 * body: 004a8ea0-004a8eba
 */

void FUN_004a8ea0(int param_1)

{
  **(undefined4 **)(param_1 + 10) = 0x584d4544;
  *(undefined4 *)(*(int *)(param_1 + 10) + 4) = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  return;
}


