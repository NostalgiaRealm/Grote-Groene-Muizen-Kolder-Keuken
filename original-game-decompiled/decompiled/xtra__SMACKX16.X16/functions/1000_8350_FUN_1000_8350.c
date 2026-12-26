
/* ==== FUN_1000_8350 @ 1000:8350 ==== 
 * signature: int __cdecl16far FUN_1000_8350(void)
 * body: 1000:8350-1000:902b
 */

int __cdecl16far FUN_1000_8350(void)

{
  undefined2 *puVar1;
  int *piVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int in_AX;
  int iVar6;
  undefined2 in_CX;
  int iVar7;
  undefined2 in_DX;
  int iVar8;
  uint uVar9;
  undefined2 in_BX;
  int iVar10;
  byte *pbVar11;
  int *piVar12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  int *piVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  char *unaff_CS;
  char *pcVar19;
  int unaff_SS;
  int *piVar20;
  uint *puVar21;
  uint uVar22;
  undefined4 uVar23;
  undefined2 local_12c [64];
  int local_ac [64];
  undefined2 local_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined2 uStack_26;
  int local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  int local_1c;
  undefined2 local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  undefined2 uStack_10;
  int local_e;
  undefined2 uStack_c;
  int local_a;
  undefined2 uStack_8;
  
  _local_e = CONCAT22(in_DX,in_AX);
  _local_12 = CONCAT22(in_CX,in_BX);
  piVar15 = local_ac;
  piVar12 = (int *)&DAT_1018_0678;
  for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
    piVar2 = piVar15;
    piVar15 = piVar15 + 1;
    piVar20 = piVar12;
    piVar12 = piVar12 + 1;
    *piVar2 = *piVar20;
  }
  puVar14 = local_12c;
  puVar13 = (undefined2 *)&DAT_1018_06f8;
  local_16 = 0;
  for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
    puVar3 = puVar14;
    puVar14 = puVar14 + 1;
    puVar1 = puVar13;
    puVar13 = puVar13 + 1;
    *puVar3 = *puVar1;
  }
  local_14 = 0;
  local_20 = 0;
  local_1e = 0;
  _local_a = CONCAT22(*(undefined2 *)(local_e + 6),*(undefined2 *)(in_AX + 4));
  iVar7 = FUN_1000_b340();
  pcVar19 = unaff_CS;
  if (iVar7 == 0) {
    pcVar19 = (char *)s__SmackClose_4_1018_1018 + 8;
    MESSAGEBOX(unaff_CS,0,(char *)s_Smacker_Xtra_Warning_1018_11fc,(char *)s__SmackClose_4_1018_1018
               ,(char *)s_This_machine_isn_t_setup_for_dev_1018_11d0,
               (char *)s__SmackClose_4_1018_1018);
  }
  local_22 = (undefined2)((ulong)_local_a >> 0x10);
  local_18 = (int)_local_a;
  if ((*(int *)(local_18 + 0x4a) != 0) || (*(int *)(local_18 + 0x48) != 0)) {
    local_16 = FUN_1000_7740();
    puVar21 = (uint *)CONCAT22(DAT_1018_008e,DAT_1018_008c);
    goto LAB_1000_9024;
  }
  local_1c = local_18 + 0x68;
  *(undefined2 *)(local_18 + 0x7a) = 0;
  *(undefined2 *)(local_18 + 0x3c) = 0;
  *(undefined2 *)(local_18 + 0x3e) = 0;
  *(undefined2 *)(local_18 + 0x40) = 0;
  *(undefined2 *)(local_18 + 0x42) = 0;
  *(undefined2 *)(local_18 + 0x44) = 0;
  *(undefined2 *)(local_18 + 0x46) = 0;
  *(undefined2 *)(local_18 + 0x4c) = 0;
  *(undefined2 *)(local_18 + 0x4e) = 0;
  *(undefined2 *)(local_18 + 0x50) = 0xffff;
  *(undefined2 *)(local_18 + 0x52) = 0xffff;
  *(undefined2 *)(local_18 + 0x60) = 0xe000;
  *(undefined2 *)(local_18 + 0x62) = 0xf;
  *(undefined2 *)(local_18 + 0x82) = 0;
  *(undefined2 *)(local_18 + 0x5a) = 0;
  *(undefined2 *)(local_18 + 0x58) = 0;
  *(undefined2 *)(local_18 + 100) = 0;
  iVar7 = DAT_1018_0080;
  *(undefined2 *)(local_18 + 0x66) = 0;
  local_18 = local_18 + 0x60;
  uVar17 = (undefined2)((ulong)_local_12 >> 0x10);
  uVar16 = (undefined2)((ulong)_local_e >> 0x10);
  local_1a = local_22;
  if (iVar7 == 0) {
    iVar7 = *(int *)(local_12 + 0x18);
    uVar17 = *(undefined2 *)(local_12 + 0x1a);
    local_2c = *(undefined2 *)(iVar7 + 8);
    uStack_2a = *(undefined2 *)(iVar7 + 10);
    uStack_28 = *(undefined2 *)(iVar7 + 0xc);
    uStack_26 = *(undefined2 *)(iVar7 + 0xe);
    piVar15 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
    uVar16 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
    puVar1 = (undefined2 *)(*piVar15 + 0x44);
    (*(code *)*puVar1)(pcVar19,piVar15,uVar16,&local_2c);
    uVar16 = (undefined2)((ulong)_local_12 >> 0x10);
    iVar7 = *(int *)((int)_local_12 + 0x18);
    uVar16 = *(undefined2 *)((int)_local_12 + 0x1a);
    local_2c = *(undefined2 *)(iVar7 + 0x10);
    uStack_2a = *(undefined2 *)(iVar7 + 0x12);
    uStack_28 = *(undefined2 *)(iVar7 + 0x14);
    uStack_26 = *(undefined2 *)(iVar7 + 0x16);
    uVar16 = (undefined2)((ulong)_local_e >> 0x10);
    piVar15 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
    uVar16 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
    puVar1 = (undefined2 *)(*piVar15 + 0x34);
    (*(code *)*puVar1)(pcVar19,piVar15,uVar16,&local_2c);
    uVar16 = (undefined2)((ulong)_local_a >> 0x10);
    iVar7 = 0xd;
    do {
      piVar20 = (int *)((int)_local_a + 0x60);
      iVar10 = *piVar20;
      *piVar20 = *piVar20 << 1;
      puVar21 = (uint *)((int)_local_a + 0x62);
      *puVar21 = *puVar21 << 1 | (uint)(iVar10 < 0);
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    uVar16 = (undefined2)((ulong)_local_12 >> 0x10);
    iVar7 = *(int *)(local_12 + 0x18);
    uVar16 = *(undefined2 *)(local_12 + 0x1a);
    local_2c = *(undefined2 *)(iVar7 + 0x18);
    uStack_2a = *(undefined2 *)(iVar7 + 0x1a);
    uStack_28 = *(undefined2 *)(iVar7 + 0x1c);
    uStack_26 = *(undefined2 *)(iVar7 + 0x1e);
    uVar16 = (undefined2)((ulong)_local_e >> 0x10);
    piVar15 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
    uVar16 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
    puVar1 = (undefined2 *)(*piVar15 + 0x34);
    (*(code *)*puVar1)(pcVar19,piVar15,uVar16,&local_2c);
    uVar16 = (undefined2)((ulong)_local_a >> 0x10);
    iVar7 = (int)_local_a;
    if (*(int *)(iVar7 + 0x6a) != 0 || *(int *)(iVar7 + 0x68) != 0) {
      *(byte *)(iVar7 + 0x61) = *(byte *)(iVar7 + 0x61) | 2;
    }
    uVar9 = *(uint *)(iVar7 + 0x62);
    *(uint *)(iVar7 + 0x60) = *(uint *)(iVar7 + 0x60) & 0xe200;
    iVar10 = *(int *)(iVar7 + 0x78);
    *(uint *)(iVar7 + 0x62) = uVar9 & 0xf;
    if (iVar10 != 0) {
      uVar16 = (undefined2)((ulong)_local_12 >> 0x10);
      iVar7 = *(int *)((int)_local_12 + 0x18);
      uVar16 = *(undefined2 *)((int)_local_12 + 0x1a);
      local_2c = *(undefined2 *)(iVar7 + 0x20);
      uStack_2a = *(undefined2 *)(iVar7 + 0x22);
      uStack_28 = *(undefined2 *)(iVar7 + 0x24);
      uStack_26 = *(undefined2 *)(iVar7 + 0x26);
      uVar16 = (undefined2)((ulong)_local_e >> 0x10);
      piVar15 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
      uVar16 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
      puVar1 = (undefined2 *)(*piVar15 + 0x34);
      (*(code *)*puVar1)(pcVar19,piVar15,uVar16,&local_2c);
      uVar16 = (undefined2)((ulong)_local_12 >> 0x10);
      iVar7 = *(int *)((int)_local_12 + 0x18);
      uVar16 = *(undefined2 *)((int)_local_12 + 0x1a);
      local_2c = *(undefined2 *)(iVar7 + 0x28);
      uStack_2a = *(undefined2 *)(iVar7 + 0x2a);
      uStack_28 = *(undefined2 *)(iVar7 + 0x2c);
      uStack_26 = *(undefined2 *)(iVar7 + 0x2e);
      uVar16 = (undefined2)((ulong)_local_e >> 0x10);
      piVar15 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
      uVar16 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
      puVar1 = (undefined2 *)(*piVar15 + 0x34);
      (*(code *)*puVar1)(pcVar19,piVar15,uVar16,&local_2c);
      uVar17 = (undefined2)((ulong)_local_12 >> 0x10);
      uVar16 = *(undefined2 *)((int)_local_12 + 0x1a);
      puVar14 = (undefined2 *)(*(int *)((int)_local_12 + 0x18) + 0x30);
      goto LAB_1000_8922;
    }
  }
  else {
    puVar14 = (undefined2 *)*(undefined2 *)(local_12 + 0x18);
    uVar17 = *(undefined2 *)(local_12 + 0x1a);
    local_2c = *puVar14;
    uStack_2a = puVar14[1];
    uStack_28 = puVar14[2];
    uStack_26 = puVar14[3];
    piVar15 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
    uVar16 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
    puVar1 = (undefined2 *)(*piVar15 + 0x44);
    (*(code *)*puVar1)(pcVar19,piVar15,uVar16,&local_2c);
    uVar16 = (undefined2)((ulong)_local_12 >> 0x10);
    iVar7 = *(int *)((int)_local_12 + 0x18);
    uVar16 = *(undefined2 *)((int)_local_12 + 0x1a);
    local_2c = *(undefined2 *)(iVar7 + 8);
    uStack_2a = *(undefined2 *)(iVar7 + 10);
    uStack_28 = *(undefined2 *)(iVar7 + 0xc);
    uStack_26 = *(undefined2 *)(iVar7 + 0xe);
    uVar16 = (undefined2)((ulong)_local_e >> 0x10);
    piVar15 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
    uVar16 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
    puVar1 = (undefined2 *)(*piVar15 + 0x34);
    (*(code *)*puVar1)(pcVar19,piVar15,uVar16,&local_2c);
    uVar16 = (undefined2)((ulong)_local_a >> 0x10);
    iVar7 = 0xd;
    do {
      piVar20 = (int *)((int)_local_a + 0x60);
      iVar10 = *piVar20;
      *piVar20 = *piVar20 << 1;
      puVar21 = (uint *)((int)_local_a + 0x62);
      *puVar21 = *puVar21 << 1 | (uint)(iVar10 < 0);
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    uVar16 = (undefined2)((ulong)_local_12 >> 0x10);
    iVar7 = *(int *)(local_12 + 0x18);
    uVar16 = *(undefined2 *)(local_12 + 0x1a);
    local_2c = *(undefined2 *)(iVar7 + 0x10);
    uStack_2a = *(undefined2 *)(iVar7 + 0x12);
    uStack_28 = *(undefined2 *)(iVar7 + 0x14);
    uStack_26 = *(undefined2 *)(iVar7 + 0x16);
    uVar16 = (undefined2)((ulong)_local_e >> 0x10);
    piVar15 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
    uVar16 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
    puVar1 = (undefined2 *)(*piVar15 + 0x34);
    (*(code *)*puVar1)(pcVar19,piVar15,uVar16,&local_2c);
    uVar16 = (undefined2)((ulong)_local_a >> 0x10);
    iVar7 = (int)_local_a;
    if (*(int *)(iVar7 + 0x6a) != 0 || *(int *)(iVar7 + 0x68) != 0) {
      *(byte *)(iVar7 + 0x61) = *(byte *)(iVar7 + 0x61) | 2;
    }
    uVar9 = *(uint *)(iVar7 + 0x62);
    *(uint *)(iVar7 + 0x60) = *(uint *)(iVar7 + 0x60) & 0xe200;
    iVar10 = *(int *)(iVar7 + 0x78);
    *(uint *)(iVar7 + 0x62) = uVar9 & 0xf;
    uVar16 = (undefined2)((ulong)_local_12 >> 0x10);
    uVar17 = (undefined2)((ulong)_local_e >> 0x10);
    if (iVar10 == 0) {
      iVar7 = *(int *)(local_12 + 0x18);
      uVar16 = *(undefined2 *)(local_12 + 0x1a);
      local_2c = *(undefined2 *)(iVar7 + 0x18);
      uStack_2a = *(undefined2 *)(iVar7 + 0x1a);
      uStack_28 = *(undefined2 *)(iVar7 + 0x1c);
      uStack_26 = *(undefined2 *)(iVar7 + 0x1e);
      piVar15 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
      uVar16 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
      puVar1 = (undefined2 *)(*piVar15 + 0x44);
      (*(code *)*puVar1)(pcVar19,piVar15,uVar16,&local_2c);
      iVar7 = unaff_SS;
      iVar10 = local_a;
      uVar16 = FUN_1000_ab90();
      *(undefined2 *)(iVar10 + 0x54) = uVar16;
      *(int *)(iVar10 + 0x56) = iVar7;
    }
    else {
      iVar7 = *(int *)(local_12 + 0x18);
      uVar16 = *(undefined2 *)(local_12 + 0x1a);
      local_2c = *(undefined2 *)(iVar7 + 0x18);
      uStack_2a = *(undefined2 *)(iVar7 + 0x1a);
      uStack_28 = *(undefined2 *)(iVar7 + 0x1c);
      uStack_26 = *(undefined2 *)(iVar7 + 0x1e);
      piVar15 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
      uVar16 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
      puVar1 = (undefined2 *)(*piVar15 + 0x34);
      (*(code *)*puVar1)(pcVar19,piVar15,uVar16,&local_2c);
      uVar16 = (undefined2)((ulong)_local_12 >> 0x10);
      iVar7 = *(int *)((int)_local_12 + 0x18);
      uVar16 = *(undefined2 *)((int)_local_12 + 0x1a);
      local_2c = *(undefined2 *)(iVar7 + 0x20);
      uStack_2a = *(undefined2 *)(iVar7 + 0x22);
      uStack_28 = *(undefined2 *)(iVar7 + 0x24);
      uStack_26 = *(undefined2 *)(iVar7 + 0x26);
      uVar16 = (undefined2)((ulong)_local_e >> 0x10);
      piVar15 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
      uVar16 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
      puVar1 = (undefined2 *)(*piVar15 + 0x34);
      (*(code *)*puVar1)(pcVar19,piVar15,uVar16,&local_2c);
      uVar17 = (undefined2)((ulong)_local_12 >> 0x10);
      uVar16 = *(undefined2 *)((int)_local_12 + 0x1a);
      puVar14 = (undefined2 *)(*(int *)((int)_local_12 + 0x18) + 0x28);
LAB_1000_8922:
      local_2c = *puVar14;
      uStack_2a = puVar14[1];
      uStack_28 = puVar14[2];
      uStack_26 = puVar14[3];
      uVar16 = (undefined2)((ulong)_local_e >> 0x10);
      iVar7 = *(int *)((int)_local_e + 4);
      piVar15 = (int *)*(undefined2 *)(iVar7 + 0x24);
      uVar16 = *(undefined2 *)(iVar7 + 0x26);
      puVar1 = (undefined2 *)(*piVar15 + 0x34);
      (*(code *)*puVar1)(pcVar19,piVar15,uVar16,&local_2c);
    }
  }
  EXT_1018_1ebc = DAT_1018_0060;
  if (DAT_1018_008a != 0) {
    iVar7 = 0;
    FUN_1000_9b00();
    DAT_1018_008a = iVar7;
  }
  piVar20 = SMACKOPEN(0xffff,0xffff,*(uint *)(local_a + 0x60),*(uint *)(local_a + 0x62),local_ac,
                      unaff_SS);
  iVar7 = (int)((ulong)piVar20 >> 0x10);
  uVar16 = (undefined2)((ulong)_local_a >> 0x10);
  iVar10 = (int)_local_a;
  *(undefined2 *)(iVar10 + 0x48) = (int *)piVar20;
  *(int *)(iVar10 + 0x4a) = iVar7;
  if ((iVar7 == 0) && (*(int *)(iVar10 + 0x48) == 0)) {
    uVar16 = (undefined2)((ulong)_local_e >> 0x10);
    iVar7 = *(int *)((int)_local_e + 4);
    uVar16 = *(undefined2 *)((int)_local_e + 6);
    piVar15 = (int *)*(undefined2 *)(iVar7 + 0x24);
    uVar16 = *(undefined2 *)(iVar7 + 0x26);
    puVar1 = (undefined2 *)(*piVar15 + 0x58);
    (*(code *)*puVar1)(pcVar19,piVar15,uVar16,1,0,local_12 + 0xc,(int)((ulong)_local_12 >> 0x10));
    return local_16;
  }
  iVar6 = FUN_1000_a0e0();
  iVar7 = DAT_1018_0094;
  uVar16 = (undefined2)((ulong)_local_a >> 0x10);
  iVar8 = (int)_local_a;
  *(int *)(iVar10 + 0x76) = iVar6;
  if (DAT_1018_0096 == 0 && iVar7 == 0) {
    uVar16 = CREATEWINDOWEX(pcVar19,0,0,EXT_1018_1ebc,0,iVar6,0x50,0x50,0,0,
                            *(uint *)(iVar8 + 0x54) & 0xffc0,*(undefined2 *)(iVar8 + 0x56),
                            iVar8 + 0xee,uVar16,(char *)s_SmackWin_1018_11c6,
                            (char *)s__SmackClose_4_1018_1018,*(uint *)(iVar8 + 0x54) & 0x3f);
LAB_1000_8a99:
    pcVar19 = (char *)s__SmackClose_4_1018_1018 + 8;
    *(undefined2 *)(iVar8 + 0x74) = uVar16;
  }
  else if ((DAT_1018_0096 != 0 || iVar7 != 0) && (DAT_1018_0092 == 0)) {
    uVar16 = CREATEWINDOWEX(pcVar19,0,0,EXT_1018_1ebc,0,iVar6,0x50,0x50,0,0,
                            *(uint *)(iVar8 + 0x54) & 0xffc0,*(uint *)(iVar8 + 0x56) | 8,
                            iVar8 + 0xee,uVar16,(char *)s_SmackWin_1018_11c6,
                            (char *)s__SmackClose_4_1018_1018,*(uint *)(iVar8 + 0x54) & 0x3f);
    goto LAB_1000_8a99;
  }
  iVar7 = (int)_local_a;
  uVar16 = (undefined2)((ulong)_local_a >> 0x10);
  if (DAT_1018_0096 != 0 || DAT_1018_0094 != 0) {
    if (DAT_1018_0092 == 0) {
      DAT_1018_0092 = *(uint *)(iVar7 + 0x74);
    }
    else {
      *(uint *)(iVar7 + 0x74) = DAT_1018_0092;
    }
  }
  iVar10 = local_e;
  if (*(int *)(iVar7 + 0x74) == 0) {
    SMACKCLOSE(*(int *)(iVar7 + 0x48),*(undefined2 *)(iVar7 + 0x4a));
    uVar16 = (undefined2)((ulong)_local_a >> 0x10);
    *(undefined2 *)((int)_local_a + 0x48) = 0;
    *(undefined2 *)((int)_local_a + 0x4a) = 0;
    uVar16 = *(undefined2 *)(*(int *)(iVar10 + 4) + 0x26);
    puVar4 = (undefined4 *)*(undefined2 *)(*(int *)(iVar10 + 4) + 0x24);
    puVar1 = (undefined2 *)((int)*puVar4 + 0x58);
    (*(code *)*puVar1)(pcVar19,puVar4,uVar16,2,0,local_12 + 0xc,(int)((ulong)_local_12 >> 0x10));
    return local_16;
  }
  iVar6 = DAT_1018_0090 + 1;
  if ((DAT_1018_0096 == 0) && (DAT_1018_0094 == 2)) {
    uVar17 = *(undefined2 *)(iVar7 + 0x4a);
    iVar7 = *(int *)(iVar7 + 0x48);
    if (((*(int *)(iVar7 + 10) != 0) || (200 < *(uint *)(iVar7 + 8))) ||
       ((*(int *)(iVar7 + 6) != 0 || (0x140 < *(uint *)(iVar7 + 4))))) {
      local_24 = FUN_1000_6e00();
      uVar17 = (undefined2)((ulong)_local_e >> 0x10);
      uVar16 = *(undefined2 *)((int)_local_e + 6);
      piVar15 = (int *)*(undefined2 *)(*(int *)(iVar10 + 4) + 0x24);
      uVar16 = *(undefined2 *)(*(int *)(iVar10 + 4) + 0x26);
      puVar1 = (undefined2 *)(*piVar15 + 0x58);
      (*(code *)*puVar1)(pcVar19,piVar15,uVar16,4,0,local_12 + 0xc,(int)((ulong)_local_12 >> 0x10));
      return local_24;
    }
    DAT_1018_0090 = iVar6;
    puVar21 = (uint *)CONCAT22(DAT_1018_008e,DAT_1018_008c);
    if ((DAT_1018_008e == 0) &&
       (puVar21 = (uint *)CONCAT22(DAT_1018_008e,DAT_1018_008c), DAT_1018_008c == (uint *)0x0)) {
      puVar21 = SMACKBUFFEROPEN(0,0,*(uint *)(iVar7 + 8),*(uint *)(iVar7 + 4),2,DAT_1018_0092);
      puVar5 = puVar21;
      if (puVar21 != (uint *)0x0) goto LAB_1000_8d2c;
      puVar21 = (uint *)0x0;
    }
  }
  else if ((DAT_1018_0096 == 0) && (DAT_1018_0094 == 1)) {
    uVar17 = *(undefined2 *)(iVar7 + 0x4a);
    iVar7 = *(int *)(iVar7 + 0x48);
    if ((((*(int *)(iVar7 + 10) != 0) || (0xf0 < *(uint *)(iVar7 + 8))) ||
        (*(int *)(iVar7 + 6) != 0)) || (0x140 < *(uint *)(iVar7 + 4))) {
      uVar17 = uStack_c;
      iVar7 = FUN_1000_6e00();
      uVar18 = (undefined2)((ulong)_local_e >> 0x10);
      uVar16 = *(undefined2 *)((int)_local_e + 6);
      piVar15 = (int *)*(undefined2 *)(*(int *)(iVar10 + 4) + 0x24);
      uVar16 = *(undefined2 *)(*(int *)(iVar10 + 4) + 0x26);
      puVar1 = (undefined2 *)(*piVar15 + 0x58);
      local_24 = uVar17;
      (*(code *)*puVar1)(pcVar19,piVar15,uVar16,4,0,local_12 + 0xc,(int)((ulong)_local_12 >> 0x10));
      return iVar7;
    }
    DAT_1018_0090 = iVar6;
    puVar21 = (uint *)CONCAT22(DAT_1018_008e,DAT_1018_008c);
    if ((DAT_1018_008e == 0) &&
       (puVar21 = (uint *)CONCAT22(DAT_1018_008e,DAT_1018_008c), DAT_1018_008c == (uint *)0x0)) {
      puVar21 = SMACKBUFFEROPEN(0,0,*(uint *)(iVar7 + 8),*(uint *)(iVar7 + 4),1,DAT_1018_0092);
      puVar5 = puVar21;
      if (puVar21 != (uint *)0x0) goto LAB_1000_8d2c;
      puVar21 = (uint *)0x0;
    }
  }
  else {
    SMACKSETSYSTEMRES();
    uVar16 = (undefined2)((ulong)_local_a >> 0x10);
    iVar7 = (int)_local_a;
    puVar21 = SMACKBUFFEROPEN(0,0,*(uint *)(*(int *)(iVar7 + 0x48) + 8),
                              *(uint *)(*(int *)(iVar7 + 0x48) + 4),0,*(uint *)(iVar7 + 0x74));
    puVar5 = (uint *)CONCAT22(DAT_1018_008e,DAT_1018_008c);
LAB_1000_8d2c:
    DAT_1018_008e = (int)((ulong)puVar5 >> 0x10);
    DAT_1018_008c = (uint *)puVar5;
    uVar16 = (undefined2)((ulong)_local_a >> 0x10);
    *(undefined2 *)((int)_local_a + 0x3c) = (uint *)puVar21;
    *(undefined2 *)((int)_local_a + 0x3e) = (int)((ulong)puVar21 >> 0x10);
    puVar21 = (uint *)CONCAT22(DAT_1018_008e,DAT_1018_008c);
  }
  DAT_1018_008e = (int)((ulong)puVar21 >> 0x10);
  DAT_1018_008c = (uint *)puVar21;
  uVar16 = (undefined2)((ulong)_local_a >> 0x10);
  iVar7 = (int)_local_a;
  if (*(int *)(iVar7 + 0x78) != 0) {
    if (((puVar21 == (uint *)0x0) || (DAT_1018_0096 != 0)) || (DAT_1018_0094 != 1)) {
LAB_1000_8dbb:
      puVar21 = SMACKBUFFEROPEN(0,0,*(uint *)(*(int *)(iVar7 + 0x48) + 8),
                                *(uint *)(*(int *)(iVar7 + 0x48) + 4),4,0);
      uVar16 = (undefined2)((ulong)_local_a >> 0x10);
      iVar7 = (int)_local_a;
      *(undefined2 *)(iVar7 + 0x40) = (uint *)puVar21;
      *(undefined2 *)(iVar7 + 0x42) = (int)((ulong)puVar21 >> 0x10);
      uVar9 = *(uint *)(*(int *)(iVar7 + 0x48) + 4);
      uVar22 = *(uint *)(*(int *)(iVar7 + 0x48) + 8);
    }
    else {
      uVar17 = *(undefined2 *)(iVar7 + 0x4a);
      iVar10 = *(int *)(iVar7 + 0x48);
      if ((*(int *)(iVar10 + 10) != 0) || (200 < *(uint *)(iVar10 + 8))) goto LAB_1000_8dbb;
      puVar21 = SMACKBUFFEROPEN(0,0,0xcc,*(uint *)(iVar10 + 4),4,0);
      uVar16 = (undefined2)((ulong)_local_a >> 0x10);
      iVar7 = (int)_local_a;
      *(undefined2 *)(iVar7 + 0x40) = (uint *)puVar21;
      *(undefined2 *)(iVar7 + 0x42) = (int)((ulong)puVar21 >> 0x10);
      uVar9 = *(uint *)(*(int *)(iVar7 + 0x48) + 4);
      uVar22 = 0xcc;
    }
    puVar21 = SMACKBUFFEROPEN(0,0,uVar22,uVar9,4,0);
    *(undefined2 *)(iVar7 + 0x44) = (uint *)puVar21;
    *(undefined2 *)(iVar7 + 0x46) = (int)((ulong)puVar21 >> 0x10);
    puVar21 = (uint *)CONCAT22(DAT_1018_008e,DAT_1018_008c);
  }
  DAT_1018_008e = (int)((ulong)puVar21 >> 0x10);
  DAT_1018_008c = (uint *)puVar21;
  uVar16 = (undefined2)((ulong)_local_a >> 0x10);
  iVar7 = (int)_local_a;
  if (((*(int *)(iVar7 + 0x3e) == 0) && (*(int *)(iVar7 + 0x3c) == 0)) ||
     ((*(int *)(iVar7 + 0x78) != 0 &&
      (((*(int *)(iVar7 + 0x42) == 0 && (*(int *)(iVar7 + 0x40) == 0)) ||
       ((*(int *)(iVar7 + 0x46) == 0 && (*(int *)(iVar7 + 0x44) == 0)))))))) {
    iVar7 = local_e;
    uVar17 = uStack_c;
    iVar10 = FUN_1000_6e00();
    uVar18 = (undefined2)((ulong)_local_e >> 0x10);
    uVar16 = *(undefined2 *)((int)_local_e + 6);
    piVar15 = (int *)*(undefined2 *)(*(int *)(iVar7 + 4) + 0x24);
    uVar16 = *(undefined2 *)(*(int *)(iVar7 + 4) + 0x26);
    puVar1 = (undefined2 *)(*piVar15 + 0x58);
    local_24 = uVar17;
    (*(code *)*puVar1)(pcVar19,piVar15,uVar16,3,0,local_12 + 0xc,(int)((ulong)_local_12 >> 0x10));
    return iVar10;
  }
  if ((*(int *)(iVar7 + 0x78) == 0) ||
     ((pbVar11 = (byte *)*(undefined2 *)(iVar7 + 0x40), *(int *)(iVar7 + 0x42) == 0 &&
      (pbVar11 == (byte *)0x0)))) {
    if ((*(int *)(iVar7 + 0x78) == 0) &&
       ((pbVar11 = (byte *)*(undefined2 *)(iVar7 + 0x3c), *(int *)(iVar7 + 0x3e) != 0 ||
        (pbVar11 != (byte *)0x0)))) {
      uVar23 = CONCAT22(*(undefined2 *)(iVar7 + 0x4a),*(undefined2 *)(iVar7 + 0x48));
      uVar17 = *(undefined2 *)(iVar7 + 0x3e);
      iVar10 = *(int *)(iVar7 + 0x48);
      local_24 = *(undefined2 *)(iVar7 + 0x4a);
      goto LAB_1000_8f26;
    }
  }
  else {
    uVar23 = CONCAT22(*(undefined2 *)(iVar7 + 0x4a),*(undefined2 *)(iVar7 + 0x48));
    local_24 = *(undefined2 *)(iVar7 + 0x4a);
    uVar17 = *(undefined2 *)(iVar7 + 0x42);
    iVar10 = *(int *)(iVar7 + 0x48);
LAB_1000_8f26:
    uVar9 = (*(int *)(pbVar11 + 0x12) - *(int *)(iVar10 + 6)) -
            (uint)(*(uint *)(pbVar11 + 0x10) < *(uint *)(iVar10 + 4));
    uVar22 = (*(int *)(pbVar11 + 0x16) - *(int *)(iVar10 + 10)) -
             (uint)(*(uint *)(pbVar11 + 0x14) < *(uint *)(iVar10 + 8));
    SMACKTOBUFFER((uint)*pbVar11,0,*(uint *)(pbVar11 + 0x448),*(undefined2 *)(pbVar11 + 0x44a),
                  *(undefined2 *)(pbVar11 + 0x14),*(undefined2 *)(pbVar11 + 0x16),
                  *(undefined2 *)(pbVar11 + 0x18),*(undefined2 *)(pbVar11 + 0x1a),
                  (int)(CONCAT12((uVar22 & 1) != 0,*(uint *)(pbVar11 + 0x14) - *(uint *)(iVar10 + 8)
                                ) >> 1),uVar22 >> 1,
                  (int)(CONCAT12((uVar9 & 1) != 0,*(uint *)(pbVar11 + 0x10) - *(uint *)(iVar10 + 4))
                       >> 1),uVar9 >> 1,uVar23);
    puVar21 = (uint *)CONCAT22(DAT_1018_008e,DAT_1018_008c);
  }
  DAT_1018_008e = (int)((ulong)puVar21 >> 0x10);
  DAT_1018_008c = (uint *)puVar21;
  iVar6 = 0;
  iVar10 = DAT_1018_1a30;
  iVar7 = DAT_1018_1a32;
  while ((iVar7 != 0 || (iVar10 != 0))) {
    if (0x7f < iVar6 + 8) goto LAB_1000_8fd5;
    iVar7 = *(int *)((int)(undefined2 *)&DAT_1018_1a3a + iVar6);
    iVar10 = *(int *)((int)(undefined2 *)&DAT_1018_1a38 + iVar6);
    iVar6 = iVar6 + 8;
  }
  *(int *)((int)(undefined2 *)&DAT_1018_1a30 + iVar6) = local_e;
  *(undefined2 *)((int)(undefined2 *)&DAT_1018_1a32 + iVar6) = uStack_c;
  *(undefined2 *)((int)(undefined2 *)&DAT_1018_1a34 + iVar6) = *(undefined2 *)((int)_local_a + 0x74)
  ;
  puVar21 = (uint *)CONCAT22(DAT_1018_008e,DAT_1018_008c);
LAB_1000_8fd5:
  DAT_1018_008e = (int)((ulong)puVar21 >> 0x10);
  DAT_1018_008c = (uint *)puVar21;
  if ((local_14 == 0) && (local_16 == 0)) {
    piVar15 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
    uVar16 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
    puVar1 = (undefined2 *)(*piVar15 + 0x58);
    (*(code *)*puVar1)(pcVar19,piVar15,uVar16,local_20,local_1e,local_12 + 0xc,
                       (int)((ulong)_local_12 >> 0x10));
    puVar21 = (uint *)CONCAT22(DAT_1018_008e,DAT_1018_008c);
  }
LAB_1000_9024:
  DAT_1018_008e = (int)((ulong)puVar21 >> 0x10);
  DAT_1018_008c = (uint *)puVar21;
  return local_16;
}


