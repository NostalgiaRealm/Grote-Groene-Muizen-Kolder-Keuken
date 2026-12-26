
/* ==== FUN_14a8_05f0 @ 14a8:05f0 ==== 
 * signature: undefined __stdcall16far FUN_14a8_05f0(void)
 * body: 14a8:05f0-14a8:07f2;14a8:07f4-14a8:09c7
 */

void __stdcall16far FUN_14a8_05f0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined2 uVar11;
  int *piVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  undefined2 uVar19;
  long lVar20;
  undefined4 local_42;
  ulong local_3e;
  int local_2e;
  ulong local_2a;
  long local_26;
  ulong local_22;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  int local_e;
  int iStack_c;
  int *local_a;
  int iStack_8;
  undefined4 local_6;
  
  puVar5 = (undefined4 *)((undefined4 *)param_1)[1];
  uVar3 = *puVar5;
  uVar13 = *(uint *)((int)(undefined4 *)puVar5 + 2);
  uVar14 = (ulong)uVar13;
  iVar8 = (int)uVar3;
  uVar13 = *(uint *)(iVar8 + 4);
  uVar9 = uVar13 & 0x7fff;
  piVar4 = *(int **)*param_1;
  uVar10 = FUN_1018_045e(*param_1);
  uVar16 = (uint)uVar14;
  local_12 = (int *)CONCAT22(uVar16,uVar10);
  uVar17 = uVar16 >> 1;
  iVar1 = (int)(CONCAT12((uVar14 & 1) != 0,uVar10) >> 1);
  local_1a = CONCAT22(uVar17,iVar1);
  local_16 = piVar4;
  if ((uVar17 != 0) || (iVar1 != 0)) {
    do {
      if (*local_16 != 0x7fff) break;
      local_16 = (int *)CONCAT22(local_16._2_2_ + (-(uint)((int *)0xfffd < (int *)local_16) & 0xd0),
                                 (int *)local_16 + 1);
      local_1a = local_1a + -1;
    } while (local_1a != 0);
  }
  uVar19 = (undefined2)((ulong)uVar3 >> 0x10);
  if (local_1a == 0) {
    FUN_1010_0d48(0,0,(undefined4 *)(iVar8 + 6),uVar19);
    *(undefined2 *)(iVar8 + 4) = 0x8000;
    *(undefined4 *)((int)(undefined4 *)param_1 + 10) = *(undefined4 *)(iVar8 + 6);
    *(undefined4 *)((int)(undefined4 *)param_1 + 0xe) = *(undefined4 *)(iVar8 + 10);
    *(undefined2 *)((undefined4 *)param_1 + 2) = *(undefined2 *)(iVar8 + 4);
    lVar20 = 0;
  }
  else {
    local_3e = (ulong)uVar9;
    uVar14 = (ulong)uVar13 & 0xffff7fff;
    uVar11 = FUN_1008_06ae(local_16,piVar4);
    uVar14 = CONCAT22(uVar17,uVar11) / uVar14;
    local_a = (int *)piVar4;
    piVar12 = (int *)((uVar10 - 2) + (int)local_a);
    iStack_8 = (int)((ulong)piVar4 >> 0x10);
    iVar18 = ((uVar16 - (uVar10 < 2)) + (uint)CARRY2(uVar10 - 2,(uint)local_a)) * 0x1000 + iStack_8;
    local_16 = (int *)CONCAT22(iVar18,piVar12);
    iVar2 = *piVar12;
    iVar1 = iVar18;
    while (iVar2 == 0x7fff) {
      piVar12 = (int *)local_16 + -1;
      local_16._2_2_ = (int)((ulong)local_16 >> 0x10);
      iVar1 = local_16._2_2_ - (~-(uint)((int *)0x1 < (int *)local_16) & 0xd0);
      local_16 = (int *)CONCAT22(iVar1,piVar12);
      iVar2 = *local_16;
    }
    local_22 = local_3e;
    uVar13 = FUN_1008_06ae(piVar12,iVar1,piVar4);
    iVar18 = iVar18 + (uint)(0xfffd < uVar13);
    local_42 = CONCAT22(iVar18,uVar13 + 2);
    local_22 = CONCAT22(iVar18,uVar13 + 2) / local_22;
    if (local_22 * local_3e - local_42 != 0) {
      local_22 = local_22 + 1;
    }
    lVar15 = local_22 - uVar14;
    piVar6 = (int *)(uVar14 * local_3e + ((ulong)piVar4 & 0xffff));
    local_16 = (int *)CONCAT22((int)((ulong)piVar6 >> 0x10) * 0x1000 + iStack_8,(int *)piVar6);
    local_26 = 0;
    lVar20 = lVar15;
    local_6 = local_16;
    while( true ) {
      while ((lVar20 != 0 && (*local_6 == 0x7fff))) {
        piVar12 = (int *)local_6;
        local_6._2_2_ = (int)((ulong)local_6 >> 0x10);
        lVar20 = lVar20 + -1;
        local_6 = (int *)CONCAT22(local_6._2_2_,(int *)((int)piVar12 + uVar9));
      }
      iStack_c = (int)((ulong)lVar20 >> 0x10);
      local_e = (int)lVar20;
      if (iStack_c != 0 || local_e != 0) break;
      local_16 = (int *)CONCAT22(local_16._2_2_ + (-(uint)((int *)0xfffd < (int *)local_16) & 0xd0),
                                 (int *)local_16 + 1);
      local_26 = local_26 + 1;
      lVar20 = lVar15;
      local_6 = local_16;
    }
    piVar6 = (int *)(local_22 * local_3e + -2 + ((ulong)piVar4 & 0xffff));
    local_6 = (int *)CONCAT22((int)((ulong)piVar6 >> 0x10) * 0x1000 + iStack_8,(int *)piVar6);
    local_2a = (ulong)(uVar9 >> 1);
    lVar20 = lVar15;
    local_16 = local_6;
    while( true ) {
      while ((lVar20 != 0 && (*local_6 == 0x7fff))) {
        local_6._2_2_ = (int)((ulong)local_6 >> 0x10);
        lVar20 = lVar20 + -1;
        local_6 = (int *)CONCAT22(local_6._2_2_ +
                                  ((uint)CARRY2((uint)(int *)local_6,-uVar9) - (uint)(uVar9 != 0)) *
                                  0x1000,(int *)((int)(int *)local_6 + -uVar9));
      }
      iStack_c = (int)((ulong)lVar20 >> 0x10);
      local_e = (int)lVar20;
      if (iStack_c != 0 || local_e != 0) break;
      local_16 = (int *)CONCAT22(local_16._2_2_ - (~-(uint)((int *)0x1 < (int *)local_16) & 0xd0),
                                 (int *)local_16 + -1);
      local_2a = local_2a - 1;
      lVar20 = lVar15;
      local_6 = local_16;
    }
    uVar13 = (int)(local_2a - local_26) * 2;
    lVar20 = (ulong)uVar13 * lVar15;
    if (lVar20 - (long)local_12 == 0) {
      return;
    }
    piVar6 = (int *)(local_26 * 2 + uVar14 * local_3e + ((ulong)piVar4 & 0xffff));
    local_12 = (int *)CONCAT22((int)((ulong)piVar6 >> 0x10) * 0x1000 + iStack_8,(int *)piVar6);
    for (; lVar7 = local_2a - local_26, piVar6 = local_12, lVar15 != 0; lVar15 = lVar15 + -1) {
      for (; lVar7 != 0; lVar7 = lVar7 + -1) {
        local_6._0_2_ = (int *)piVar6;
        local_6._2_2_ = (int)((ulong)piVar6 >> 0x10);
        if ((int *)0xfffd < (int *)local_6) {
          local_6._2_2_ = local_6._2_2_ + 0xd0;
        }
        local_6 = (int *)CONCAT22(local_6._2_2_,(int *)local_6 + 1);
        local_16._0_2_ = (int *)piVar4;
        local_16._2_2_ = (int)((ulong)piVar4 >> 0x10);
        if ((int *)0xfffd < (int *)local_16) {
          local_16._2_2_ = local_16._2_2_ + 0xd0;
        }
        local_16 = (int *)CONCAT22(local_16._2_2_,(int *)local_16 + 1);
        *piVar4 = *piVar6;
        piVar6 = local_6;
        piVar4 = local_16;
      }
      local_12._2_2_ = (int)((ulong)local_12 >> 0x10);
      local_12 = (int *)CONCAT22(local_12._2_2_ + (uint)CARRY2((uint)(int *)local_12,uVar9) * 0x1000
                                 ,(int *)((int)(int *)local_12 + uVar9));
    }
    piVar12 = (int *)(iVar8 + 6);
    local_2e = (int)uVar14;
    FUN_1010_0d48(*piVar12 + (int)local_22,*(int *)(iVar8 + 8) + (int)local_2a,*piVar12 + local_2e,
                  *(int *)(iVar8 + 8) + (int)local_26,(int *)CONCAT22(uVar19,piVar12));
    *(uint *)(iVar8 + 4) = uVar13 | 0x8000;
    *(undefined4 *)((int)(undefined4 *)param_1 + 10) = *(undefined4 *)piVar12;
    *(undefined4 *)((int)(undefined4 *)param_1 + 0xe) = *(undefined4 *)(iVar8 + 10);
    *(undefined2 *)((undefined4 *)param_1 + 2) = *(undefined2 *)(iVar8 + 4);
  }
  FUN_1218_0a96(lVar20,param_1);
  return;
}


