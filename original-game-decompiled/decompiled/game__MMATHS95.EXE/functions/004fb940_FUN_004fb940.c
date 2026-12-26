
/* ==== FUN_004fb940 @ 004fb940 ==== 
 * signature: int __stdcall FUN_004fb940(int param_1)
 * body: 004fb940-004fb989
 */

int FUN_004fb940(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    piVar1 = *(int **)(param_1 + 4);
    FUN_004fbaf0(param_1);
    FUN_004f6660(*(LPCVOID *)(param_1 + 0x1c));
    FUN_004f6660(*(LPCVOID *)(param_1 + 0x20));
    (**(code **)(*piVar1 + 0x10))(piVar1,*(undefined4 *)(param_1 + 0x18));
    (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
  }
  return iVar2;
}


