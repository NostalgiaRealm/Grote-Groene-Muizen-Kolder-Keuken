
/* ==== FUN_00412200 @ 00412200 ==== 
 * signature: undefined __stdcall FUN_00412200(undefined4 * param_1, short param_2)
 * body: 00412200-00412220
 */

void FUN_00412200(undefined4 *param_1,short param_2)

{
  *(undefined2 *)(param_1 + 3) = 4;
  FUN_004050e0(param_1);
  FUN_00405100((int)param_1,param_2);
  return;
}


