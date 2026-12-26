
/* ==== FUN_004bdec0 @ 004bdec0 ==== 
 * signature: int __stdcall FUN_004bdec0(int * param_1, int param_2, undefined4 param_3)
 * body: 004bdec0-004bdfa5
 */

int FUN_004bdec0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_ESI;
  undefined1 local_4 [4];
  
  sVar3 = 0;
  iVar5 = 0;
  iVar1 = param_1[1];
  if (*(int *)(iVar1 + 0x24) != 0) {
    return -0x7ffbffaf;
  }
  piVar2 = *(int **)(iVar1 + 0x18);
  if (piVar2 != (int *)0x0) {
    if (param_2 == 0) {
      if (*(int *)(iVar1 + 0x1c) != -1) {
        uVar4 = FUN_004140c0(piVar2,*(int *)(iVar1 + 0x1c));
        sVar3 = (short)uVar4;
      }
      if (sVar3 == 0) {
        *(undefined4 *)(iVar1 + 0x24) = 1;
      }
      else {
        iVar5 = -0x7ffbffad;
      }
    }
    else if (param_2 == 1) {
      iVar5 = -0x7ffbffab;
    }
    else if (param_2 == 2) {
      if (*(int *)(iVar1 + 0x1c) != -1) {
        uVar4 = FUN_004a9660(piVar2,*(int *)(iVar1 + 0x1c),*(int *)(iVar1 + 0x28));
        sVar3 = (short)uVar4;
      }
      if (sVar3 == 0) {
        *(undefined4 *)(iVar1 + 0x24) = 2;
      }
      else {
        iVar5 = -0x7ffbffad;
      }
    }
    if (iVar5 == 0) {
      *(int *)(iVar1 + 0x20) = param_2;
      *(undefined4 *)(iVar1 + 0x2c) = param_3;
      *(undefined4 *)(iVar1 + 0x30) = 0;
      iVar5 = (**(code **)(*param_1 + 0x20))(param_1,local_4);
      if (iVar5 != 0) {
        return iVar5;
      }
      *(undefined4 *)(iVar1 + 0x30) = unaff_ESI;
      iVar5 = 0;
    }
    return iVar5;
  }
  return -0x7ffbffad;
}


