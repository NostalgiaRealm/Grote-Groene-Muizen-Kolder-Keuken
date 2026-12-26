
/* ==== FUN_004faf50 @ 004faf50 ==== 
 * signature: int __stdcall FUN_004faf50(undefined4 * param_1)
 * body: 004faf50-004fafb9
 */

int FUN_004faf50(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = param_1[4] + -1;
  iVar5 = 0;
  param_1[4] = iVar2;
  if (iVar2 == 0) {
    piVar1 = (int *)param_1[1];
    if (0 < *(short *)((int)param_1 + 0x16)) {
      iVar4 = 0;
      do {
        iVar5 = iVar5 + 1;
        iVar3 = param_1[6] + iVar4;
        iVar4 = iVar4 + 0xc;
        FUN_004fac10((int)param_1,iVar3);
      } while (iVar5 < *(short *)((int)param_1 + 0x16));
    }
    (**(code **)(*piVar1 + 0x10))(piVar1,param_1[6]);
    FUN_004f6ab0(param_1);
    (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
  }
  return iVar2;
}


