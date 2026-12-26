
/* ==== FUN_00499220 @ 00499220 ==== 
 * signature: undefined __stdcall FUN_00499220(int * param_1)
 * body: 00499220-00499246
 */

void FUN_00499220(int *param_1)

{
  if (*(short *)*param_1 == 0) {
    FUN_004b2040(param_1);
    return;
  }
  if (*(short *)*param_1 != 1) {
    return;
  }
  FUN_0049e230(param_1);
  return;
}


