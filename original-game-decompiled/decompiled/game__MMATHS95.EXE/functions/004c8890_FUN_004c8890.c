
/* ==== FUN_004c8890 @ 004c8890 ==== 
 * signature: undefined __stdcall FUN_004c8890(undefined4 * param_1)
 * body: 004c8890-004c88c0
 */

void FUN_004c8890(undefined4 *param_1)

{
  if ((*(short *)(param_1 + 2) < 0) && (param_1[1] != 0)) {
    FUN_00451120(param_1 + 1);
  }
  FUN_0041fb50(param_1);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


