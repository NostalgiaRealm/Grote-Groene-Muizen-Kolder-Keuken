
/* ==== FUN_004bcac0 @ 004bcac0 ==== 
 * signature: undefined4 __stdcall FUN_004bcac0(int param_1, undefined4 * param_2)
 * body: 004bcac0-004bcb04
 */

undefined4 FUN_004bcac0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  iVar2 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x24) = *param_2;
  *(undefined4 *)(iVar2 + 0x28) = param_2[1];
  *(undefined4 *)(iVar2 + 0x2c) = param_2[2];
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return 0;
}


