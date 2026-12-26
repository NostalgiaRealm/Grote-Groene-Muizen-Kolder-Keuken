
/* ==== FUN_004bc990 @ 004bc990 ==== 
 * signature: int __stdcall FUN_004bc990(int param_1)
 * body: 004bc990-004bca1d
 */

int FUN_004bc990(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_18 [6];
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  if (piVar1 == (int *)0x0) {
    iVar2 = -0x7ffbf43e;
  }
  else {
    FUN_004b63a0(local_18);
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,local_18);
    if (iVar2 == 0) {
      if (*(int *)(*(int *)(param_1 + 4) + 0x20) != 0) {
        FUN_004b64d0((undefined4 *)(*(int *)(param_1 + 4) + 0x18));
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
      }
      iVar2 = FUN_004b63f0((int *)&stack0xffffffe0,(undefined4 *)(*(int *)(param_1 + 4) + 0x18));
      if (iVar2 == 0) {
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 1;
      }
      FUN_004b8ac0((int)&stack0xffffffe0);
      return iVar2;
    }
  }
  return iVar2;
}


