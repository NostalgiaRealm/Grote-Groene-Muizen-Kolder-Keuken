
/* ==== FUN_00499100 @ 00499100 ==== 
 * signature: undefined __stdcall FUN_00499100(int * param_1, undefined1 param_2)
 * body: 00499100-00499130
 */

void FUN_00499100(int *param_1,undefined1 param_2)

{
  if (*(short *)*param_1 == 0) {
    FUN_004b2490(param_1);
    return;
  }
  if (*(short *)*param_1 != 1) {
    return;
  }
  FUN_0049db30(param_1,param_2);
  return;
}


