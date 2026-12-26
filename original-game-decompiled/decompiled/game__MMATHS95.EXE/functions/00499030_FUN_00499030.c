
/* ==== FUN_00499030 @ 00499030 ==== 
 * signature: undefined __stdcall FUN_00499030(int * param_1)
 * body: 00499030-0049906a
 */

void FUN_00499030(int *param_1)

{
  if (*(short *)*param_1 == 0) {
    FUN_004b1ee0(param_1);
    return;
  }
  if (*(short *)*param_1 != 1) {
    return;
  }
  FUN_004b0c20(param_1);
  return;
}


