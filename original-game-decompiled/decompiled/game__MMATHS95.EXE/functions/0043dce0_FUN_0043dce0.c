
/* ==== FUN_0043dce0 @ 0043dce0 ==== 
 * signature: undefined __stdcall FUN_0043dce0(int param_1, int * param_2, short param_3)
 * body: 0043dce0-0043ddf3
 */

void FUN_0043dce0(int param_1,int *param_2,short param_3)

{
  short sVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char cVar6;
  int *piVar7;
  int iVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  
  if (2000 < param_3) {
    param_3 = 2000;
  }
  if (param_3 < 1) {
    param_3 = 1;
  }
  puVar2 = *(uint **)(param_1 + 4);
  if (0 < *(short *)(param_1 + 0x10)) {
    *(undefined1 *)(*puVar2 + 0x16) = 0;
  }
  *(undefined2 *)(param_1 + 0x10) = 0;
  cVar6 = FUN_00404720(param_1,(int)param_2);
  if (cVar6 != '\0') {
    FUN_00401360(puVar2);
    uVar3 = *puVar2;
    sVar1 = *(short *)(*param_2 + 6);
    piVar7 = (int *)FUN_00402550();
    piVar7 = *(int **)(**(int **)(*piVar7 + 0x16) + 0x2a);
    puVar4 = (undefined4 *)*piVar7;
    sVar9 = *(short *)((int)puVar4 + 6);
    if (sVar9 < sVar1) {
      sVar1 = sVar9;
    }
    uVar5 = *puVar4;
    *(short *)(param_1 + 0x10) = param_3;
    iVar8 = *piVar7;
    sVar9 = 0;
    iVar10 = *param_2;
    iVar11 = **(int **)(uVar3 + 0xe);
    if (-1 < sVar1) {
      do {
        iVar11 = iVar11 + 8;
        iVar10 = iVar10 + 8;
        iVar8 = iVar8 + 8;
        sVar9 = sVar9 + 1;
        FUN_0043d420();
        FUN_0043dc10(iVar8,iVar10,param_3,iVar11);
      } while (sVar9 <= sVar1);
    }
    FUN_0043a940(uVar5,param_1);
    FUN_00401390(puVar2);
  }
  return;
}


