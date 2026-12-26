
/* ==== FUN_0046bb30 @ 0046bb30 ==== 
 * signature: undefined __stdcall FUN_0046bb30(int * param_1, int param_2)
 * body: 0046bb30-0046bb5e
 */

void FUN_0046bb30(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2 * 8 + *param_1;
  FUN_0040eb40(*(int *)(iVar1 + 0x14),*(uint **)(iVar1 + 0x18));
  FUN_0042b080(param_1,param_2);
  return;
}


