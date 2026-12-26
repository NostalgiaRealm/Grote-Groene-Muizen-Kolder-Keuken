
/* ==== FUN_1000_7740 @ 1000:7740 ==== 
 * signature: int __cdecl16far FUN_1000_7740(void)
 * body: 1000:7740-1000:8342
 */

/* WARNING: Type propagation algorithm not settling */

int __cdecl16far FUN_1000_7740(void)

{
  undefined2 *puVar1;
  int *piVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  int in_AX;
  int iVar5;
  undefined2 in_CX;
  int iVar6;
  undefined2 in_DX;
  int iVar7;
  uint uVar8;
  undefined2 in_BX;
  byte *pbVar9;
  int *piVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  int *piVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  char *unaff_CS;
  int unaff_SS;
  int *piVar16;
  uint *puVar17;
  uint uVar18;
  undefined4 uVar19;
  int local_12c [64];
  undefined2 local_ac [64];
  undefined2 local_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined2 uStack_26;
  int local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  undefined2 uStack_10;
  int local_e;
  int iStack_c;
  int local_a;
  undefined2 uStack_8;
  
  _local_e = CONCAT22(in_DX,in_AX);
  _local_12 = CONCAT22(in_CX,in_BX);
  piVar13 = local_12c;
  piVar10 = (int *)&DAT_1018_0778;
  for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
    piVar2 = piVar13;
    piVar13 = piVar13 + 1;
    piVar16 = piVar10;
    piVar10 = piVar10 + 1;
    *piVar2 = *piVar16;
  }
  puVar12 = local_ac;
  puVar11 = (undefined2 *)&DAT_1018_07f8;
  local_16 = 0;
  for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
    puVar3 = puVar12;
    puVar12 = puVar12 + 1;
    puVar1 = puVar11;
    puVar11 = puVar11 + 1;
    *puVar3 = *puVar1;
  }
  local_14 = 0;
  local_a = *(int *)(in_AX + 4);
  local_1e = 0;
  local_1c = 0;
  uStack_8 = *(undefined2 *)(local_e + 6);
  FUN_1000_a3a0();
  local_1a = local_a + 0x68;
  *(undefined2 *)(local_a + 0x7a) = 0;
  *(undefined2 *)(local_a + 0x4c) = 0;
  *(undefined2 *)(local_a + 0x4e) = 0;
  *(undefined2 *)(local_a + 0x50) = 0xffff;
  *(undefined2 *)(local_a + 0x52) = 0xffff;
  *(undefined2 *)(local_a + 0x60) = 0xe000;
  *(undefined2 *)(local_a + 0x62) = 0xf;
  *(undefined2 *)(local_a + 0x82) = 0;
  *(undefined2 *)(local_a + 100) = 0;
  iVar6 = DAT_1018_0080;
  *(undefined2 *)(local_a + 0x66) = 0;
  local_22 = uStack_8;
  local_18 = local_a + 0x60;
  local_20 = uStack_8;
  uVar14 = (undefined2)((ulong)_local_12 >> 0x10);
  uVar15 = (undefined2)((ulong)_local_e >> 0x10);
  if (iVar6 == 0) {
    iVar6 = *(int *)(local_12 + 0x18);
    uVar14 = *(undefined2 *)(local_12 + 0x1a);
    local_2c = *(undefined2 *)(iVar6 + 8);
    uStack_2a = *(undefined2 *)(iVar6 + 10);
    uStack_28 = *(undefined2 *)(iVar6 + 0xc);
    uStack_26 = *(undefined2 *)(iVar6 + 0xe);
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x44);
    (*(code *)*puVar1)();
    uVar14 = (undefined2)((ulong)_local_12 >> 0x10);
    iVar6 = *(int *)((int)_local_12 + 0x18);
    uVar14 = *(undefined2 *)((int)_local_12 + 0x1a);
    local_2c = *(undefined2 *)(iVar6 + 0x10);
    uStack_2a = *(undefined2 *)(iVar6 + 0x12);
    uStack_28 = *(undefined2 *)(iVar6 + 0x14);
    uStack_26 = *(undefined2 *)(iVar6 + 0x16);
    uVar14 = (undefined2)((ulong)_local_e >> 0x10);
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x34);
    (*(code *)*puVar1)();
    iVar6 = 0xd;
    do {
      piVar16 = (int *)(local_a + 0x60);
      iVar7 = *piVar16;
      *piVar16 = *piVar16 << 1;
      *(uint *)(local_a + 0x62) = *(uint *)(local_a + 0x62) << 1 | (uint)(iVar7 < 0);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    uVar14 = (undefined2)((ulong)_local_12 >> 0x10);
    iVar6 = *(int *)(local_12 + 0x18);
    uVar14 = *(undefined2 *)(local_12 + 0x1a);
    local_2c = *(undefined2 *)(iVar6 + 0x18);
    uStack_2a = *(undefined2 *)(iVar6 + 0x1a);
    uStack_28 = *(undefined2 *)(iVar6 + 0x1c);
    uStack_26 = *(undefined2 *)(iVar6 + 0x1e);
    uVar14 = (undefined2)((ulong)_local_e >> 0x10);
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x34);
    (*(code *)*puVar1)();
    if (*(int *)(local_a + 0x6a) != 0 || *(int *)(local_a + 0x68) != 0) {
      *(byte *)(local_a + 0x61) = *(byte *)(local_a + 0x61) | 2;
    }
    uVar8 = *(uint *)(local_a + 0x62);
    *(uint *)(local_a + 0x60) = *(uint *)(local_a + 0x60) & 0xe200;
    iVar6 = *(int *)(local_a + 0x78);
    *(uint *)(local_a + 0x62) = uVar8 & 0xf;
    if (iVar6 != 0) {
      uVar14 = (undefined2)((ulong)_local_12 >> 0x10);
      iVar6 = *(int *)((int)_local_12 + 0x18);
      uVar14 = *(undefined2 *)((int)_local_12 + 0x1a);
      local_2c = *(undefined2 *)(iVar6 + 0x20);
      uStack_2a = *(undefined2 *)(iVar6 + 0x22);
      uStack_28 = *(undefined2 *)(iVar6 + 0x24);
      uStack_26 = *(undefined2 *)(iVar6 + 0x26);
      uVar14 = (undefined2)((ulong)_local_e >> 0x10);
      puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x34);
      (*(code *)*puVar1)();
      uVar14 = (undefined2)((ulong)_local_12 >> 0x10);
      iVar6 = *(int *)((int)_local_12 + 0x18);
      uVar14 = *(undefined2 *)((int)_local_12 + 0x1a);
      local_2c = *(undefined2 *)(iVar6 + 0x28);
      uStack_2a = *(undefined2 *)(iVar6 + 0x2a);
      uStack_28 = *(undefined2 *)(iVar6 + 0x2c);
      uStack_26 = *(undefined2 *)(iVar6 + 0x2e);
      uVar14 = (undefined2)((ulong)_local_e >> 0x10);
      puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x34);
      (*(code *)*puVar1)();
      uVar15 = (undefined2)((ulong)_local_12 >> 0x10);
      uVar14 = *(undefined2 *)((int)_local_12 + 0x1a);
      puVar12 = (undefined2 *)(*(int *)((int)_local_12 + 0x18) + 0x30);
      goto LAB_1000_7cab;
    }
  }
  else {
    puVar12 = (undefined2 *)*(undefined2 *)(local_12 + 0x18);
    uVar14 = *(undefined2 *)(local_12 + 0x1a);
    local_2c = *puVar12;
    uStack_2a = puVar12[1];
    uStack_28 = puVar12[2];
    uStack_26 = puVar12[3];
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x44);
    (*(code *)*puVar1)();
    uVar14 = (undefined2)((ulong)_local_12 >> 0x10);
    iVar6 = *(int *)((int)_local_12 + 0x18);
    uVar14 = *(undefined2 *)((int)_local_12 + 0x1a);
    local_2c = *(undefined2 *)(iVar6 + 8);
    uStack_2a = *(undefined2 *)(iVar6 + 10);
    uStack_28 = *(undefined2 *)(iVar6 + 0xc);
    uStack_26 = *(undefined2 *)(iVar6 + 0xe);
    uVar14 = (undefined2)((ulong)_local_e >> 0x10);
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x34);
    (*(code *)*puVar1)();
    iVar6 = 0xd;
    do {
      piVar16 = (int *)(local_a + 0x60);
      iVar7 = *piVar16;
      *piVar16 = *piVar16 << 1;
      *(uint *)(local_a + 0x62) = *(uint *)(local_a + 0x62) << 1 | (uint)(iVar7 < 0);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    uVar14 = (undefined2)((ulong)_local_12 >> 0x10);
    iVar6 = *(int *)(local_12 + 0x18);
    uVar14 = *(undefined2 *)(local_12 + 0x1a);
    local_2c = *(undefined2 *)(iVar6 + 0x10);
    uStack_2a = *(undefined2 *)(iVar6 + 0x12);
    uStack_28 = *(undefined2 *)(iVar6 + 0x14);
    uStack_26 = *(undefined2 *)(iVar6 + 0x16);
    uVar14 = (undefined2)((ulong)_local_e >> 0x10);
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x34);
    (*(code *)*puVar1)();
    if (*(int *)(local_a + 0x6a) != 0 || *(int *)(local_a + 0x68) != 0) {
      *(byte *)(local_a + 0x61) = *(byte *)(local_a + 0x61) | 2;
    }
    uVar8 = *(uint *)(local_a + 0x62);
    *(uint *)(local_a + 0x60) = *(uint *)(local_a + 0x60) & 0xe200;
    iVar6 = *(int *)(local_a + 0x78);
    *(uint *)(local_a + 0x62) = uVar8 & 0xf;
    uVar14 = (undefined2)((ulong)_local_12 >> 0x10);
    uVar15 = (undefined2)((ulong)_local_e >> 0x10);
    if (iVar6 == 0) {
      iVar6 = *(int *)(local_12 + 0x18);
      uVar14 = *(undefined2 *)(local_12 + 0x1a);
      local_2c = *(undefined2 *)(iVar6 + 0x18);
      uStack_2a = *(undefined2 *)(iVar6 + 0x1a);
      uStack_28 = *(undefined2 *)(iVar6 + 0x1c);
      uStack_26 = *(undefined2 *)(iVar6 + 0x1e);
      puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x44);
      (*(code *)*puVar1)();
      iVar6 = unaff_SS;
      iVar7 = local_a;
      uVar14 = FUN_1000_ab90();
      *(undefined2 *)(iVar7 + 0x54) = uVar14;
      *(int *)(iVar7 + 0x56) = iVar6;
    }
    else {
      iVar6 = *(int *)(local_12 + 0x18);
      uVar14 = *(undefined2 *)(local_12 + 0x1a);
      local_2c = *(undefined2 *)(iVar6 + 0x18);
      uStack_2a = *(undefined2 *)(iVar6 + 0x1a);
      uStack_28 = *(undefined2 *)(iVar6 + 0x1c);
      uStack_26 = *(undefined2 *)(iVar6 + 0x1e);
      puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x34);
      (*(code *)*puVar1)();
      uVar14 = (undefined2)((ulong)_local_12 >> 0x10);
      iVar6 = *(int *)((int)_local_12 + 0x18);
      uVar14 = *(undefined2 *)((int)_local_12 + 0x1a);
      local_2c = *(undefined2 *)(iVar6 + 0x20);
      uStack_2a = *(undefined2 *)(iVar6 + 0x22);
      uStack_28 = *(undefined2 *)(iVar6 + 0x24);
      uStack_26 = *(undefined2 *)(iVar6 + 0x26);
      uVar14 = (undefined2)((ulong)_local_e >> 0x10);
      puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x34);
      (*(code *)*puVar1)();
      uVar15 = (undefined2)((ulong)_local_12 >> 0x10);
      uVar14 = *(undefined2 *)((int)_local_12 + 0x1a);
      puVar12 = (undefined2 *)(*(int *)((int)_local_12 + 0x18) + 0x28);
LAB_1000_7cab:
      local_2c = *puVar12;
      uStack_2a = puVar12[1];
      uStack_28 = puVar12[2];
      uStack_26 = puVar12[3];
      uVar14 = (undefined2)((ulong)_local_e >> 0x10);
      iVar6 = *(int *)((int)_local_e + 4);
      puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(iVar6 + 0x24) + 0x34);
      (*(code *)*puVar1)();
    }
  }
  piVar16 = SMACKOPEN(0xffff,0xffff,*(uint *)(local_a + 0x60),*(uint *)(local_a + 0x62),local_12c,
                      unaff_SS);
  *(undefined2 *)(local_a + 0x48) = (int *)piVar16;
  *(undefined2 *)(local_a + 0x4a) = (int)((ulong)piVar16 >> 0x10);
  if ((*(int *)(local_a + 0x4a) == 0) && (*(int *)(local_a + 0x48) == 0)) {
    uVar14 = (undefined2)((ulong)_local_e >> 0x10);
    iVar6 = *(int *)((int)_local_e + 4);
    uVar14 = *(undefined2 *)((int)_local_e + 6);
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(iVar6 + 0x24) + 0x58);
    (*(code *)*puVar1)();
    return local_16;
  }
  iVar7 = local_a;
  iVar5 = FUN_1000_a0e0();
  iVar6 = local_a;
  *(int *)(iVar7 + 0x76) = iVar5;
  if (*(int *)(local_a + 0x74) == 0) {
    if (DAT_1018_0096 == 0 && DAT_1018_0094 == 0) {
      uVar14 = CREATEWINDOWEX(unaff_CS,0,0,EXT_1018_1ebc,0,iVar5,0x50,0x50,0,0,
                              *(uint *)(local_a + 0x54) & 0xffc0,*(undefined2 *)(local_a + 0x56),
                              local_a + 0xee,uStack_8,(char *)s_SmackWin_1018_11c6,
                              (char *)s__SmackClose_4_1018_1018,*(uint *)(local_a + 0x54) & 0x3f);
      iVar6 = local_a;
    }
    else {
      if ((DAT_1018_0096 == 0 && DAT_1018_0094 == 0) || (DAT_1018_0092 != 0)) goto LAB_1000_7e05;
      uVar14 = CREATEWINDOWEX(unaff_CS,0,0,EXT_1018_1ebc,0,iVar5,0x50,0x50,0,0,
                              *(uint *)(local_a + 0x54) & 0xffc0,*(uint *)(local_a + 0x56) | 8,
                              local_a + 0xee,uStack_8,(char *)s_SmackWin_1018_11c6,
                              (char *)s__SmackClose_4_1018_1018,*(uint *)(local_a + 0x54) & 0x3f);
    }
    unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
    *(undefined2 *)(iVar6 + 0x74) = uVar14;
  }
LAB_1000_7e05:
  iVar6 = local_a;
  if (DAT_1018_0096 != 0 || DAT_1018_0094 != 0) {
    if (DAT_1018_0092 == 0) {
      DAT_1018_0092 = *(int *)(local_a + 0x74);
    }
    else {
      *(int *)(local_a + 0x74) = DAT_1018_0092;
    }
  }
  iVar7 = local_e;
  if (*(int *)(local_a + 0x74) == 0) {
    SMACKCLOSE(*(int *)(local_a + 0x48),*(undefined2 *)(local_a + 0x4a));
    *(undefined2 *)(local_a + 0x48) = 0;
    *(undefined2 *)(local_a + 0x4a) = 0;
    uVar14 = *(undefined2 *)(*(int *)(iVar7 + 4) + 0x26);
    puVar4 = (undefined4 *)*(undefined2 *)(*(int *)(iVar7 + 4) + 0x24);
    puVar1 = (undefined2 *)((int)*puVar4 + 0x58);
    (*(code *)*puVar1)(unaff_CS,puVar4,uVar14,2,0,local_12 + 0xc,(int)((ulong)_local_12 >> 0x10));
    return local_16;
  }
  if ((DAT_1018_0096 == 0) && (DAT_1018_0094 == 2)) {
    uVar14 = *(undefined2 *)(local_a + 0x4a);
    iVar5 = *(int *)(local_a + 0x48);
    if (((*(int *)(iVar5 + 10) != 0) || (200 < *(uint *)(iVar5 + 8))) ||
       ((*(int *)(iVar5 + 6) != 0 || (0x140 < *(uint *)(iVar5 + 4))))) {
      local_24 = FUN_1000_6e00();
      uVar15 = (undefined2)((ulong)_local_e >> 0x10);
      uVar14 = *(undefined2 *)((int)_local_e + 6);
      piVar13 = (int *)*(undefined2 *)(*(int *)(iVar7 + 4) + 0x24);
      uVar14 = *(undefined2 *)(*(int *)(iVar7 + 4) + 0x26);
      puVar1 = (undefined2 *)(*piVar13 + 0x58);
      (*(code *)*puVar1)(unaff_CS,piVar13,uVar14,4,0,local_12 + 0xc,(int)((ulong)_local_12 >> 0x10))
      ;
      return local_24;
    }
  }
  else if ((DAT_1018_0096 == 0) && (DAT_1018_0094 == 1)) {
    uVar14 = *(undefined2 *)(local_a + 0x4a);
    iVar5 = *(int *)(local_a + 0x48);
    if ((((*(int *)(iVar5 + 10) != 0) || (0xf0 < *(uint *)(iVar5 + 8))) ||
        (*(int *)(iVar5 + 6) != 0)) || (0x140 < *(uint *)(iVar5 + 4))) {
      iVar6 = iStack_c;
      iVar5 = FUN_1000_6e00();
      uVar15 = (undefined2)((ulong)_local_e >> 0x10);
      uVar14 = *(undefined2 *)((int)_local_e + 6);
      piVar13 = (int *)*(undefined2 *)(*(int *)(iVar7 + 4) + 0x24);
      uVar14 = *(undefined2 *)(*(int *)(iVar7 + 4) + 0x26);
      puVar1 = (undefined2 *)(*piVar13 + 0x58);
      local_24 = iVar6;
      (*(code *)*puVar1)(unaff_CS,piVar13,uVar14,4,0,local_12 + 0xc,(int)((ulong)_local_12 >> 0x10))
      ;
      return iVar5;
    }
  }
  if ((DAT_1018_008e == 0) && (DAT_1018_008c == 0)) {
    puVar17 = SMACKBUFFEROPEN(0,0,*(uint *)(*(int *)(local_a + 0x48) + 8),
                              *(uint *)(*(int *)(local_a + 0x48) + 4),0,*(uint *)(local_a + 0x74));
    *(undefined2 *)(iVar6 + 0x3c) = (uint *)puVar17;
    *(undefined2 *)(iVar6 + 0x3e) = (int)((ulong)puVar17 >> 0x10);
  }
  iVar7 = local_a;
  iVar6 = DAT_1018_008e;
  if (DAT_1018_0096 != 0 || DAT_1018_0094 != 0) {
    if ((DAT_1018_008e == 0) && (DAT_1018_008c == 0)) {
      DAT_1018_008c = *(int *)(local_a + 0x3c);
      DAT_1018_008e = *(int *)(local_a + 0x3e);
    }
    else {
      *(int *)(local_a + 0x3c) = DAT_1018_008c;
      *(int *)(local_a + 0x3e) = iVar6;
    }
  }
  if (*(int *)(local_a + 0x78) != 0) {
    if ((((DAT_1018_008e == 0) && (DAT_1018_008c == 0)) || (DAT_1018_0096 != 0)) ||
       (DAT_1018_0094 != 1)) {
LAB_1000_80d5:
      puVar17 = SMACKBUFFEROPEN(0,0,*(uint *)(*(int *)(local_a + 0x48) + 8),
                                *(uint *)(*(int *)(local_a + 0x48) + 4),4,0);
      *(undefined2 *)(iVar7 + 0x40) = (uint *)puVar17;
      *(undefined2 *)(iVar7 + 0x42) = (int)((ulong)puVar17 >> 0x10);
      uVar8 = *(uint *)(*(int *)(iVar7 + 0x48) + 4);
      uVar18 = *(uint *)(*(int *)(iVar7 + 0x48) + 8);
    }
    else {
      uVar14 = *(undefined2 *)(local_a + 0x4a);
      iVar6 = *(int *)(local_a + 0x48);
      if ((*(int *)(iVar6 + 10) != 0) || (200 < *(uint *)(iVar6 + 8))) goto LAB_1000_80d5;
      puVar17 = SMACKBUFFEROPEN(0,0,0xcc,*(uint *)(iVar6 + 4),4,0);
      *(undefined2 *)(local_a + 0x40) = (uint *)puVar17;
      *(undefined2 *)(local_a + 0x42) = (int)((ulong)puVar17 >> 0x10);
      uVar8 = *(uint *)(*(int *)(local_a + 0x48) + 4);
      uVar18 = 0xcc;
      iVar7 = local_a;
    }
    puVar17 = SMACKBUFFEROPEN(0,0,uVar18,uVar8,4,0);
    *(undefined2 *)(iVar7 + 0x44) = (uint *)puVar17;
    *(undefined2 *)(iVar7 + 0x46) = (int)((ulong)puVar17 >> 0x10);
  }
  if (((*(int *)(local_a + 0x3e) == 0) && (*(int *)(local_a + 0x3c) == 0)) ||
     ((*(int *)(local_a + 0x78) != 0 &&
      (((*(int *)(local_a + 0x42) == 0 && (*(int *)(local_a + 0x40) == 0)) ||
       ((*(int *)(local_a + 0x46) == 0 && (*(int *)(local_a + 0x44) == 0)))))))) {
    iVar6 = local_e;
    iVar7 = iStack_c;
    iVar5 = FUN_1000_6e00();
    uVar15 = (undefined2)((ulong)_local_e >> 0x10);
    uVar14 = *(undefined2 *)((int)_local_e + 6);
    piVar13 = (int *)*(undefined2 *)(*(int *)(iVar6 + 4) + 0x24);
    uVar14 = *(undefined2 *)(*(int *)(iVar6 + 4) + 0x26);
    puVar1 = (undefined2 *)(*piVar13 + 0x58);
    local_24 = iVar7;
    (*(code *)*puVar1)(unaff_CS,piVar13,uVar14,3,0,local_12 + 0xc,(int)((ulong)_local_12 >> 0x10));
    return iVar5;
  }
  if ((*(int *)(local_a + 0x78) == 0) ||
     ((pbVar9 = (byte *)*(undefined2 *)(local_a + 0x40), *(int *)(local_a + 0x42) == 0 &&
      (pbVar9 == (byte *)0x0)))) {
    if ((*(int *)(local_a + 0x78) != 0) ||
       ((pbVar9 = (byte *)*(undefined2 *)(local_a + 0x3c), *(int *)(local_a + 0x3e) == 0 &&
        (pbVar9 == (byte *)0x0)))) goto LAB_1000_82a7;
    uVar19 = CONCAT22(*(undefined2 *)(local_a + 0x4a),*(undefined2 *)(local_a + 0x48));
    uVar14 = *(undefined2 *)(local_a + 0x3e);
    iVar6 = *(int *)(local_a + 0x48);
    local_24 = *(undefined2 *)(local_a + 0x4a);
  }
  else {
    uVar19 = CONCAT22(*(undefined2 *)(local_a + 0x4a),*(undefined2 *)(local_a + 0x48));
    local_24 = *(undefined2 *)(local_a + 0x4a);
    uVar14 = *(undefined2 *)(local_a + 0x42);
    iVar6 = *(int *)(local_a + 0x48);
  }
  uVar8 = (*(int *)(pbVar9 + 0x12) - *(int *)(iVar6 + 6)) -
          (uint)(*(uint *)(pbVar9 + 0x10) < *(uint *)(iVar6 + 4));
  uVar18 = (*(int *)(pbVar9 + 0x16) - *(int *)(iVar6 + 10)) -
           (uint)(*(uint *)(pbVar9 + 0x14) < *(uint *)(iVar6 + 8));
  SMACKTOBUFFER((uint)*pbVar9,0,*(uint *)(pbVar9 + 0x448),*(undefined2 *)(pbVar9 + 0x44a),
                *(undefined2 *)(pbVar9 + 0x14),*(undefined2 *)(pbVar9 + 0x16),
                *(undefined2 *)(pbVar9 + 0x18),*(undefined2 *)(pbVar9 + 0x1a),
                (int)(CONCAT12((uVar18 & 1) != 0,*(uint *)(pbVar9 + 0x14) - *(uint *)(iVar6 + 8)) >>
                     1),uVar18 >> 1,
                (int)(CONCAT12((uVar8 & 1) != 0,*(uint *)(pbVar9 + 0x10) - *(uint *)(iVar6 + 4)) >>
                     1),uVar8 >> 1,uVar19);
LAB_1000_82a7:
  iVar5 = 0;
  iVar7 = DAT_1018_1a30;
  iVar6 = DAT_1018_1a32;
  while ((iVar6 != iStack_c || (iVar7 != local_e))) {
    if (0x7f < iVar5 + 8) goto LAB_1000_82ec;
    iVar6 = *(int *)((int)(undefined2 *)&DAT_1018_1a3a + iVar5);
    iVar7 = *(int *)((int)(undefined2 *)&DAT_1018_1a38 + iVar5);
    iVar5 = iVar5 + 8;
  }
  *(undefined2 *)((int)(undefined2 *)&DAT_1018_1a34 + iVar5) = *(undefined2 *)(local_a + 0x74);
LAB_1000_82ec:
  if ((local_14 == 0) && (local_16 == 0)) {
    piVar13 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
    uVar14 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
    puVar1 = (undefined2 *)(*piVar13 + 0x58);
    (*(code *)*puVar1)(unaff_CS,piVar13,uVar14,local_1e,local_1c,local_12 + 0xc,
                       (int)((ulong)_local_12 >> 0x10));
  }
  return local_16;
}


