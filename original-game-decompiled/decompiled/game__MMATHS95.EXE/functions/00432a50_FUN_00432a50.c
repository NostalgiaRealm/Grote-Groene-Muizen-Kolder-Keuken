
/* ==== FUN_00432a50 @ 00432a50 ==== 
 * signature: undefined __stdcall FUN_00432a50(int * param_1, uint * param_2, undefined4 param_3)
 * body: 00432a50-00432a9c
 */

void FUN_00432a50(int *param_1,uint *param_2,undefined4 param_3)

{
  if (param_1 == (int *)0x0) {
    if (param_2 != (uint *)0x0) {
      FUN_00435550(param_2);
      return;
    }
  }
  else {
    if (*(uint **)(*param_1 + 4) != (uint *)0x0) {
      FUN_00435550(*(uint **)(*param_1 + 4));
    }
    *(uint **)(*param_1 + 4) = param_2;
    *(undefined4 *)*param_1 = param_3;
    FUN_00432aa0(param_1);
    *(undefined4 *)*param_1 = 0;
  }
  return;
}


