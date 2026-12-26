
/* ==== FUN_004c79a0 @ 004c79a0 ==== 
 * signature: undefined __stdcall FUN_004c79a0(undefined2 * param_1, int param_2)
 * body: 004c79a0-004c79c0
 */

void FUN_004c79a0(undefined2 *param_1,int param_2)

{
  for (; 0 < param_2; param_2 = param_2 + -1) {
    *param_1 = 0x7fff;
    param_1 = param_1 + 1;
  }
  return;
}


