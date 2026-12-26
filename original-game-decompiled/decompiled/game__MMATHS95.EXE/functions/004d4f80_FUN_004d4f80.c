
/* ==== FUN_004d4f80 @ 004d4f80 ==== 
 * signature: undefined __stdcall FUN_004d4f80(int param_1)
 * body: 004d4f80-004d4f90
 */

void FUN_004d4f80(int param_1)

{
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + (int)*(short *)(param_1 + 0x18);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - (int)*(short *)(param_1 + 0x18);
  return;
}


