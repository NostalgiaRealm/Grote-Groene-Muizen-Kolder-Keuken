
/* ==== FUN_12b0_0784 @ 12b0:0784 ==== 
 * signature: undefined __stdcall16far FUN_12b0_0784(void)
 * body: 12b0:0784-12b0:0938;12b0:093a-12b0:093e;12b0:0940-12b0:094a;12b0:094c-12b0:0af2;12b0:0af4-12b0:0bf8;12b0:0bfa-12b0:0cd8;12b0:0cda-12b0:0d4e;12b0:0d50-12b0:0e10
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __stdcall16far FUN_12b0_0784(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  uint *unaff_CS;
  uint *puVar15;
  undefined2 unaff_SS;
  bool bVar16;
  long lVar17;
  int *piVar18;
  byte *pbVar19;
  undefined4 local_54;
  int local_2c;
  int local_2a;
  int local_28;
  int local_26;
  undefined4 local_24;
  int local_20;
  undefined2 local_1e;
  int local_1c;
  int local_1a;
  undefined2 local_18;
  int local_16;
  undefined2 local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  local_6 = (undefined2 *)*param_3;
  uVar13 = *(undefined2 *)((int)(undefined4 *)param_3 + 2);
  puVar10 = (undefined2 *)local_6;
  local_c = puVar10[6] - puVar10[4];
  local_e = puVar10[7] - puVar10[5];
  uVar13 = (undefined2)((ulong)param_2 >> 0x10);
  iVar9 = (int)param_2;
  uVar6 = (undefined2)((ulong)local_6 >> 0x10);
  if ((*(byte *)(iVar9 + 0xc) & 2) == 0) {
    *(undefined4 *)(puVar10 + 0x1f) = 0x270f0001;
  }
  else {
    puVar10[0x1f] = *(undefined2 *)(iVar9 + 0x10);
    puVar10[0x20] = *(undefined2 *)(iVar9 + 0x12);
  }
  iVar5 = *(int *)(iVar9 + 6);
  local_16 = -1;
  local_1c = 0;
  local_1a = 0;
  local_a = 100;
  if (iVar5 == 0) {
    iVar8 = -1;
  }
  else {
    puVar15 = (uint *)&UINT_1610_1740;
    local_8 = iVar5;
    lVar17 = GLOBALLOCK();
    local_10 = (int)((ulong)lVar17 >> 0x10);
    iVar8 = local_16;
    if (lVar17 != 0) {
      puVar12 = (undefined4 *)0x6610;
      for (iVar8 = 0x11; iVar8 != 0; iVar8 = iVar8 + -1) {
        puVar1 = puVar12;
        puVar12 = puVar12 + 1;
        *puVar1 = 0;
      }
      puVar15 = (uint *)0x1088;
      FUN_1088_057a(0x44,0,0x6610,0x1608,lVar17);
      uVar6 = DAT_1610_1e58;
      pbVar19 = (byte *)CONCAT22(DAT_1610_1e58,(byte *)0x6638);
      uVar14 = (undefined2)((ulong)local_6 >> 0x10);
      puVar10 = (undefined2 *)local_6;
      *(undefined4 *)(puVar10 + 0x2f) = *(undefined4 *)0x6638;
      piVar18 = (int *)CONCAT22(DAT_1610_1e58,(int *)0x663c);
      puVar10[0x31] = *(undefined2 *)0x663c;
      puVar10[0x33] = *(undefined2 *)0x663e;
      puVar10[0x35] = *(undefined2 *)0x6640;
      puVar10[0x37] = *(undefined2 *)0x6642;
      puVar10[0x39] = *(undefined2 *)0x6644;
      if ((*pbVar19 & 0x10) != 0) {
        local_a = *(int *)0x6644;
      }
      if ((*(byte *)0x6638 & 4) != 0) {
        local_1c = *(int *)0x6640;
      }
      if ((*(byte *)0x6638 & 8) != 0) {
        local_1a = *(int *)0x6642;
      }
      if ((((local_1a == 0) || (local_1c == 0)) && ((*(byte *)0x6638 & 2) != 0)) &&
         (*(int *)(iVar9 + 8) != 0)) {
        FUN_12b0_0336(&local_1c,unaff_SS,&local_1a,unaff_SS,*(undefined2 *)0x663e,
                      *(undefined2 *)(iVar9 + 8));
      }
      if (param_1 == 0) {
        iVar8 = local_16;
        if ((*pbVar19 & 1) != 0) {
          iVar8 = *piVar18;
        }
      }
      else {
        if (local_c < local_e) {
          iVar8 = 2;
        }
        else {
          iVar8 = 1;
        }
        *piVar18 = iVar8;
      }
    }
    unaff_CS = (uint *)&UINT_1610_1740;
    GLOBALUNLOCK(puVar15,local_8,iVar5);
  }
  DAT_1610_2954 = 0;
  DAT_1610_2d3e = 1;
  local_8 = *(int *)(iVar9 + 10);
  if (local_8 == 0) {
    uVar6 = (undefined2)((ulong)local_6 >> 0x10);
    puVar10 = (undefined2 *)local_6;
    puVar10[0x21] = *(undefined2 *)(iVar9 + 0x18);
    if (puVar10[2] == 0) {
      *(undefined4 *)(puVar10 + 2) = 0x480048;
    }
    if (puVar10[6] == 0) {
      puVar10[7] = 0x240;
      puVar10[6] = 0x2d0;
    }
    if (puVar10[10] == 0) {
      puVar10[0xb] = 0x240;
      puVar10[10] = 0x2d0;
    }
    DAT_1610_2c10 = 0x480048;
  }
  else {
    uVar4 = GETDEVICECAPS(unaff_CS,0x26);
    DAT_1610_05ae = (uint)((uVar4 & 0x200) != 0);
    iVar5 = ESCAPE((uint *)&UINT_1610_1740,&local_24,unaff_SS,0,0,0,0xe);
    if (iVar5 != 0) {
      DAT_1610_2954 = local_24;
      uVar3 = DAT_1610_2954;
      DAT_1610_2954._0_1_ = (byte)local_24;
      DAT_1610_2d3e = 1 << ((byte)DAT_1610_2954 & 0x1f);
      DAT_1610_2954 = uVar3;
    }
    uVar6 = GETDEVICECAPS((uint *)&UINT_1610_1740,0);
    *local_6 = uVar6;
    uVar6 = GETDEVICECAPS((uint *)&UINT_1610_1740,0x5a);
    ((undefined2 *)local_6)[2] = uVar6;
    local_14 = GETDEVICECAPS((uint *)&UINT_1610_1740,0x58);
    ((undefined2 *)local_6)[3] = local_14;
    if (local_a != 100) {
      uVar14 = MULDIV((uint *)&UINT_1610_1740,local_a,100);
      ((undefined2 *)local_6)[2] = uVar14;
      uVar14 = MULDIV((uint *)&UINT_1610_1740,local_a,100);
      ((undefined2 *)local_6)[3] = uVar14;
    }
    local_18 = uVar6;
    local_c = GETDEVICECAPS();
    local_e = GETDEVICECAPS();
    if (iVar8 == -1) {
      if (local_e < local_c) {
        iVar8 = 1;
      }
      else {
        iVar8 = 2;
      }
    }
    local_54 = (uint *)CONCAT22(&local_28,(uint *)&UINT_1610_1740);
    iVar7 = ESCAPE();
    iVar5 = local_1a;
    if (iVar7 == 0) {
      if ((local_1c == 0) || (local_1a == 0)) {
        local_10 = local_e;
        local_26 = local_c;
      }
      else {
        if (iVar8 != 1) {
          local_1a = local_1c;
          local_1c = iVar5;
        }
        local_10 = MULDIV();
        local_54 = (uint *)CONCAT22(0xab8,(uint *)local_54);
        local_26 = MULDIV();
      }
    }
    else {
      local_10 = local_28;
    }
    local_54 = (uint *)0x0;
    local_12 = local_26;
    iVar5 = ESCAPE();
    puVar10 = (undefined2 *)local_6;
    uVar6 = (undefined2)((ulong)local_6 >> 0x10);
    if (iVar5 == 0) {
      puVar10[9] = (local_e - local_10) / 2;
      iVar5 = (local_c - local_12) / 2;
    }
    else {
      puVar10[9] = -local_2c;
      iVar5 = -local_2a;
    }
    puVar10[8] = iVar5;
    if (local_a != 100) {
      local_54 = (uint *)CONCAT22(local_a,(uint *)&UINT_1610_1740);
      uVar6 = MULDIV();
      ((undefined2 *)local_6)[9] = uVar6;
      local_54 = (uint *)CONCAT22(100,local_a);
      uVar6 = MULDIV();
      ((undefined2 *)local_6)[8] = uVar6;
      local_54._0_2_ = (uint *)0x64;
      local_54._2_2_ = local_10;
      local_10 = MULDIV((uint *)&UINT_1610_1740,local_a);
      local_54 = (uint *)CONCAT22(local_54._2_2_,local_12);
      local_12 = MULDIV();
      local_e = MULDIV((uint *)&UINT_1610_1740,local_a,100);
      local_c = MULDIV((uint *)&UINT_1610_1740,local_a,100);
    }
    uVar6 = (undefined2)((ulong)local_6 >> 0x10);
    puVar10 = (undefined2 *)local_6;
    puVar10[0xb] = puVar10[9] + local_10;
    puVar10[10] = puVar10[8] + local_12;
    puVar10[4] = 0;
    puVar10[5] = 0;
    puVar10[6] = local_c;
    puVar10[7] = local_e;
    iVar5 = ESCAPE((uint *)&UINT_1610_1740,&local_54,unaff_SS,0,0,0,0x14);
    if (iVar5 == 0) {
      bVar16 = false;
    }
    else {
      iVar5 = LSTRCMPI((uint *)&UINT_1610_1740,0x2113,0x1608,&local_54);
      bVar16 = iVar5 == 0;
    }
    uVar6 = (undefined2)((ulong)local_6 >> 0x10);
    if (bVar16) {
      ((undefined2 *)local_6)[0xc] = 0x300;
    }
    else {
      ((undefined2 *)local_6)[0xc] = 0;
    }
    uVar6 = GETDEVICECAPS((uint *)&UINT_1610_1740,6);
    uVar6 = MULDIV((uint *)&UINT_1610_1740,0xfe,uVar6);
    ((undefined2 *)local_6)[0xd] = uVar6;
    uVar6 = GETDEVICECAPS((uint *)&UINT_1610_1740,4);
    uVar6 = MULDIV((uint *)&UINT_1610_1740,0xfe,uVar6);
    uVar14 = (undefined2)((ulong)local_6 >> 0x10);
    puVar10 = (undefined2 *)local_6;
    puVar10[0xe] = uVar6;
    if ((DAT_1610_0020 & 0x20) == 0) {
      DAT_1610_29d4 = *(undefined4 *)(puVar10 + 4);
      DAT_1610_29d8 = *(undefined4 *)(puVar10 + 6);
      DAT_1610_29dc = *(undefined4 *)(puVar10 + 4);
      DAT_1610_29e0 = *(undefined4 *)(puVar10 + 6);
                    /* WARNING: Ignoring partial resolution of indirect */
      DAT_1610_2c10._2_2_ = puVar10[3];
                    /* WARNING: Ignoring partial resolution of indirect */
      DAT_1610_2c10._0_2_ = puVar10[2];
    }
    else {
      DAT_1610_2c10 = CONCAT22(puVar10[3],puVar10[2]);
      DAT_1610_29d4 = *(undefined4 *)(puVar10 + 4);
      DAT_1610_29d8 = *(undefined4 *)(puVar10 + 6);
      if (local_a != 100) {
        FUN_12b0_06e4(local_a,local_a,100,100,(undefined4 *)&DAT_1610_29d4,0x1610);
      }
      puVar10 = (undefined2 *)local_6;
      uVar6 = local_6._2_2_;
      puVar12 = (undefined4 *)((undefined2 *)local_6 + 4);
      FUN_12b0_06e4(0x48,0x48,(int)DAT_1610_2c10,(int)((ulong)DAT_1610_2c10 >> 0x10),puVar12,
                    local_6._2_2_);
      DAT_1610_29dc = *puVar12;
      DAT_1610_29e0 = *(undefined4 *)(puVar10 + 6);
      FUN_12b0_06e4(0x48,0x48,(int)DAT_1610_2c10,(int)((ulong)DAT_1610_2c10 >> 0x10),
                    (undefined2 *)local_6 + 8,(int)((ulong)local_6 >> 0x10));
      *(undefined4 *)((undefined2 *)local_6 + 2) = 0x480048;
    }
    if ((*(byte *)(iVar9 + 0xc) & 0x10) == 0) {
      local_1e = *(undefined2 *)(iVar9 + 0x18);
      iVar5 = ESCAPE((uint *)&UINT_1610_1740,&local_20,unaff_SS,&local_1e,unaff_SS,2,0x11);
      uVar6 = (undefined2)((ulong)local_6 >> 0x10);
      if ((iVar5 == 0) || (local_20 == 0)) {
        ((undefined2 *)local_6)[0x21] = *(undefined2 *)(iVar9 + 0x18);
      }
      else {
        ((undefined2 *)local_6)[0x21] = 1;
      }
      DAT_1610_05c6 = 1;
    }
    else {
      local_1e = 1;
      ESCAPE((uint *)&UINT_1610_1740,&local_20,unaff_SS,&local_1e,unaff_SS,2,0x11);
      ((undefined2 *)local_6)[0x21] = 1;
      DAT_1610_05c6 = *(undefined2 *)(iVar9 + 0x18);
    }
  }
  uVar13 = (undefined2)((ulong)local_6 >> 0x10);
  puVar10 = (undefined2 *)local_6;
  *(undefined1 *)((int)puVar10 + 0x1f) = 0;
  puVar12 = (undefined4 *)(puVar10 + 0x10);
  puVar11 = (undefined4 *)(puVar10 + 1);
  for (iVar9 = 3; iVar9 != 0; iVar9 = iVar9 + -1) {
    puVar2 = puVar12;
    puVar12 = puVar12 + 1;
    puVar1 = puVar11;
    puVar11 = puVar11 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar12 = *(undefined2 *)puVar11;
  return;
}


