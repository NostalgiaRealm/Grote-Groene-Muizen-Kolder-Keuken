
/* ==== FUN_0042e800 @ 0042e800 ==== 
 * signature: undefined __stdcall FUN_0042e800(undefined4 * param_1)
 * body: 0042e800-0042e83a
 */

void FUN_0042e800(undefined4 *param_1)

{
  if (*(int *)((int)param_1 + 0x9e) == 0) {
    *(undefined2 *)(*(int *)((int)param_1 + 0x8a) + 0x2e) = 0;
    *(undefined2 *)(*(int *)((int)param_1 + 0x8a) + 0x30) = 0;
  }
  else {
    FUN_004b9b50((int *)*param_1);
  }
  *(undefined4 *)((int)param_1 + 0x9e) = 2;
  return;
}


