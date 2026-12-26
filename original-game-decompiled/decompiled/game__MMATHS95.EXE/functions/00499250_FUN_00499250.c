
/* ==== FUN_00499250 @ 00499250 ==== 
 * signature: undefined __stdcall FUN_00499250(int * param_1)
 * body: 00499250-00499276
 */

void FUN_00499250(int *param_1)

{
  if (*(short *)*param_1 == 0) {
    FUN_004b20a0(param_1);
    return;
  }
  if (*(short *)*param_1 != 1) {
    return;
  }
  FUN_0049e250(param_1);
  return;
}


