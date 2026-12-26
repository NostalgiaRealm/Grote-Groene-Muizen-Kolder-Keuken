
/* ==== FUN_1000_0b93 @ 1000:0b93 ==== 
 * signature: undefined __cdecl16near FUN_1000_0b93(void)
 * body: 1000:0b93-1000:0c53
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1000_0b93(void)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  ulong uVar4;
  int in_CX;
  int iVar5;
  long in_EDX;
  int iVar6;
  undefined1 *puVar7;
  ulong *puVar8;
  undefined1 *puVar9;
  ulong *puVar10;
  int *piVar11;
  undefined2 unaff_SS;
  undefined2 uVar12;
  undefined4 uStack_c;
  
  uVar1 = DAT_1008_0166;
  DAT_1008_0180 = &uStack_c;
  uStack_c = DAT_1008_0160;
  iVar6 = (int)DAT_1008_0160;
  _DAT_1008_0182 = unaff_SS;
  *(undefined2 *)(iVar6 + -2) = 0x1008;
  puVar3 = *(undefined4 **)(in_EDX + DAT_1008_018c);
  DAT_1008_0137 = *puVar3;
  iVar5 = *(int *)(puVar3 + 1);
  piVar11 = (int *)(puVar3 + 2);
  puVar10 = (ulong *)(in_CX + *(int *)((long)puVar3 + 6));
  *(int *)(iVar6 + -4) = *(int *)((long)puVar3 + 6);
  puVar7 = (undefined1 *)(iVar6 + -4);
  if (*piVar11 == 4) {
    puVar10 = (ulong *)((int)puVar10 + -2);
    puVar7 = (undefined1 *)(iVar6 + -4);
  }
  for (; iVar5 != 0; iVar5 = iVar5 + -1) {
    if (*piVar11 == 2) {
      uVar4 = (ulong)(uint)*puVar10;
    }
    else {
      uVar4 = *puVar10;
    }
    puVar8 = (ulong *)(puVar7 + -4);
    puVar7 = puVar7 + -4;
    *puVar8 = uVar4;
    piVar11 = piVar11 + 1;
    puVar10 = (ulong *)((int)puVar10 - *piVar11);
  }
  *(undefined2 *)(puVar7 + -2) = 0x1000;
  puVar9 = puVar7 + -6;
  *(undefined4 *)(puVar7 + -6) = 0x10000c25;
  (*(code *)&DAT_1008_0137)();
  uVar12 = *(undefined2 *)(puVar9 + 2);
  uVar1 = *(undefined2 *)&DAT_1008_0182;
  puVar2 = (undefined4 *)*(int *)&DAT_1008_0180;
  *(undefined4 *)&DAT_1008_0160 = *puVar2;
  SegmentLimit(*(undefined2 *)(puVar2 + 1));
  SegmentLimit(*(undefined2 *)((int)puVar2 + 6));
  return;
}


