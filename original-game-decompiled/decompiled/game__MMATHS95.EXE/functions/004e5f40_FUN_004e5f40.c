
/* ==== FUN_004e5f40 @ 004e5f40 ==== 
 * signature: undefined4 __stdcall FUN_004e5f40(int * param_1, int * param_2)
 * body: 004e5f40-004e5f68
 */

undefined4 FUN_004e5f40(int *param_1,int *param_2)

{
  if ((*param_1 == 6) &&
     (param_1 = *(int **)param_1[1], (undefined **)*param_1 == &PTR_FUN_0051b6b0)) {
    *param_2 = param_1[2];
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  return (uint)param_1 & 0xffffff00;
}


