
/* ==== FUN_004bca20 @ 004bca20 ==== 
 * signature: int __stdcall FUN_004bca20(int param_1)
 * body: 004bca20-004bca8b
 */

int FUN_004bca20(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_18 [6];
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 0x24);
  if (piVar1 == (int *)0x0) {
    iVar2 = -0x7ffbf43e;
  }
  else {
    if (*(int *)(iVar2 + 0x20) == 0) {
      return -0x7ffbf441;
    }
    iVar2 = FUN_004b6490((int *)(iVar2 + 0x18),local_18);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,local_18);
      FUN_004b8ac0((int)&stack0xffffffe0);
      return iVar2;
    }
  }
  return iVar2;
}


