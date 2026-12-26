
/* ==== FUN_00498960 @ 00498960 ==== 
 * signature: undefined __stdcall FUN_00498960(int * param_1, int param_2)
 * body: 00498960-00498990
 */

void FUN_00498960(int *param_1,int param_2)

{
  if (*(short *)*param_1 == 0) {
    FUN_004b1e90(param_1);
    return;
  }
  if (*(short *)*param_1 != 1) {
    return;
  }
  FUN_0049dfd0(param_1,param_2);
  return;
}


