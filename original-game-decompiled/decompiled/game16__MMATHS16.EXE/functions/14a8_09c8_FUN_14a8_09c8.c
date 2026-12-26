
/* ==== FUN_14a8_09c8 @ 14a8:09c8 ==== 
 * signature: undefined __stdcall16far FUN_14a8_09c8(void)
 * body: 14a8:09c8-14a8:0aa6;14a8:0aa8-14a8:0dc9
 */

void __stdcall16far FUN_14a8_09c8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined4 *puVar4;
  long *plVar5;
  undefined2 *puVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined2 uVar11;
  long *plVar12;
  uint uVar13;
  int *piVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  undefined2 *puVar20;
  undefined2 uVar21;
  long lVar22;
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
  long *local_a;
  int iStack_8;
  undefined4 local_6;
  
  puVar4 = (undefined4 *)((undefined4 *)param_1)[1];
  uVar2 = *puVar4;
  uVar13 = *(uint *)((int)(undefined4 *)puVar4 + 2);
  uVar15 = (ulong)uVar13;
  iVar8 = (int)uVar2;
  uVar13 = *(uint *)(iVar8 + 4);
  uVar9 = uVar13 & 0x7fff;
  plVar3 = *(long **)*param_1;
  uVar10 = FUN_1018_045e(*param_1);
  uVar17 = (uint)uVar15;
  local_12 = (undefined2 *)CONCAT22(uVar17,uVar10);
  uVar18 = uVar17 >> 2;
  iVar1 = (int)(CONCAT12((uVar17 >> 1 & 1) != 0,(int)(CONCAT12((uVar15 & 1) != 0,uVar10) >> 1)) >> 1
               );
  local_1a = CONCAT22(uVar18,iVar1);
  local_16 = plVar3;
  if ((uVar18 != 0) || (iVar1 != 0)) {
    do {
      if (*local_16 != 0xffffff) break;
      local_16 = (long *)CONCAT22(local_16._2_2_ +
                                  (-(uint)((long *)0xfffb < (long *)local_16) & 0xd0),
                                  (long *)local_16 + 1);
      local_1a = local_1a + -1;
    } while (local_1a != 0);
  }
  uVar21 = (undefined2)((ulong)uVar2 >> 0x10);
  if (local_1a == 0) {
    FUN_1010_0d48(0,0,(undefined4 *)(iVar8 + 6),uVar21);
    *(undefined2 *)(iVar8 + 4) = 0x8000;
    *(undefined4 *)((int)(undefined4 *)param_1 + 10) = *(undefined4 *)(iVar8 + 6);
    *(undefined4 *)((int)(undefined4 *)param_1 + 0xe) = *(undefined4 *)(iVar8 + 10);
    *(undefined2 *)((undefined4 *)param_1 + 2) = *(undefined2 *)(iVar8 + 4);
    lVar22 = 0;
  }
  else {
    local_3e = (ulong)uVar9;
    uVar15 = (ulong)uVar13 & 0xffff7fff;
    uVar11 = FUN_1008_06ae(local_16,plVar3);
    uVar15 = CONCAT22(uVar18,uVar11) / uVar15;
    local_a = (long *)plVar3;
    plVar12 = (long *)((uVar10 - 4) + (int)local_a);
    iStack_8 = (int)((ulong)plVar3 >> 0x10);
    iVar19 = ((uVar17 - (uVar10 < 4)) + (uint)CARRY2(uVar10 - 4,(uint)local_a)) * 0x1000 + iStack_8;
    local_16 = (long *)CONCAT22(iVar19,plVar12);
    lVar16 = *plVar12;
    iVar1 = iVar19;
    while (lVar16 == 0xffffff) {
      plVar12 = (long *)local_16 + -1;
      local_16._2_2_ = (int)((ulong)local_16 >> 0x10);
      iVar1 = local_16._2_2_ - (~-(uint)((long *)0x3 < (long *)local_16) & 0xd0);
      local_16 = (long *)CONCAT22(iVar1,plVar12);
      lVar16 = *local_16;
    }
    local_22 = local_3e;
    uVar13 = FUN_1008_06ae(plVar12,iVar1,plVar3);
    iVar19 = iVar19 + (uint)(0xfffb < uVar13);
    local_42 = CONCAT22(iVar19,uVar13 + 4);
    local_22 = CONCAT22(iVar19,uVar13 + 4) / local_22;
    if (local_22 * local_3e - local_42 != 0) {
      local_22 = local_22 + 1;
    }
    lVar16 = local_22 - uVar15;
    plVar5 = (long *)(uVar15 * local_3e + ((ulong)plVar3 & 0xffff));
    local_16 = (long *)CONCAT22((int)((ulong)plVar5 >> 0x10) * 0x1000 + iStack_8,(long *)plVar5);
    local_26 = 0;
    lVar22 = lVar16;
    local_6 = local_16;
    while( true ) {
      while ((lVar22 != 0 && (*local_6 == 0xffffff))) {
        local_6._2_2_ = (int)((ulong)local_6 >> 0x10);
        lVar22 = lVar22 + -1;
        local_6 = (long *)CONCAT22(local_6._2_2_ +
                                   (uint)CARRY2((uint)(long *)local_6,uVar9) * 0x1000,
                                   (long *)((int)(long *)local_6 + uVar9));
      }
      iStack_c = (int)((ulong)lVar22 >> 0x10);
      local_e = (int)lVar22;
      if (iStack_c != 0 || local_e != 0) break;
      local_16 = (long *)CONCAT22(local_16._2_2_ +
                                  (-(uint)((long *)0xfffb < (long *)local_16) & 0xd0),
                                  (long *)local_16 + 1);
      local_26 = local_26 + 1;
      lVar22 = lVar16;
      local_6 = local_16;
    }
    plVar5 = (long *)(local_22 * local_3e + -4 + ((ulong)plVar3 & 0xffff));
    local_6 = (long *)CONCAT22((int)((ulong)plVar5 >> 0x10) * 0x1000 + iStack_8,(long *)plVar5);
    local_2a = (ulong)(uVar9 >> 2);
    lVar22 = lVar16;
    local_16 = local_6;
    while( true ) {
      while ((lVar22 != 0 && (*local_6 == 0xffffff))) {
        local_6._2_2_ = (int)((ulong)local_6 >> 0x10);
        lVar22 = lVar22 + -1;
        local_6 = (long *)CONCAT22(local_6._2_2_ +
                                   ((uint)CARRY2((uint)(long *)local_6,-uVar9) - (uint)(uVar9 != 0))
                                   * 0x1000,(long *)((int)(long *)local_6 + -uVar9));
      }
      iStack_c = (int)((ulong)lVar22 >> 0x10);
      local_e = (int)lVar22;
      if (iStack_c != 0 || local_e != 0) break;
      local_16 = (long *)CONCAT22(local_16._2_2_ - (~-(uint)((long *)0x3 < (long *)local_16) & 0xd0)
                                  ,(long *)local_16 + -1);
      local_2a = local_2a - 1;
      lVar22 = lVar16;
      local_6 = local_16;
    }
    uVar13 = (int)(local_2a - local_26) << 2;
    lVar22 = (ulong)uVar13 * lVar16;
    if (lVar22 - (long)local_12 == 0) {
      return;
    }
    puVar6 = (undefined2 *)(local_26 * 4 + uVar15 * local_3e + ((ulong)plVar3 & 0xffff));
    local_12 = (undefined2 *)
               CONCAT22((int)((ulong)puVar6 >> 0x10) * 0x1000 + iStack_8,(undefined2 *)puVar6);
    for (; lVar7 = local_2a - local_26, puVar6 = local_12, lVar16 != 0; lVar16 = lVar16 + -1) {
      for (; lVar7 != 0; lVar7 = lVar7 + -1) {
        iVar19 = (int)((ulong)puVar6 >> 0x10);
        puVar20 = (undefined2 *)puVar6;
        iVar1 = iVar19;
        if ((undefined2 *)0xfffb < puVar20) {
          iVar1 = iVar19 + 0xd0;
        }
        local_6 = (long *)CONCAT22(iVar1,puVar20 + 2);
        uVar11 = puVar20[1];
        iVar19 = (int)((ulong)plVar3 >> 0x10);
        plVar12 = (long *)plVar3;
        iVar1 = iVar19;
        if ((long *)0xfffb < plVar12) {
          iVar1 = iVar19 + 0xd0;
        }
        local_16 = (long *)CONCAT22(iVar1,plVar12 + 1);
        *(undefined2 *)plVar3 = *puVar6;
        *(undefined2 *)((int)plVar12 + 2) = uVar11;
        puVar6 = (undefined2 *)local_6;
        plVar3 = local_16;
      }
      local_12._2_2_ = (int)((ulong)local_12 >> 0x10);
      local_12 = (undefined2 *)
                 CONCAT22(local_12._2_2_ + (uint)CARRY2((uint)(undefined2 *)local_12,uVar9) * 0x1000
                          ,(undefined2 *)((int)(undefined2 *)local_12 + uVar9));
    }
    piVar14 = (int *)(iVar8 + 6);
    local_2e = (int)uVar15;
    FUN_1010_0d48(*piVar14 + (int)local_22,*(int *)(iVar8 + 8) + (int)local_2a,*piVar14 + local_2e,
                  *(int *)(iVar8 + 8) + (int)local_26,(int *)CONCAT22(uVar21,piVar14));
    *(uint *)(iVar8 + 4) = uVar13 | 0x8000;
    *(undefined4 *)((int)(undefined4 *)param_1 + 10) = *(undefined4 *)piVar14;
    *(undefined4 *)((int)(undefined4 *)param_1 + 0xe) = *(undefined4 *)(iVar8 + 10);
    *(undefined2 *)((undefined4 *)param_1 + 2) = *(undefined2 *)(iVar8 + 4);
  }
  FUN_1218_0a96(lVar22,param_1);
  return;
}


