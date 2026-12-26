
/* ==== FUN_004d2680 @ 004d2680 ==== 
 * signature: undefined __stdcall FUN_004d2680(int param_1, short param_2, int * param_3)
 * body: 004d2680-004d26d1
 */

void FUN_004d2680(int param_1,short param_2,int *param_3)

{
  int iVar1;
  int local_8;
  undefined4 local_4;
  
  iVar1 = (int)param_2;
  if (*(int *)(param_1 + 0x14) < iVar1) {
    FUN_004d1af0(iVar1 + -0x7ffbf820,(int *)0x0);
    return;
  }
  local_4 = *(undefined4 *)(*(int *)(param_1 + 0x18) + -4 + iVar1 * 8);
  local_8 = *(int *)(*(int *)(param_1 + 0x18) + iVar1 * 8 + -8);
  FUN_0043bd30(&local_8,param_3);
  return;
}


