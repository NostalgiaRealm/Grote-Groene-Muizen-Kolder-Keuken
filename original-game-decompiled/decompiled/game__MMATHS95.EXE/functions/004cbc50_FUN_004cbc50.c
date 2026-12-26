
/* ==== FUN_004cbc50 @ 004cbc50 ==== 
 * signature: uint __stdcall FUN_004cbc50(int * param_1, int * param_2)
 * body: 004cbc50-004cbc6f
 */

uint FUN_004cbc50(int *param_1,int *param_2)

{
  if ((*param_2 == *param_1) && (param_1 = (int *)param_1[1], (int *)param_2[1] == param_1)) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return (uint)param_1 & 0xffffff00;
}


