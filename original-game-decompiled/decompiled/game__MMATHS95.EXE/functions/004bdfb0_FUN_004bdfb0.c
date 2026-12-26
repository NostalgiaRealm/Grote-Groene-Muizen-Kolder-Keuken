
/* ==== FUN_004bdfb0 @ 004bdfb0 ==== 
 * signature: undefined4 __stdcall FUN_004bdfb0(int param_1)
 * body: 004bdfb0-004be01f
 */

undefined4 FUN_004bdfb0(int param_1)

{
  int *piVar1;
  int iVar2;
  short sVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  piVar1 = *(int **)(param_1 + 0x18);
  if ((piVar1 == (int *)0x0) || (iVar2 = *(int *)(param_1 + 0x24), iVar2 == 0)) {
    return 0x80040050;
  }
  if (iVar2 == 1) {
    if (*(int *)(param_1 + 0x1c) == -1) goto LAB_004be008;
    sVar3 = FUN_00414140(piVar1);
  }
  else {
    if ((iVar2 != 2) || (*(int *)(param_1 + 0x1c) == -1)) goto LAB_004be008;
    sVar3 = FUN_004a97d0(piVar1);
    if (sVar3 == 0xd2) {
      uVar4 = 0x80040058;
      goto LAB_004be008;
    }
  }
  if (sVar3 != 0) {
    uVar4 = 0x80040053;
  }
LAB_004be008:
  *(undefined4 *)(param_1 + 0x24) = 0;
  return uVar4;
}


