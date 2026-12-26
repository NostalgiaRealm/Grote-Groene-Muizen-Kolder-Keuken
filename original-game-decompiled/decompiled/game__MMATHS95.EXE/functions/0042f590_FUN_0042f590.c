
/* ==== FUN_0042f590 @ 0042f590 ==== 
 * signature: undefined __stdcall FUN_0042f590(undefined4 * param_1, short param_2, undefined1 param_3)
 * body: 0042f590-0042f5b7
 */

void FUN_0042f590(undefined4 *param_1,short param_2,undefined1 param_3)

{
  *(undefined2 *)(param_1 + 3) = 4;
  *(undefined1 *)(param_1 + 4) = param_3;
  FUN_004050e0(param_1);
  FUN_00405100((int)param_1,param_2);
  return;
}


