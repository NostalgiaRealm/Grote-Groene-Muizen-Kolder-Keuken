
/* ==== FUN_1000_007a @ 1000:007a ==== 
 * signature: undefined2 __stdcall16near FUN_1000_007a(uint param_1)
 * body: 1000:007a-1000:07e4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_1000_007a(uint param_1)

{
  undefined2 uVar1;
  code *pcVar2;
  uint uVar3;
  uint in_AX;
  uint uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint in_DX;
  uint uVar9;
  uint uVar10;
  uint in_BX;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined2 unaff_SS;
  char cVar18;
  bool bVar19;
  undefined4 uVar20;
  undefined1 local_ec [2];
  undefined2 uStack_ea;
  undefined2 uStack_e8;
  undefined2 uStack_e6;
  undefined2 uStack_e4;
  uint uStack_e2;
  undefined1 auStack_e0 [4];
  undefined4 uStack_dc;
  undefined2 uStack_d8;
  uint uStack_d2;
  char local_6c;
  char local_6b;
  uint local_6a;
  uint local_68;
  uint local_66;
  uint local_64;
  uint local_62;
  uint local_60;
  uint local_5e;
  int local_5c;
  uint local_58;
  int local_56;
  uint local_54;
  int local_50;
  undefined2 local_4e;
  int local_4c;
  undefined2 local_4a;
  undefined2 local_48;
  uint local_42;
  int local_40;
  uint *local_36;
  undefined2 local_34;
  undefined4 local_2e;
  uint local_2a;
  uint local_26;
  uint local_22;
  uint local_10;
  int local_e;
  uint local_a;
  
  uVar11 = in_BX;
  uVar4 = GETWINFLAGS();
  pcVar2 = (code *)swi(0x31);
  (*pcVar2)();
  if ((uVar11 & 1) == 0) {
    MESSAGEBOX(0x1010,0x2010,0x150,0x1008,0x10,0x1008);
    uVar5 = 0;
  }
  else {
    GETMODULEFILENAME(0x1010,0x80,local_ec,unaff_SS);
    cVar18 = '\0';
    pcVar2 = (code *)swi(0x21);
    iVar6 = (*pcVar2)();
    if ((cVar18 == '\x01') && (iVar6 == -1)) {
      uVar5 = FUN_1000_08a0();
      return uVar5;
    }
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    if ((switchD_1000:4e0c::caseD_1a == -0x4111) && (_caseD_1a == -0x2153)) {
      *(undefined2 *)&DAT_1008_0135 = 0;
    }
    else {
      *(undefined2 *)&DAT_1008_0135 = 1;
    }
    *(undefined2 *)&DAT_1008_1902 = 0;
    uStack_e6 = uStack_ea;
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    uVar11 = uStack_e2;
    if ((local_6c != 'M') || (local_6b != 'Q')) {
      uStack_e4 = 0x4e;
      uStack_e6 = 1;
      uStack_e8 = 0x1be;
      uVar5 = FUN_1000_08a0();
      return uVar5;
    }
    uVar15 = local_64 * 0x10;
    iVar6 = ((uVar15 | local_64 >> 0xc) ^ uVar15) + (local_50 + -1) * 0x10;
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    auStack_e0._2_2_ = uVar11;
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    uVar11 = uStack_dc._2_2_;
    local_26 = local_68 * 0x200;
    local_22 = (local_26 | local_68 >> 7) ^ local_26;
    if (local_6a != 0) {
      bVar19 = CARRY2(local_26,local_6a - 0x200);
      local_26 = local_26 + (local_6a - 0x200);
      local_22 = local_22 + ((0x1ff < local_6a) - 1) + (uint)bVar19;
    }
    uVar9 = local_42 + 0xf & 0xfff0;
    uVar12 = local_5e - uVar9;
    iVar7 = ((local_5c - (local_40 + (uint)(0xfff0 < local_42))) - (uint)(local_5e < uVar9)) +
            (uint)(0xf000 < uVar12);
    *(int *)((int)(undefined4 *)&DAT_1008_0178 + 2) = iVar7;
    uVar9 = uVar12 + 0xfff & 0xf000;
    *(uint *)&DAT_1008_0178 = uVar9;
    if ((iVar7 == 0) && (uVar9 < 0x1000)) {
      *(undefined2 *)(undefined4 *)&DAT_1008_0178 = 0x1000;
      *(undefined2 *)((int)(undefined4 *)&DAT_1008_0178 + 2) = 0;
    }
    uVar9 = local_62 * 0x1000;
    if (local_60 == 0xffff) {
      uVar12 = 0x1000;
      uVar13 = 0;
    }
    else {
      uVar12 = local_60 << 0xc;
      uVar13 = (uVar12 | local_60 >> 4) ^ uVar12;
    }
    uVar8 = ((uVar9 | local_62 >> 4) ^ uVar9) + local_22 + (uint)CARRY2(uVar9,local_26) + 1 +
            (uint)(0xf000 < uVar9 + local_26);
    uVar10 = uVar9 + local_26 + 0xfff & 0xf000;
    uVar9 = local_22 + uVar13 + (uint)CARRY2(uVar12,local_26) + 1 +
            (uint)(0xf000 < uVar12 + local_26);
    uVar12 = uVar12 + local_26 + 0xfff & 0xf000;
    if ((uVar9 < uVar8) || ((uVar8 == uVar9 && (uVar12 < uVar10)))) {
      uVar9 = uVar8;
      uVar12 = uVar10;
    }
    bVar19 = false;
    uVar13 = uVar9;
    uVar3 = uVar12;
    while( true ) {
      uVar16 = uVar3;
      uVar14 = uVar13;
      uStack_dc._2_2_ = 0x335;
      iVar7 = FUN_1000_1046();
      if (iVar7 != 5) break;
      if ((uVar14 == uVar8) && (uVar16 == uVar10)) {
        if (bVar19) {
          uStack_dc._0_2_ = 0x86;
          auStack_e0._2_2_ = 0x357;
          auStack_e0 = (undefined1  [4])FUN_1000_0020();
          uStack_e2 = uVar11;
          uStack_e4 = 0x5a;
          uStack_e6 = 3;
          uStack_e8 = 0x362;
          uVar5 = FUN_1000_08a0();
          return uVar5;
        }
        uStack_dc._2_2_ = 0;
        uStack_dc._0_2_ = 0;
        auStack_e0._2_2_ = 0x1010;
        auStack_e0._0_2_ = 0x37a;
        join_0x00000008_0x00000000_ = GLOBALCOMPACT();
        bVar19 = true;
        auStack_e0._0_2_ = 0x1010;
        uStack_e2 = 0x389;
        GLOBALCOMPACT();
        uVar13 = uVar9;
        uVar3 = uVar12;
      }
      else {
        uVar13 = uVar8;
        uVar3 = uVar10;
        if (uVar14 != 0) {
          uVar13 = uVar14 - 1;
          if ((uVar13 < uVar8) || ((uVar3 = uVar16, uVar13 == uVar8 && (uVar16 < uVar10)))) {
            uVar13 = uVar8;
            uVar3 = uVar10;
          }
        }
      }
    }
    *(undefined2 *)&DAT_1008_0174 = local_4a;
    *(undefined2 *)&DAT_1008_0176 = local_48;
    *(undefined2 *)0x184 = local_4e;
    *(int *)0x186 = local_4c + 1;
    uStack_dc._2_2_ = 0x3e4;
    iVar7 = FUN_1000_10a6();
    *(undefined2 *)0x184 = 0;
    *(undefined2 *)0x186 = 0;
    if (iVar7 != 0) {
      pcVar2 = (code *)swi(0x31);
      (*pcVar2)();
      uVar20 = FUN_1000_0020();
      uStack_d8 = (undefined2)uVar20;
      uStack_dc._0_2_ = 0x92;
      auStack_e0._2_2_ = 2;
      auStack_e0._0_2_ = 0x419;
      uVar5 = FUN_1000_08a0();
      return uVar5;
    }
    uVar1 = *(undefined2 *)(undefined4 *)&DAT_1008_0178;
    uVar5 = *(undefined2 *)((int)(undefined4 *)&DAT_1008_0178 + 2);
    *(undefined2 *)(undefined4 *)&DAT_1008_0160 = uVar1;
    *(undefined2 *)((int)(undefined4 *)&DAT_1008_0160 + 2) = uVar5;
    *(undefined2 *)&DAT_1008_018a = uVar5;
    uVar5 = *(undefined2 *)&DAT_1008_0164;
    *(undefined2 *)&DAT_1008_0188 = uVar1;
    *(undefined2 *)&DAT_1008_016a = uVar5;
    uStack_dc._2_2_ = 0x443;
    FUN_1000_1370();
    uVar9 = *(uint *)&DAT_1008_0188;
    uVar12 = local_58 + *(uint *)&DAT_1008_0188;
    iVar7 = *(int *)&DAT_1008_018a;
    *(int *)0x198 = uVar12 + 8;
    *(int *)0x19a = local_56 + iVar7 + (uint)CARRY2(local_58,uVar9) + (uint)(0xfff7 < uVar12);
    uStack_dc._2_2_ = 0x461;
    uVar20 = FUN_1000_1388();
    if ((int)uVar20 != 0) {
      uStack_dc._0_2_ = 0x110;
      auStack_e0._2_2_ = 1;
      auStack_e0._0_2_ = 0x46e;
      uVar5 = FUN_1000_08a0();
      return uVar5;
    }
    local_a = local_26 + local_64 * -0x10;
    iVar17 = (local_22 - iVar6) - (uint)(local_26 < uVar15);
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    iVar7 = FUN_1000_0d3e();
    if (iVar7 != 0) {
      uStack_d8 = 0xac;
      uStack_dc._2_2_ = 0x4c0;
      uVar20 = FUN_1000_0020();
      auStack_e0._2_2_ = uVar11;
      auStack_e0._0_2_ = 0xa4;
      uStack_e2 = 3;
      uStack_e4 = 0x4cb;
      uStack_dc = uVar20;
      uVar5 = FUN_1000_08a0();
      return uVar5;
    }
    local_10 = *(uint *)&DAT_1008_0188;
    local_e = *(int *)&DAT_1008_018a;
    local_2e = (uint *)CONCAT22(local_34,local_36);
    if (local_a != 0 || iVar17 != 0) {
      do {
        if ((iVar17 != 0) || (uVar11 = local_a, 0x7fff < local_a)) {
          uVar11 = 0x8000;
        }
        pcVar2 = (code *)swi(0x21);
        uVar9 = (*pcVar2)();
        if (uVar9 != uVar11) {
          uStack_d8 = 0x52f;
          uVar5 = FUN_1000_08a0();
          return uVar5;
        }
        bVar19 = local_a < uVar11;
        local_a = local_a - uVar11;
        iVar17 = iVar17 - (uint)bVar19;
        bVar19 = CARRY2(local_10,uVar11);
        local_10 = local_10 + uVar11;
        local_e = local_e + (uint)bVar19;
        pcVar2 = (code *)swi(0x31);
        (*pcVar2)();
      } while ((iVar17 != 0) || (uVar11 = uStack_d2, local_a != 0));
    }
    *(uint *)&DAT_1008_0194 = local_10;
    *(int *)((int)(undefined4 *)&DAT_1008_0194 + 2) = local_e;
    pcVar2 = (code *)swi(0x31);
    (*pcVar2)();
    local_2a = local_66 * 4;
    iVar6 = (uint)CARRY2(local_66,local_66) * 2 + (uint)CARRY2(local_66 * 2,local_66 * 2) +
            (iVar6 - (uint)(uVar15 < local_54) & 0xfffc);
    if (local_2a != 0 || iVar6 != 0) {
      pcVar2 = (code *)swi(0x21);
      (*pcVar2)();
      if ((*(int *)((int)(undefined4 *)&DAT_1008_0178 + 2) == 0) &&
         (*(uint *)&DAT_1008_0178 < 0x8000)) {
        uVar15 = *(uint *)&DAT_1008_0178;
      }
      else {
        uVar15 = 0x8000;
      }
      for (; (iVar6 != 0 || (local_2a != 0)); local_2a = local_2a - uVar15) {
        if ((iVar6 == 0) && (local_2a < uVar15)) {
          uVar15 = local_2a;
        }
        pcVar2 = (code *)swi(0x21);
        uVar9 = (*pcVar2)();
        if (uVar9 != uVar15) {
          uStack_d8 = 0x629;
          uVar5 = FUN_1000_08a0();
          return uVar5;
        }
        FUN_1000_07e6();
        iVar6 = iVar6 - (uint)(local_2a < uVar15);
      }
    }
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    FUN_1000_52ef();
    local_36[0x20] = 0x33f;
    local_36[0x24] = 0xffff;
    pcVar2 = (code *)swi(0x31);
    (*pcVar2)();
    local_36[6] = 0x998;
    local_36[7] = 0x9a8;
    local_36[8] = 0x9ac;
    local_36[9] = 0x9d8;
    local_36[10] = 0x9a4;
    local_36[0xb] = 0x9c8;
    local_36[0xc] = 0x9d4;
    local_36[0xd] = 0x16c;
    local_36[0xe] = 0;
    local_36[0x10] = 0x170;
    local_36[0x11] = 0;
    local_36[0x13] = 0x1a0;
    local_36[0x14] = 0;
    local_36[0x16] = 0x18c;
    local_36[0x17] = 0;
    local_36[0x19] = 400;
    local_36[0x1a] = 0;
    local_36[0x1c] = 0x1d16;
    *local_2e = in_BX;
    local_36[0xf] = uVar11;
    local_36[0x12] = uVar11;
    local_36[0x15] = uVar11;
    local_36[0x18] = uVar11;
    local_36[0x1b] = uVar11;
    local_36[0x1d] = 0x1010;
    local_36[1] = in_DX;
    local_36[2] = in_BX;
    local_36[3] = in_AX;
    local_36[4] = param_1;
    local_36[5] = *(uint *)0x12c;
    uVar15 = 0;
    if (*(int *)0x1cc != 0) {
      iVar6 = 0;
      do {
        local_36[0x20] = *(uint *)(iVar6 + 0x1aa);
        uVar9 = *(uint *)(iVar6 + 0x1a8);
        local_36[0x1f] = 0;
        uVar15 = uVar15 + 1;
        local_36[0x1e] = uVar9;
        local_36 = local_36 + 3;
        iVar6 = iVar6 + 4;
      } while (uVar15 < *(uint *)0x1cc);
    }
    FUN_1000_0ed2();
    if ((uVar4 & 0x400) == 0) {
      *(undefined2 *)&DAT_1008_1900 = 0;
    }
    else {
      *(undefined2 *)&DAT_1008_1900 = 1;
    }
    pcVar2 = (code *)swi(0x2f);
    iVar6 = (*pcVar2)();
    if (iVar6 == 0x666) {
      *(undefined2 *)&DAT_1008_1904 = 1;
      if (*(int *)&DAT_1008_1900 == 0) {
        pcVar2 = (code *)swi(0x2f);
        (*pcVar2)();
        pcVar2 = (code *)swi(0x2f);
        (*pcVar2)();
      }
    }
    else {
      *(undefined2 *)&DAT_1008_1904 = 0;
    }
    uVar5 = 1;
  }
  return uVar5;
}


