
/* ==== FUN_14a8_00fa @ 14a8:00fa ==== 
 * signature: undefined __stdcall16far FUN_14a8_00fa(void)
 * body: 14a8:00fa-14a8:0172;14a8:0174-14a8:01cc;14a8:01ce-14a8:01d2;14a8:01d4-14a8:022c;14a8:022e-14a8:03ac;14a8:03ae-14a8:0504;14a8:0506-14a8:05ef
 */

void __stdcall16far FUN_14a8_00fa(undefined4 *param_1)

{
  int iVar1;
  long lVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint *puVar12;
  long lVar13;
  byte bVar14;
  char cVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  bool bVar25;
  bool bVar26;
  ulong local_46;
  undefined4 *local_3c;
  int iStack_3a;
  int local_30;
  char local_28;
  long local_18;
  undefined4 local_14;
  long local_10;
  undefined4 local_c;
  uint *local_8;
  uint *puStack_6;
  int iStack_4;
  
  local_30 = 1;
  puVar3 = *(uint **)*param_1;
  local_3c = (undefined4 *)param_1 + 1;
  uVar21 = *(uint *)((undefined4 *)param_1 + 2);
  bVar26 = (uVar21 & 0x8000) != 0;
  if (bVar26) {
    piVar4 = (int *)*local_3c;
    local_3c = (undefined4 *)*piVar4;
    iStack_3a = ((int *)piVar4)[1];
    if (*(int *)(local_3c + 4) != 0) {
      return;
    }
    if (*(int *)((int)local_3c + 0x1e) != 0) {
      FUN_14a8_0dca(param_1);
      return;
    }
    uVar21 = *(uint *)(local_3c + 1) & 0x3fff;
    local_30 = *(int *)(local_3c + 8);
  }
  else {
    iStack_3a = param_1._2_2_;
  }
  bVar14 = (byte)*(undefined2 *)(local_30 * 2 + 0x4ade);
  iVar7 = 1 << (bVar14 & 0x1f);
  iVar8 = iVar7 + -1;
  local_46 = (ulong)uVar21;
  lVar13 = (long)(*(int *)((int)local_3c + 10) - *(int *)((int)local_3c + 6)) * (ulong)uVar21;
  if (lVar13 != 0) {
    puStack_6 = (uint *)puVar3;
    iStack_4 = (int)((ulong)puVar3 >> 0x10);
    iVar1 = iStack_4;
    for (lVar2 = lVar13; 0 < lVar2; lVar2 = lVar2 + -2) {
      puVar6 = (uint *)CONCAT22(iStack_4,puStack_6);
      bVar25 = (uint *)0xfffd < puStack_6;
      puStack_6 = puStack_6 + 1;
      if (bVar25) {
        iStack_4 = iStack_4 + 0xd0;
      }
      if (*puVar6 != 0) break;
    }
    if (0 < lVar2) {
      iVar9 = (int)((lVar13 - lVar2) / (long)local_46);
      piVar4 = (int *)(lVar13 + ((ulong)puVar3 & 0xffff));
      piVar10 = (int *)piVar4;
      iVar16 = (int)((ulong)piVar4 >> 0x10) * 0x1000 + iVar1;
      for (lVar2 = lVar13; 0 < lVar2; lVar2 = lVar2 + -2) {
        bVar25 = (int *)0x1 < piVar10;
        piVar10 = piVar10 + -1;
        iVar16 = iVar16 - (~-(uint)bVar25 & 0xd0);
        if (*(int *)CONCAT22(iVar16,piVar10) != 0) break;
      }
      iVar16 = ((int)((lVar2 + -1) / (long)local_46) - iVar9) + 1;
      lVar2 = local_46 * (long)iVar9 + ((ulong)puVar3 & 0xffff);
      uVar11 = (uint)lVar2;
      iVar17 = (int)((ulong)lVar2 >> 0x10) * 0x1000 + iVar1;
      uVar24 = 0;
      while( true ) {
        local_8 = (uint *)0x0;
        puVar12 = (uint *)(uVar24 + uVar11);
        iVar18 = (((int)uVar24 >> 0xf) + (uint)CARRY2(uVar24,uVar11)) * 0x1000 + iVar17;
        for (iVar19 = iVar16; iVar19 != 0; iVar19 = iVar19 + -1) {
          local_8 = (uint *)((uint)local_8 |
                            *(uint *)CONCAT22(iVar18,puVar12) >> 8 |
                            *(uint *)CONCAT22(iVar18,puVar12) << 8);
          bVar25 = CARRY2((uint)puVar12,uVar21);
          puVar12 = (uint *)((int)puVar12 + uVar21);
          iVar18 = iVar18 + (uint)bVar25 * 0x1000;
        }
        if (local_8 != (uint *)0x0) break;
        uVar24 = uVar24 + 2;
      }
      iVar18 = 0;
      for (uVar22 = -1 << (0x10 - (byte)local_30 & 0x1f); ((uint)local_8 & uVar22) == 0;
          uVar22 = (int)uVar22 >> ((byte)local_30 & 0x1f)) {
        iVar18 = iVar18 + 1;
      }
      iVar18 = (uVar24 << (bVar14 & 0x1f)) + iVar18;
      local_8 = (uint *)0x0;
      local_c._2_2_ = uVar21;
      do {
        local_c._2_2_ = local_c._2_2_ - 2;
        puVar12 = (uint *)(local_c._2_2_ + uVar11);
        iVar19 = (((int)local_c._2_2_ >> 0xf) + (uint)CARRY2(local_c._2_2_,uVar11)) * 0x1000 +
                 iVar17;
        for (iVar23 = iVar16; iVar23 != 0; iVar23 = iVar23 + -1) {
          local_8 = (uint *)((uint)local_8 |
                            *(uint *)CONCAT22(iVar19,puVar12) >> 8 |
                            *(uint *)CONCAT22(iVar19,puVar12) << 8);
          bVar25 = CARRY2((uint)puVar12,uVar21);
          puVar12 = (uint *)((int)puVar12 + uVar21);
          iVar19 = iVar19 + (uint)bVar25 * 0x1000;
        }
      } while (local_8 == (uint *)0x0);
      iVar7 = iVar7 * 2;
      for (uVar24 = 0xffff >> (0x10 - (byte)local_30 & 0x1f); ((uint)local_8 & uVar24) == 0;
          uVar24 = uVar24 << ((byte)local_30 & 0x1f)) {
        iVar7 = iVar7 + -1;
      }
      iVar7 = ((local_c._2_2_ << (bVar14 & 0x1f)) - iVar18) + iVar7;
      uVar24 = (iVar7 + iVar8 >> (bVar14 & 0x1f)) + 1;
      uVar22 = uVar24 & 0xfffe;
      local_18 = (long)(int)uVar22 * (long)iVar16;
      if ((lVar13 == local_18) && (*(int *)(local_3c + 3) - *(int *)(local_3c + 2) == iVar7)) {
        return;
      }
      local_28 = ((char)iVar8 * '\x02' + 1U & (byte)iVar18) * (byte)local_30;
      uVar20 = (iVar18 >> (bVar14 + 1 & 0x1f)) * 2;
      local_8 = (uint *)(uVar20 + uVar11);
      puStack_6 = (uint *)((((int)uVar20 >> 0xf) + (uint)CARRY2(uVar20,uVar11)) * 0x1000 + iVar17);
      puVar6 = (uint *)(lVar13 + ((ulong)puVar3 & 0xffff));
      local_14 = (uint *)CONCAT22((int)((ulong)puVar6 >> 0x10) * 0x1000 + iVar1,(uint *)puVar6);
      uVar21 = (uVar21 - uVar22) - 2;
      local_10 = (long)iVar16;
      local_c = puVar3;
      if (iVar16 != 0) {
        do {
          iVar8 = (int)puStack_6 + (-(uint)((uint *)0xfffd < local_8) & 0xd0);
          uVar11 = *(uint *)CONCAT22(puStack_6,local_8) >> 8 |
                   *(uint *)CONCAT22(puStack_6,local_8) << 8;
          puVar3 = local_c;
          for (iVar1 = (int)uVar24 >> 1; puVar12 = local_8 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
            if ((uint *)CONCAT22(iVar8,puVar12) < local_14) {
              uVar20 = CONCAT11((char)*(uint *)CONCAT22(iVar8,puVar12),
                                *(undefined1 *)((int)local_8 + 3));
            }
            else {
              uVar20 = 0;
            }
            iVar8 = iVar8 + (-(uint)((uint *)0xfffd < puVar12) & 0xd0);
            uVar5 = uVar20;
            for (cVar15 = local_28; cVar15 != '\0'; cVar15 = cVar15 + -1) {
              bVar25 = CARRY2(uVar5,uVar5);
              uVar5 = uVar5 * 2;
              uVar11 = uVar11 * 2 + (uint)bVar25;
            }
            local_c._0_2_ = (uint *)puVar3;
            local_c._2_2_ = (uint)((ulong)puVar3 >> 0x10);
            if ((uint *)0xfffd < (uint *)local_c) {
              local_c._2_2_ = local_c._2_2_ + 0xd0;
            }
            local_c = (uint *)CONCAT22(local_c._2_2_,(uint *)local_c + 1);
            *puVar3 = uVar11 >> 8 | uVar11 << 8;
            uVar11 = uVar20;
            puVar3 = local_c;
            local_8 = puVar12;
          }
          local_8 = (uint *)((int)puVar12 + uVar21);
          puStack_6 = (uint *)(iVar8 + (((int)uVar21 >> 0xf) + (uint)CARRY2((uint)puVar12,uVar21)) *
                                       0x1000);
          local_10 = local_10 + -1;
          local_c = puVar3;
        } while (local_10 != 0);
      }
      *(int *)((int)local_3c + 6) = *(int *)((int)local_3c + 6) + iVar9;
      *(int *)((int)local_3c + 10) = *(int *)((int)local_3c + 6) + iVar16;
      *(int *)(local_3c + 2) = *(int *)(local_3c + 2) + iVar18;
      *(int *)(local_3c + 3) = iVar7 + *(int *)(local_3c + 2);
      *(uint *)(local_3c + 1) = uVar22;
      goto LAB_14a8_05ae;
    }
  }
  *(undefined4 *)((int)local_3c + 6) = 0;
  *(undefined4 *)((int)local_3c + 10) = 0;
  local_18 = 0;
LAB_14a8_05ae:
  FUN_1218_0a96(local_18,param_1);
  if (bVar26) {
    *(byte *)((int)local_3c + 5) = *(byte *)((int)local_3c + 5) | 0x80;
    *(undefined2 *)((undefined4 *)param_1 + 2) = *(undefined2 *)(local_3c + 1);
    *(undefined4 *)((int)(undefined4 *)param_1 + 10) = *(undefined4 *)((int)local_3c + 6);
    *(undefined4 *)((int)(undefined4 *)param_1 + 0xe) = *(undefined4 *)((int)local_3c + 10);
  }
  return;
}


