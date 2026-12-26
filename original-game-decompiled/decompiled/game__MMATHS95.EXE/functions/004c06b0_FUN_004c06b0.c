
/* ==== FUN_004c06b0 @ 004c06b0 ==== 
 * signature: undefined __stdcall FUN_004c06b0(undefined4 * param_1)
 * body: 004c06b0-004c06e1
 */

void FUN_004c06b0(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    FUN_0042f020(DAT_00512618,param_1[1]);
    param_1[1] = 0;
  }
  FUN_0042aa30((undefined4 *)((int)param_1 + 10));
  *param_1 = 0;
  return;
}


