
/* ==== FUN_004aebc0 @ 004aebc0 ==== 
 * signature: int __stdcall FUN_004aebc0(undefined4 * param_1, uint param_2, int param_3)
 * body: 004aebc0-004aec08
 */

int FUN_004aebc0(undefined4 *param_1,uint param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar6;
  int *piVar5;
  
  iVar3 = 0;
  piVar5 = (int *)*param_1;
  bVar1 = false;
  iVar2 = 0;
  uVar6 = 0;
  do {
    piVar4 = (int *)((int)piVar5 + iVar3);
    iVar3 = piVar4[1];
    piVar5 = piVar4 + 2;
    uVar6 = iVar3 + 8 + uVar6;
    if (*piVar4 == param_3) {
      bVar1 = true;
      iVar2 = iVar3;
    }
  } while ((!bVar1) && (uVar6 < param_2));
  *param_1 = piVar5;
  return iVar2;
}


