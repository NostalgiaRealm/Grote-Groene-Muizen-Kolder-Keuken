
/* ==== FUN_0044bf90 @ 0044bf90 ==== 
 * signature: undefined4 __stdcall FUN_0044bf90(int * param_1, int param_2)
 * body: 0044bf90-0044c018
 */

undefined4 FUN_0044bf90(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    if (*(int *)(param_2 + 8) != 0) {
      if (DAT_0050f2e0 == *(int *)(param_2 + 8)) {
        DAT_0050f2e0 = 0;
      }
      iVar1 = *param_1;
      if ((iVar1 == 0x43555253) || (iVar1 == 0x63727372)) {
        FUN_004715e0(0,(uint)(iVar1 == 0x63727372),**(int **)(param_2 + 8),1,0);
      }
      FUN_004445c0(*(int *)(param_2 + 8));
      FUN_0040b0f0(*(uint **)(param_2 + 8));
      *(undefined4 *)(param_2 + 8) = 0;
    }
    return 1;
  }
  *DAT_00514398 = 0xff40;
  return 0;
}


