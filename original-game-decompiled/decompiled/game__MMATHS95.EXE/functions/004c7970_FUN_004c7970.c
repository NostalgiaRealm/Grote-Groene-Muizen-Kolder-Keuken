
/* ==== FUN_004c7970 @ 004c7970 ==== 
 * signature: undefined __stdcall FUN_004c7970(undefined4 * param_1, int param_2)
 * body: 004c7970-004c7991
 */

void FUN_004c7970(undefined4 *param_1,int param_2)

{
  for (; 0 < param_2; param_2 = param_2 + -1) {
    *param_1 = 0xffffff;
    param_1 = param_1 + 1;
  }
  return;
}


