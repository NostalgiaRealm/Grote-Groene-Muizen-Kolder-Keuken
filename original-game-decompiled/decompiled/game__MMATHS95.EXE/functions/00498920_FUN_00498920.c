
/* ==== FUN_00498920 @ 00498920 ==== 
 * signature: undefined __stdcall FUN_00498920(int * param_1, undefined1 param_2)
 * body: 00498920-00498950
 */

void FUN_00498920(int *param_1,undefined1 param_2)

{
  if (*(short *)*param_1 == 0) {
    FUN_004b24c0(param_1);
    return;
  }
  if (*(short *)*param_1 != 1) {
    return;
  }
  FUN_0049dbe0(param_1,param_2);
  return;
}


