
/* ==== FUN_004c8bf0 @ 004c8bf0 ==== 
 * signature: undefined __stdcall FUN_004c8bf0(undefined4 param_1)
 * body: 004c8bf0-004c903e
 */

void FUN_004c8bf0(undefined4 param_1)

{
  short sVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  bool bVar5;
  short sVar6;
  short sVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  int *piVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  short *psVar17;
  uint *puVar18;
  uint *puVar19;
  short local_ae;
  short local_ac;
  short sStack_aa;
  undefined4 *local_a8;
  int local_a4;
  int local_a0;
  undefined4 local_9c;
  undefined *local_98;
  undefined4 local_94;
  undefined4 local_90;
  uint local_8c;
  undefined4 local_88;
  short local_84;
  short sStack_82;
  undefined2 local_80;
  undefined2 uStack_7e;
  int *local_7c;
  short local_78;
  undefined2 uStack_76;
  undefined2 uStack_74;
  undefined4 local_72;
  undefined4 local_6c [27];
  
  puVar15 = (uint *)0x0;
  local_a8 = (undefined4 *)0x0;
  if (DAT_005125f0[0xc] == 0) {
    return;
  }
  local_9c = FUN_00402550();
  piVar4 = DAT_00512d08;
  sVar1 = *(short *)(**(int **)(*DAT_00512d08 + 0x16) + 0x20);
  FUN_00402530(DAT_00512d08);
  local_a0 = (short)param_1 * 0x10;
  uVar12 = *(undefined4 *)(*(int *)DAT_005125f0[0xc] + -0xc + local_a0);
  iVar9 = *(int *)DAT_005125f0[0xc] + -0x10 + local_a0;
  local_ac = (short)uVar12;
  sStack_aa = (short)((uint)uVar12 >> 0x10);
  local_a4 = 0;
  local_94 = *(uint *)(iVar9 + 8);
  local_90 = *(undefined4 *)(iVar9 + 0xc);
  if ((sStack_aa != 0) && (sStack_aa != -1)) {
    bVar5 = false;
    iVar9 = FUN_004011d0(uVar12);
    if (((iVar9 == 0) ||
        ((((local_ac < 1 || (*(short *)(*(int *)*DAT_005125f0 + 8) < local_ac)) || (sStack_aa < 1))
         || ((*(short *)(*DAT_0051a670 + 0xe +
                        *(short *)(*(int *)*DAT_005125f0 + 8 + local_ac * 0x18) * 0x166) < sStack_aa
             || (iVar10 = FUN_0040b790(iVar9,1), iVar10 == 0)))))) || (0 < *(short *)(iVar9 + 0x1c))
       ) {
      bVar5 = true;
    }
    if (bVar5) {
      FUN_0042de50((short)param_1);
      uVar12 = FUN_00401030(0);
      local_ac = (short)uVar12;
      sStack_aa = (short)((uint)uVar12 >> 0x10);
    }
    else {
      bVar5 = FUN_00407fb0(CONCAT22(sStack_aa,local_ac),&local_ae);
      if (bVar5) {
        local_a4 = 1;
      }
      local_a8 = (undefined4 *)(iVar9 + 0x14);
    }
  }
  if ((sStack_aa == 0) || (sStack_aa == -1)) {
    local_a8 = (undefined4 *)FUN_004c93f0((short)param_1);
    uVar11 = *(uint *)((int)local_a8 + 10);
    local_90 = *(undefined4 *)((int)local_a8 + 0xe);
    local_94._0_2_ = (ushort)uVar11;
    sVar6 = -(ushort)local_94;
    local_94._2_2_ = (short)(uVar11 >> 0x10);
    sVar7 = -local_94._2_2_;
    local_94 = uVar11;
    FUN_00402190((short *)&local_94,sVar7,sVar6);
  }
  FUN_004c8b90((short *)&local_94);
  uVar8 = FUN_004016d0((ushort *)&local_94);
  if ((char)uVar8 != '\0') goto LAB_004c9000;
  puVar15 = thunk_FUN_0044a560();
  piVar2 = *(int **)(*puVar15 + 2);
  *(short *)(*piVar2 + 0x20) = sVar1;
  iVar9 = *piVar2;
  *(uint *)(iVar9 + 6) = local_94;
  *(undefined4 *)(iVar9 + 10) = local_90;
  local_78 = -0x8000;
  uStack_76 = (undefined2)local_94;
  uStack_74 = (undefined2)(local_94 >> 0x10);
  local_72 = local_90;
  local_7c = piVar2;
  uVar11 = FUN_00441ce0(local_90,&local_7c,&local_7c);
  FUN_00440f80((int *)(*puVar15 + 6),uVar11);
  puVar3 = *(undefined4 **)(*puVar15 + 6);
  uVar12 = FUN_00414730();
  if ((short)uVar12 != 0) {
    FUN_004444e0(puVar15);
    puVar15 = (uint *)0x0;
    goto LAB_004c9000;
  }
  if (sVar1 < 9) {
    FUN_00414330(*(uint **)(*piVar2 + 0x2a));
    if (DAT_005126a0 == (int *)0x0) {
LAB_004c8e6f:
      piVar13 = *(int **)(**(int **)(*piVar4 + 0x16) + 0x2a);
    }
    else {
      if (*(short *)(**(int **)(**(int **)(*piVar4 + 0x16) + 0x2a) + 6) !=
          *(short *)(*DAT_005126a0 + 6)) {
        DAT_005126a0 = (int *)0x0;
      }
      piVar13 = DAT_005126a0;
      if (DAT_005126a0 == (int *)0x0) goto LAB_004c8e6f;
    }
    *(int **)(*piVar2 + 0x2a) = piVar13;
  }
  FUN_004c79d0(puVar3,local_78,piVar2);
  *(undefined4 *)*piVar2 = *puVar3;
  if ((int *)local_a8[1] != (int *)0x0) {
    iVar9 = *(int *)local_a8[1];
    local_84 = (short)*(undefined4 *)(iVar9 + 6);
    sStack_82 = (short)((uint)*(undefined4 *)(iVar9 + 6) >> 0x10);
    local_8c = local_94;
    local_80 = (undefined2)*(undefined4 *)(iVar9 + 10);
    uStack_7e = (undefined2)((uint)*(undefined4 *)(iVar9 + 10) >> 0x10);
    local_88 = local_90;
    FUN_00402190((short *)&local_8c,sStack_82,local_84);
    FUN_00401be0(&local_84,(short *)&local_8c,&local_84);
    local_8c = CONCAT22(sStack_82,local_84);
    local_88 = CONCAT22(uStack_7e,local_80);
    FUN_00402190((short *)&local_8c,local_94._2_2_ - sStack_82,(ushort)local_94 - local_84);
    uVar12 = local_6c[0];
    if ((sVar1 < 9) && (DAT_005126a0 != (int *)0x0)) {
      if (*(short *)(**(int **)(iVar9 + 0x2a) + 6) != *(short *)(*DAT_005126a0 + 6)) {
        DAT_005126a0 = (int *)0x0;
      }
      if (DAT_005126a0 != (int *)0x0) {
        uVar12 = *(undefined4 *)(iVar9 + 0x2a);
        *(int **)(iVar9 + 0x2a) = DAT_005126a0;
        iVar9 = FUN_0043a1e0();
        *(int *)*DAT_005126a0 = iVar9;
      }
    }
    FUN_00401700(&local_98);
    FUN_0044ba40((undefined2 *)local_6c);
    FUN_00408070();
    puVar18 = &local_8c;
    puVar19 = (uint *)0x0;
    psVar17 = &local_84;
    uVar11 = 0;
    puVar16 = (uint *)*piVar2;
    puVar14 = FUN_0043ebe0(local_a8);
    FUN_00408a90(puVar14,puVar16,(undefined4 *)psVar17,puVar18,uVar11,puVar19);
    FUN_00401750(local_98);
    FUN_0044f8a0((undefined *)local_6c);
    if ((sVar1 < 9) && (DAT_005126a0 != (int *)0x0)) {
      *(undefined4 *)(*(int *)local_a8[1] + 0x2a) = uVar12;
    }
    FUN_0043ed00();
    *(undefined2 *)*puVar15 = 1;
    *(undefined2 *)(*puVar15 + 0xe) = 0xffff;
  }
LAB_004c9000:
  *(uint **)(*(int *)DAT_005125f0[0xc] + -0x10 + local_a0) = puVar15;
  if (local_a4 != 0) {
    FUN_00407db0(CONCAT22(sStack_aa,local_ac),local_ae);
  }
  FUN_00402530(local_9c);
  return;
}


