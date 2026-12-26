
/* ==== FUN_004f7130 @ 004f7130 ==== 
 * signature: int __stdcall FUN_004f7130(int param_1)
 * body: 004f7130-004f7162
 */

int FUN_004f7130(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc) + -1;
  *(int *)(param_1 + 0xc) = iVar2;
  if (iVar2 == 0) {
    piVar1 = *(int **)(param_1 + 8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    piVar1 = (int *)**(int **)(param_1 + 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
    }
  }
  return iVar2;
}


