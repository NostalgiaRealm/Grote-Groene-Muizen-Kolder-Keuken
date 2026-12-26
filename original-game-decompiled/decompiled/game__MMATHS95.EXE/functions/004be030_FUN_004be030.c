
/* ==== FUN_004be030 @ 004be030 ==== 
 * signature: int __stdcall FUN_004be030(int * param_1, undefined4 param_2, undefined4 param_3, size_t * param_4)
 * body: 004be030-004be138
 */

int FUN_004be030(int *param_1,undefined4 param_2,undefined4 param_3,size_t *param_4)

{
  int iVar1;
  uint uVar2;
  uint unaff_EBP;
  int iVar3;
  uint unaff_EDI;
  char *pcStack_8;
  size_t local_4;
  
  iVar3 = param_1[1];
  if (param_4 != (size_t *)0x0) {
    *param_4 = 0;
  }
  if ((*(int *)(iVar3 + 0x18) == 0) || (*(int *)(iVar3 + 0x24) == 0)) {
    iVar1 = -0x7ffbffb0;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x20))(param_1,&local_4);
    if (iVar1 == 0) {
      if (*(int *)(iVar3 + 0x20) == 2) {
        return -0x7ffbffab;
      }
      iVar1 = (**(code **)(*param_1 + 0x28))(param_1,&stack0xfffffff0);
      if (iVar1 != 0) {
        return iVar1;
      }
      if (unaff_EBP < unaff_EDI + local_4) {
        if ((param_4 == (size_t *)0x0) || (unaff_EBP <= unaff_EDI)) {
          return -0x7ffbffac;
        }
        local_4 = unaff_EBP - unaff_EDI;
      }
      uVar2 = FUN_004a9b50(*(int **)(iVar3 + 0x18),pcStack_8,&local_4);
      if ((short)uVar2 == 0xce) {
        iVar3 = -0x7ffbffac;
        (**(code **)(*param_1 + 0x24))(param_1,unaff_EBP);
      }
      else {
        iVar3 = 0;
        if ((short)uVar2 != 0) {
          iVar3 = -0x7ffbffad;
        }
      }
      if (param_4 != (size_t *)0x0) {
        *param_4 = local_4;
      }
      return iVar3;
    }
  }
  return iVar1;
}


