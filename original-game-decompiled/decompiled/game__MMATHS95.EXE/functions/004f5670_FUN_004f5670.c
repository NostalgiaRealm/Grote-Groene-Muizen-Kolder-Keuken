
/* ==== FUN_004f5670 @ 004f5670 ==== 
 * signature: undefined __stdcall FUN_004f5670(undefined4 param_1, int param_2)
 * body: 004f5670-004f5695
 */

void FUN_004f5670(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + -4);
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    *(int *)(param_2 + -4) = iVar1;
    if (iVar1 == 0) {
      FUN_004f6660((int *)(param_2 + -4));
    }
  }
  return;
}


