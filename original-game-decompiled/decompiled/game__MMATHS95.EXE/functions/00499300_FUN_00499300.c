
/* ==== FUN_00499300 @ 00499300 ==== 
 * signature: undefined __stdcall FUN_00499300(int * param_1)
 * body: 00499300-00499326
 */

void FUN_00499300(int *param_1)

{
  if (*(short *)*param_1 == 0) {
    FUN_004b1810(param_1);
    return;
  }
  if (*(short *)*param_1 != 1) {
    return;
  }
  FUN_004b0820();
  return;
}


