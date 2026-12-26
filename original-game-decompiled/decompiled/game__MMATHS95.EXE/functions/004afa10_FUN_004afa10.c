
/* ==== FUN_004afa10 @ 004afa10 ==== 
 * signature: undefined4 __stdcall FUN_004afa10(int param_1)
 * body: 004afa10-004afa46
 */

undefined4 FUN_004afa10(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xfa) == 0) {
    iVar1 = FUN_004af950((int *)(param_1 + 0xf4));
    if (iVar1 == 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0xfa) = 1;
  }
  return 1;
}


