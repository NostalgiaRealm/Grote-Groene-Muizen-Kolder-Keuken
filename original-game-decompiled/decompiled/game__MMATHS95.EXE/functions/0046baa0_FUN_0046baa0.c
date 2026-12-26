
/* ==== FUN_0046baa0 @ 0046baa0 ==== 
 * signature: undefined __stdcall FUN_0046baa0(int * param_1, int param_2, int * param_3)
 * body: 0046baa0-0046bac7
 */

void FUN_0046baa0(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 * 8 + *param_1;
  iVar1 = *(int *)(iVar2 + 0x18);
  *param_3 = *(int *)(iVar2 + 0x14);
  param_3[1] = iVar1;
  FUN_00410bf0(param_3);
  return;
}


