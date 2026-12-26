
/* ==== FUN_004be190 @ 004be190 ==== 
 * signature: int __stdcall FUN_004be190(int * param_1, undefined4 * param_2)
 * body: 004be190-004be245
 */

int FUN_004be190(int *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  char *unaff_retaddr;
  undefined1 local_4 [4];
  
  iVar1 = param_1[1];
  if ((*(int *)(iVar1 + 0x18) == 0) || (*(int *)(iVar1 + 0x24) == 0)) {
    return -0x7ffbffb0;
  }
  if (*(int *)(iVar1 + 0x20) == 0) {
    return -0x7ffbffab;
  }
  iVar1 = (**(code **)(*param_1 + 0x20))(param_1,local_4);
  if (iVar1 != 0) {
    return iVar1;
  }
  uVar2 = FUN_004a9710(*(int **)(param_1[1] + 0x18),unaff_retaddr,(size_t)param_1);
  if ((short)uVar2 == 0xd2) {
    iVar1 = -0x7ffbffa8;
  }
  else {
    iVar1 = 0;
    if ((short)uVar2 != 0) {
      iVar1 = -0x7ffbffad;
    }
  }
  if (param_2 != (undefined4 *)0x0) {
    if (iVar1 == 0) {
      *param_2 = param_1;
      return 0;
    }
    *param_2 = 0;
  }
  return iVar1;
}


