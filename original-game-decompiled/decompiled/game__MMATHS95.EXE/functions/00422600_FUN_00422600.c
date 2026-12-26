
/* ==== FUN_00422600 @ 00422600 ==== 
 * signature: int __stdcall FUN_00422600(uint param_1, uint param_2, int * param_3, undefined2 * param_4, short * param_5)
 * body: 00422600-00422733
 */

int FUN_00422600(uint param_1,uint param_2,int *param_3,undefined2 *param_4,short *param_5)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  short sVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  
  sVar6 = 1;
  if ((param_3 == (int *)0x0) || (iVar3 = *param_3, iVar3 == 0)) {
    return 0;
  }
  if (*(int *)(iVar3 + 0x42) != 0) {
    return (int)*(short *)(iVar3 + 0x18);
  }
  uVar4 = param_2;
  if ((int)param_2 <= (int)param_1) {
    uVar4 = param_1;
  }
  if ((int)param_2 < (int)param_1) {
    param_1 = param_2 & 0xffff;
  }
  if ((short)param_1 < 1) {
    sVar8 = 0;
  }
  else {
    sVar8 = (short)param_1 + -1;
  }
  if ((short)uVar4 < 1) {
    sVar9 = 0;
  }
  else {
    sVar9 = (short)uVar4 + -1;
  }
  sVar2 = *(short *)(iVar3 + 0x5e);
  if (sVar8 < sVar2) {
    if (sVar2 + -1 < (int)sVar9) {
      sVar9 = sVar2 + -1;
    }
    sVar6 = (sVar9 - sVar8) + 1;
  }
  psVar1 = (short *)(iVar3 + 0x18);
  if ((*psVar1 == -1) && (*(short *)(iVar3 + 0x50) == -1)) {
    iVar10 = 0;
    piVar5 = (int *)FUN_00415cc0(param_3);
    if (sVar8 <= sVar9) {
      do {
        iVar7 = (int)sVar8;
        sVar8 = sVar8 + 1;
        iVar10 = iVar10 + *(short *)(**(int **)(*piVar5 + 8) + iVar7 * 4);
      } while (sVar8 <= sVar9);
    }
    if (*(short *)(iVar3 + 0x5e) + -1 < (int)sVar8) {
      sVar8 = *(short *)(iVar3 + 0x5e) + -1;
    }
    if (sVar8 < 0) {
      sVar8 = 0;
    }
    *param_4 = *(undefined2 *)(**(int **)(*piVar5 + 8) + 2 + sVar8 * 4);
    *param_5 = *(short *)(**(int **)(*piVar5 + 8) + sVar8 * 4);
    return iVar10;
  }
  *param_4 = *(undefined2 *)(iVar3 + 0x1a);
  *param_5 = *psVar1;
  return (int)*psVar1 * (int)sVar6;
}


