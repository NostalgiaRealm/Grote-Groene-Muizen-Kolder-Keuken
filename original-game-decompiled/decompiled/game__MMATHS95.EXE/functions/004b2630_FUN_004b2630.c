
/* ==== FUN_004b2630 @ 004b2630 ==== 
 * signature: undefined __stdcall FUN_004b2630(int * param_1, int * param_2, int * param_3)
 * body: 004b2630-004b264e
 */

void FUN_004b2630(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + 0x1a);
  *param_2 = iVar1;
  *param_3 = *(int *)(*param_1 + 0x1e) - iVar1;
  return;
}


