
/* ==== FUN_004e6110 @ 004e6110 ==== 
 * signature: undefined4 __stdcall FUN_004e6110(int * param_1, int * param_2)
 * body: 004e6110-004e6124
 */

undefined4 FUN_004e6110(int *param_1,int *param_2)

{
  *param_2 = (int)*(short *)(*param_1 + 8);
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}


