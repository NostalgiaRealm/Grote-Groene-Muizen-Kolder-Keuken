
/* ==== FUN_0044bbf0 @ 0044bbf0 ==== 
 * signature: undefined4 * __stdcall FUN_0044bbf0(int param_1, short param_2)
 * body: 0044bbf0-0044bcfd
 */

undefined4 * FUN_0044bbf0(int param_1,short param_2)

{
  short sVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  short sVar11;
  undefined4 local_8;
  undefined2 local_4;
  
  puVar10 = (undefined4 *)0x0;
  piVar2 = *(int **)(param_1 + 4);
  puVar3 = *(undefined4 **)(*piVar2 + 10);
  cVar5 = FUN_00404720(param_1,(int)puVar3);
  if ((cVar5 != '\0') && (piVar6 = (int *)FUN_00402550(), *(short *)(*piVar6 + 4) == 0)) {
    piVar6 = (int *)FUN_00402550();
    uVar7 = FUN_00402540(*(int *)(**(int **)(*piVar6 + 0x16) + 0x2a));
    uVar8 = FUN_004043d0(param_1,uVar7);
    if ((char)uVar8 != '\0') {
      piVar6 = (int *)FUN_00402550();
      sVar1 = *(short *)(**(int **)(**(int **)(*piVar6 + 0x16) + 0x2a) + 6);
      if (param_2 == 0) {
        local_8 = 0xffffffff;
        local_4 = 0xffff;
      }
      else if (param_2 < sVar1) {
        iVar9 = **(int **)(*piVar2 + 0x12);
        local_4 = *(undefined2 *)(iVar9 + 0xe + param_2 * 8);
        local_8 = *(undefined4 *)(iVar9 + param_2 * 8 + 10);
      }
      else {
        local_8 = 0;
        local_4 = 0;
      }
      puVar4 = (undefined4 *)*puVar3;
      sVar11 = 0;
      *puVar4 = 0;
      *(undefined2 *)(puVar4 + 1) = 0;
      *(short *)((int)puVar4 + 6) = sVar1;
      puVar10 = puVar3;
      if (-1 < sVar1) {
        do {
          iVar9 = (int)sVar11;
          *(short *)(puVar4 + iVar9 * 2 + 2) = sVar11;
          sVar11 = sVar11 + 1;
          *(undefined4 *)((int)puVar4 + iVar9 * 8 + 10) = local_8;
          *(undefined2 *)((int)puVar4 + iVar9 * 8 + 0xe) = local_4;
        } while (sVar11 <= sVar1);
      }
    }
  }
  return puVar10;
}


