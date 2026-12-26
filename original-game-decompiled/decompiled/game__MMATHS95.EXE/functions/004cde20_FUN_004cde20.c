
/* ==== FUN_004cde20 @ 004cde20 ==== 
 * signature: undefined __stdcall FUN_004cde20(int param_1, undefined4 * param_2, undefined2 * param_3, undefined4 * param_4)
 * body: 004cde20-004cde65
 */

void FUN_004cde20(int param_1,undefined4 *param_2,undefined2 *param_3,undefined4 *param_4)

{
  FUN_004cdda0(param_1,param_4);
  if (*(int *)(param_1 + 0x10) != 0) {
    *param_3 = *(undefined2 *)(param_1 + 0xe);
    *param_2 = *(undefined4 *)(param_1 + 10);
    return;
  }
  *param_3 = *(undefined2 *)(param_1 + 4);
  *param_2 = *(undefined4 *)(param_1 + 6);
  return;
}


