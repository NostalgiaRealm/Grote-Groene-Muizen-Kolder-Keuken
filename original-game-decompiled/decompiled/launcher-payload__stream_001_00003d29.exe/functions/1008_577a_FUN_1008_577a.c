
/* ==== FUN_1008_577a @ 1008:577a ==== 
 * signature: undefined __cdecl16far FUN_1008_577a(void)
 * body: 1008:577a-1008:6c65
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl16far FUN_1008_577a(void)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  uint extraout_DX;
  int extraout_DX_00;
  uint extraout_DX_01;
  uint uVar9;
  uint extraout_DX_02;
  uint extraout_DX_03;
  uint extraout_DX_04;
  uint extraout_DX_05;
  uint extraout_DX_06;
  uint extraout_DX_07;
  uint extraout_DX_08;
  uint extraout_DX_09;
  undefined2 unaff_SI;
  int iVar10;
  uint uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  int unaff_SS;
  bool bVar15;
  long lVar16;
  undefined4 uVar17;
  char local_11bc [1024];
  char local_dbc [1024];
  undefined1 local_9bc [256];
  byte local_8bc;
  undefined1 local_74c [256];
  undefined1 local_64c [256];
  undefined1 local_54c [256];
  undefined1 local_44c [256];
  char local_34c [256];
  char local_24c [256];
  char local_14c [256];
  uint local_4c;
  uint local_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  char *local_42;
  int local_40;
  undefined2 local_3e;
  int local_3c;
  char *local_3a;
  int local_36;
  int local_34;
  uint local_32;
  uint local_30;
  uint local_2e;
  int local_2c;
  uint local_2a;
  uint local_28;
  uint local_26;
  int local_24;
  undefined4 local_22;
  uint local_1e;
  int local_1c;
  uint local_1a;
  uint local_18;
  undefined2 local_16;
  undefined2 local_14;
  byte local_12;
  byte local_11;
  undefined2 local_10;
  int local_e;
  undefined4 local_c;
  uint local_8;
  uint local_6;
  uint local_4;
  
  local_e = 0;
  local_1c = 0;
  local_1e = 0;
  local_11 = *(byte *)(DAT_1018_00f4 + 1);
  local_12 = *(byte *)(DAT_1018_00f4 + 2);
  iVar6 = FUN_1010_428a(CONCAT11((char)(DAT_1018_00f4 + 2 >> 8),local_11));
  if (iVar6 != 0) {
    return -2;
  }
  FUN_1010_1e46(DAT_1018_001a,DAT_1018_001c,0x7106,0x1010);
  FUN_1008_c2fe();
  FUN_1008_a494(local_14c);
  iVar6 = DAT_1018_00f6 + (-(uint)(0xffd8 < DAT_1018_00f4) & 0x8c);
  local_26 = *(uint *)(DAT_1018_00f4 + 0x27);
  local_24 = *(int *)(DAT_1018_00f4 + 0x29);
  iVar6 = DAT_1018_00f6 + (-(uint)(0xfff0 < DAT_1018_00f4) & 0x8c);
  local_2a = *(uint *)(DAT_1018_00f4 + 0xf);
  uVar9 = *(uint *)(DAT_1018_00f4 + 0x11);
  local_2c = 0;
  local_2e = 0;
  local_30 = 0;
  local_32 = 0;
  local_28 = uVar9;
  if ((((DAT_1018_045a & 0x40) != 0) && ((local_12 & 0x48) == 0)) && ((local_11 & 0x40) == 0)) {
    local_1c = 1;
    if ((local_24 != 0 || local_26 != 0) &&
       ((local_6 = FUN_1010_3ca8(local_14c), local_4 = uVar9, local_6 != 0xffff || (uVar9 != 0xffff)
        ))) {
      uVar11 = FUN_1010_3e3a(local_6,uVar9,0,0,2);
      local_c = CONCAT22(local_c._2_2_,(uint)local_c);
      if ((local_2a == uVar11) &&
         (local_c = CONCAT22(local_c._2_2_,(uint)local_c), local_28 == uVar9)) {
        puVar4 = (undefined2 *)((int)_DAT_1018_052a + 0x78);
        local_c = (*(code *)*puVar4)(0x1010,0,0,0);
        FUN_1010_3e3a(local_6,local_4,0,0,0);
        lVar16 = local_c;
        while( true ) {
          local_c = lVar16;
          iVar6 = FUN_1010_3d6e(local_6,local_4,DAT_1018_08dc,_DAT_1018_08de,0x7800);
          if (iVar6 < 1) break;
          puVar4 = (undefined2 *)((int)_DAT_1018_052a + 0x78);
          lVar16 = (*(code *)*puVar4)(0x1010,iVar6,DAT_1018_08dc,_DAT_1018_08de);
        }
        if (local_c == CONCAT22(local_24,local_26)) {
          local_1e = 1;
        }
      }
      FUN_1010_3fb6(local_6,local_4);
    }
    iVar6 = DAT_1018_00f6 + (-(uint)(0xffec < DAT_1018_00f4) & 0x8c);
    local_c._0_2_ = *(uint *)(DAT_1018_00f4 + 0x13);
    local_c._2_2_ = *(uint *)(DAT_1018_00f4 + 0x15);
    if (((local_11 & 1) != 0) && (local_c._2_2_ != 0 || (uint)local_c != 0)) {
      iVar6 = DAT_1018_00f6 + (-(uint)(0xffe8 < DAT_1018_00f4) & 0x8c);
      local_48 = *(undefined2 *)(DAT_1018_00f4 + 0x17);
      local_46 = *(undefined2 *)(DAT_1018_00f4 + 0x19);
      iVar6 = DAT_1018_00f6 + (-(uint)(0xffe4 < DAT_1018_00f4) & 0x8c);
      local_44 = *(undefined2 *)(DAT_1018_00f4 + 0x1b);
      local_42 = (char *)*(undefined2 *)(DAT_1018_00f4 + 0x1d);
      iVar6 = DAT_1018_00f6 + (-(uint)(0xffe0 < DAT_1018_00f4) & 0x8c);
      local_40 = *(undefined2 *)(DAT_1018_00f4 + 0x1f);
      local_3e = *(undefined2 *)(DAT_1018_00f4 + 0x21);
      iVar6 = DAT_1018_00f6 + (-(uint)(0xffdc < DAT_1018_00f4) & 0x8c);
      local_3c = *(undefined2 *)(DAT_1018_00f4 + 0x23);
      local_3a = (char *)*(undefined2 *)(DAT_1018_00f4 + 0x25);
      local_4c = (uint)local_c;
      local_4a = local_c._2_2_;
      iVar6 = FUN_1010_5494(0,0,local_14c);
      if (iVar6 == 0) {
        local_1e = 1;
      }
    }
  }
  iVar6 = FUN_1010_41aa(local_14c);
  if (iVar6 == 0) {
    local_42 = local_14c;
    local_40 = unaff_SS;
  }
  else {
    local_42 = (char *)0x0;
    local_40 = 0;
  }
  if (((local_11 & 0x18) == 0x18) && (local_40 != 0 || local_42 != (char *)0x0)) {
    FUN_1010_1e46(DAT_1018_001a,DAT_1018_001c,0x7128,0x1010);
    local_1e = 1;
  }
  if (DAT_1018_0520 != '\x01') {
    FUN_1008_bc9e(local_14c);
  }
  iVar6 = DAT_1018_00f6 + (-(uint)(0xffd4 < DAT_1018_00f4) & 0x8c);
  local_22._0_2_ = (char *)FUN_1008_c430(DAT_1018_00f4 + 0x2b,iVar6);
  local_8 = DAT_1018_05ae;
  for (uVar9 = DAT_1018_05ae; local_22._2_2_ = iVar6, uVar9 != 0; uVar9 = uVar9 - 1) {
    local_22._0_2_ = (char *)FUN_1008_c430((char *)local_22,iVar6);
  }
  FUN_1008_a494(local_24c);
  iVar10 = local_1c;
  if (((DAT_1018_0520 == '\x01') && ((local_11 & 4) == 0)) || ((local_11 & 0x40) == 0)) {
    if (((DAT_1018_0520 == '\x01') && ((local_11 & 4) == 0)) || ((local_11 & 1) != 0)) {
      local_e = 1;
    }
    if (DAT_1018_0520 == '\x01') {
      FUN_1008_2a44(local_dbc);
    }
    else {
      FUN_1010_585c(local_dbc);
    }
  }
  else {
    local_22._0_2_ = (char *)FUN_1008_c430((char *)local_22,local_22._2_2_);
    local_22._2_2_ = iVar6;
    FUN_1008_a494(local_dbc);
    iVar7 = FUN_1000_03ca(local_dbc);
    if ((iVar7 == 0) || (iVar7 = FUN_1000_03ca(local_dbc), iVar7 == 0)) {
      local_1c = 1;
      iVar10 = 1;
    }
  }
  uVar13 = 0x1008;
  local_3e = FUN_1008_c0ee(local_dbc);
  local_3c = iVar6;
  if (((local_11 & 0x18) != 0) && ((local_11 & 0x18) != 0x18)) {
    if (((local_11 & 2) == 0) || ((DAT_1018_09da == 0 || (DAT_1018_0456 == 0)))) {
      local_4 = 0;
    }
    else {
      local_4 = 1;
    }
    uVar13 = 0x1008;
    iVar6 = FUN_1008_c44a(local_14c);
    if (iVar6 != 0) {
      uVar13 = 0x1010;
      FUN_1010_1e46(DAT_1018_001a,DAT_1018_001c,0x72a8,0x1010);
      local_1e = 1;
    }
  }
  uVar14 = uVar13;
  if (DAT_1018_09e8 == 0 && DAT_1018_09e6 == 0) {
    if (DAT_1018_10b2 == 0) {
      if (((local_11 & 0x20) == 0) && (*(int *)((int)_DAT_1018_052a + 0x20) == 0)) {
        if (DAT_1018_0a0e != 0) {
          uVar14 = 0x1088;
          DESTROYWINDOW(uVar13,DAT_1018_0a0e);
          DAT_1018_0a0e = 0;
        }
        uVar13 = DAT_1018_09d8;
        DAT_1018_10b2 = CREATEDIALOG(uVar14,0x218e,0x1008,DAT_1018_044c,0x602,0);
        FUN_1010_24e6(DAT_1018_10b2,2,uVar13);
        SHOWWINDOW(0x1010,5);
        uVar14 = 0x1088;
        ENABLEWINDOW(0x1088,0);
      }
    }
    else {
      uVar14 = 0x1088;
      INVALIDATERGN(uVar13,0,0,DAT_1018_10b2,unaff_SI);
    }
  }
  iVar6 = (int)DAT_1018_0522;
  uVar13 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
  if (local_1e == 0) {
    if (iVar10 == 0) {
      uVar11 = *(uint *)(iVar6 + 0xc);
      uVar9 = *(uint *)(iVar6 + 0xe);
      local_6 = uVar11;
      local_4 = uVar9;
    }
    else {
      uVar11 = *(uint *)(iVar6 + 0x34);
      uVar9 = *(uint *)(iVar6 + 0x36);
      local_6 = uVar11;
      local_4 = uVar9;
    }
  }
  else {
    uVar9 = *(uint *)(iVar6 + 0x3a);
    uVar11 = *(uint *)(iVar6 + 0x38);
  }
  LSTRCPY(uVar14,uVar11,uVar9,local_11bc);
  iVar6 = LSTRLEN(0x1088,local_11bc);
  local_3a = local_11bc + iVar6;
  iVar6 = DAT_1018_00f6 + (-(uint)(0xffd4 < DAT_1018_00f4) & 0x8c);
  pcVar8 = (char *)FUN_1008_c430(DAT_1018_00f4 + 0x2b,iVar6);
  local_22 = (char *)CONCAT22(iVar6,pcVar8);
  FUN_1008_c142(&local_22);
  if (*local_22 == '\0') {
    uVar13 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
    uVar14 = 0x1088;
    LSTRCAT(0x1008,*(undefined2 *)((int)DAT_1018_0522 + 0x10),
            *(undefined2 *)((int)DAT_1018_0522 + 0x12),local_11bc);
  }
  else {
    iVar6 = LSTRLEN(0x1008,local_11bc);
    uVar14 = 0x1008;
    FUN_1008_a494(local_11bc + iVar6);
  }
  LSTRCAT(uVar14,0x72aa,0x1010,local_11bc);
  LSTRLEN(0x1088,local_11bc);
  uVar13 = 0x1088;
  LSTRCPY(0x1088,local_14c,unaff_SS,local_34c);
  if (DAT_1018_09e8 == 0 && DAT_1018_09e6 == 0) {
    pcVar8 = local_34c;
    iVar6 = DAT_1018_10b2;
    uVar14 = GETDLGITEM(0x1088,0xef5);
    uVar13 = 0x1008;
    FUN_1008_9c28(uVar14,iVar6,pcVar8);
  }
  uVar14 = 0x1088;
  iVar6 = unaff_SS;
  LSTRCAT(uVar13,local_34c,unaff_SS,local_11bc);
  uVar9 = extraout_DX;
  if (((local_11 & 0x20) == 0) && (*(int *)((int)_DAT_1018_052a + 0x20) == 0)) {
    FUN_1010_5b96(local_11bc);
    uVar14 = 0x1010;
    iVar6 = 0x5e0b;
    FUN_1010_4ab4();
  }
  if (local_1e != 0) {
    if (local_e != 0) {
      FUN_1010_3818(local_dbc);
    }
    if ((((local_11 & 2) != 0) && (DAT_1018_09da != 0)) && (DAT_1018_0456 != 0)) {
      if ((local_11 & 4) == 0) {
        FUN_1008_b61a(local_14c);
      }
      FUN_1008_7098(local_14c);
    }
    uVar13 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
    iVar6 = (int)_DAT_1018_052a;
    if ((*(uint *)(iVar6 + 0x24) & 1) == 0) {
      return 0;
    }
    puVar1 = (uint *)(iVar6 + 0x10);
    uVar9 = *puVar1;
    *puVar1 = *puVar1 + local_2a;
    *(int *)(iVar6 + 0x12) = *(int *)(iVar6 + 0x12) + local_28 + (uint)CARRY2(uVar9,local_2a);
    return 0;
  }
  uVar13 = (undefined2)((ulong)_DAT_1018_051c >> 0x10);
  if (((*_DAT_1018_051c == '\0') && (DAT_1018_0520 != '\x01')) &&
     (((local_11 & 4) == 0 && (DAT_1018_08f4 == 0)))) {
    LSTRCPY(uVar14,local_14c,unaff_SS,(char *)_DAT_1018_051c);
    iVar6 = extraout_DX_00;
    pcVar8 = (char *)FUN_1008_c0ee(DAT_1018_051c,DAT_1018_051e,uVar13);
    local_22 = (char *)CONCAT22(iVar6,pcVar8);
    uVar14 = 0x1088;
    LSTRCPY(0x1008,0x72ae,0x1010,pcVar8);
    uVar9 = extraout_DX_01;
  }
  if ((local_11 & 0x40) == 0) {
    uVar14 = 0x1010;
    local_c._0_2_ = FUN_1010_3ca8(local_dbc);
    local_c._2_2_ = uVar9;
    if ((int)uVar9 < 0) {
      FUN_1010_276c(local_14c);
      return -2;
    }
    if (local_1c == 0) {
      iVar10 = DAT_1018_00f6 + (-(uint)(0xfff8 < DAT_1018_00f4) & 0x8c);
      iVar7 = DAT_1018_00f6 + (-(uint)(0xfffc < DAT_1018_00f4) & 0x8c);
      puVar1 = (uint *)(DAT_1018_00f4 + 3);
      local_1a = *(uint *)(DAT_1018_00f4 + 7) - *puVar1;
      local_18 = (*(int *)(DAT_1018_00f4 + 9) - *(int *)(DAT_1018_00f4 + 5)) -
                 (uint)(*(uint *)(DAT_1018_00f4 + 7) < *puVar1);
      uVar9 = *(uint *)(DAT_1018_00f4 + 3);
      bVar15 = CARRY2(uVar9,DAT_1018_10b6);
      iVar10 = *(int *)(DAT_1018_00f4 + 5) + DAT_1018_10b8;
      uVar13 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      iVar7 = (int)_DAT_1018_052a;
      *(int *)(iVar7 + 4) = uVar9 + DAT_1018_10b6;
      *(int *)(iVar7 + 6) = iVar10 + (uint)bVar15;
      uVar14 = 0x1008;
      FUN_1008_c694();
    }
  }
  else {
    local_1a = local_2a;
    local_18 = local_28;
  }
  uVar13 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  iVar7 = (int)_DAT_1018_052a;
  DAT_1018_0504 = *(uint *)(iVar7 + 0x10);
  DAT_1018_0506 = *(int *)(iVar7 + 0x12);
  DAT_1018_047c = local_2a;
  DAT_1018_047e = local_28;
  uVar9 = local_28;
  iVar10 = local_1c;
  if ((local_11 & 0x40) == 0) {
    local_6 = *(uint *)(iVar7 + 0x22);
    local_4 = *(uint *)(iVar7 + 0x24);
    if (((local_12 & 0x40) != 0) || (local_1c != 0)) {
      *(byte *)(iVar7 + 0x24) = *(byte *)(iVar7 + 0x24) & 0xfe;
    }
    if (local_1c == 0) {
      uVar12 = *(undefined2 *)((int)_DAT_1018_052a + 0x14);
LAB_1008_61de:
      iVar10 = local_1c;
      FUN_1010_4e6e(uVar12,(uint)local_c,local_c._2_2_,local_1a,local_18,&local_26);
      uVar13 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      iVar7 = (int)_DAT_1018_052a;
      *(uint *)(iVar7 + 0x22) = local_6;
      *(uint *)(iVar7 + 0x24) = local_4;
      uVar9 = DAT_1018_00f6 + (-(uint)(0xfff4 < DAT_1018_00f4) & 0x8c);
      FUN_1010_3e8a((uint)local_c,local_c._2_2_,*(undefined2 *)(DAT_1018_00f4 + 0xb),
                    *(undefined2 *)(DAT_1018_00f4 + 0xd));
      if (iVar10 != 0) {
        _LCLOSE(0x1010,uVar12);
        uVar9 = extraout_DX_02;
      }
      uVar14 = 0x1010;
      FUN_1010_3fb6((uint)local_c,local_c._2_2_);
      uVar13 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      iVar7 = (int)_DAT_1018_052a;
      if ((*(char *)(iVar7 + 0x18) == '\0') && (*(int *)(iVar7 + 0x16) == 0)) goto LAB_1008_627a;
    }
    else {
      iVar10 = DAT_1018_00f6 + (-(uint)(0xfff8 < DAT_1018_00f4) & 0x8c);
      local_1a = *(uint *)(DAT_1018_00f4 + 7);
      local_18 = *(uint *)(DAT_1018_00f4 + 9);
      iVar10 = DAT_1018_00f6 + (-(uint)(0xfffc < DAT_1018_00f4) & 0x8c);
      uVar9 = *(uint *)(DAT_1018_00f4 + 3) & 0x3fff;
      iVar10 = *(int *)(DAT_1018_00f4 + 5);
      local_10 = FUN_1000_0bf6();
      local_e = iVar10;
      uVar13 = FUN_1008_6c66(uVar9 % 0x24,0);
      uVar14 = FUN_1008_6c66((int)(((ulong)uVar9 / 0x24) % 0x24),0,uVar13);
      uVar13 = FUN_1008_6c66(uVar9 / 0x510,0,uVar14);
      _WSPRINTF(0x1008,local_44c);
      if (DAT_1018_0088 == uVar9) {
        uVar11 = 0;
        if ((local_4 & 1) != 0) {
          uVar12 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
          iVar10 = (int)_DAT_1018_052a;
          puVar1 = (uint *)(iVar10 + 0x10);
          uVar9 = *puVar1;
          *puVar1 = *puVar1 + local_2a;
          piVar2 = (int *)(iVar10 + 0x12);
          *piVar2 = *piVar2 + local_28 + (uint)CARRY2(uVar9,local_2a);
        }
LAB_1008_614a:
        if (uVar11 != 0) {
LAB_1008_61a4:
          FUN_1010_3fb6((uint)local_c,local_c._2_2_,uVar13,uVar14);
          FUN_1010_3818(local_dbc);
          return -2;
        }
        FUN_1010_3fea(DAT_1018_053a,DAT_1018_053c,0);
        uVar14 = DAT_1018_053c;
        uVar12 = _LOPEN(0x1010,0,DAT_1018_053a);
        uVar13 = uVar12;
        _LREAD(0x1088,4,&local_36,unaff_SS);
        if ((local_36 != DAT_1018_0480) || (local_34 != DAT_1018_0482)) {
          uVar12 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
          FUN_1008_ba0a(*(undefined2 *)((int)DAT_1018_0522 + 0xac),
                        *(undefined2 *)((int)DAT_1018_0522 + 0xae),uVar13,uVar14);
          goto LAB_1008_61a4;
        }
        _LLSEEK(0x1088,0,local_10,local_e);
        goto LAB_1008_61de;
      }
      if ((int)DAT_1018_0088 < 0) {
        FUN_1008_2a44(DAT_1018_053a,DAT_1018_053c,0x72c4,0x1010);
      }
      else {
        FUN_1010_3818(DAT_1018_053a,DAT_1018_053c);
      }
      uVar14 = 0;
      uVar13 = 0;
      uVar11 = FUN_1010_5f60(local_44c);
      uVar12 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      DAT_1018_0088 = uVar9;
      local_8 = uVar11;
      if ((*(char *)((int)_DAT_1018_052a + 0x18) == '\0') &&
         (*(int *)((int)_DAT_1018_052a + 0x16) == 0)) goto LAB_1008_614a;
      FUN_1010_3fb6((uint)local_c,local_c._2_2_);
    }
    pcVar8 = local_dbc;
    goto LAB_1008_611e;
  }
LAB_1008_627a:
  if (((local_11 & 0x20) == 0) && (*(int *)(iVar7 + 0x20) == 0)) {
    if (local_24c[0] != '\0') {
      uVar13 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
      LSTRCPY(uVar14,*(undefined2 *)((int)DAT_1018_0522 + 0xa8),
              *(undefined2 *)((int)DAT_1018_0522 + 0xaa),local_54c);
      LSTRCAT(0x1088,local_3a,unaff_SS,local_54c);
      uVar14 = 0x1010;
      FUN_1010_5b96(local_54c);
      uVar13 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      iVar7 = (int)_DAT_1018_052a;
      if ((((*(uint *)(iVar7 + 0x24) & 1) != 0) && ((local_12 & 0x40) == 0)) && (iVar10 == 0)) {
        bVar15 = CARRY2(local_2a,DAT_1018_0504);
        iVar3 = local_28 + DAT_1018_0506;
        *(int *)(iVar7 + 0x10) = local_2a + DAT_1018_0504;
        *(int *)(iVar7 + 0x12) = iVar3 + (uint)bVar15;
      }
    }
    if (DAT_1018_09e8 == 0 && DAT_1018_09e6 == 0) {
      INVALIDATERGN(uVar14,0,0,DAT_1018_10b2,iVar6);
    }
    uVar14 = 0x1008;
    UPDATESCREEN(1);
    uVar9 = extraout_DX_03;
  }
  if (local_24c[0] != '\0') {
    LSTRCPY(uVar14,local_dbc,unaff_SS,local_44c);
    LSTRCPY(0x1088,local_dbc,unaff_SS,local_54c);
    FUN_1010_3fea(local_44c);
    FUN_1010_3fea(local_24c);
    FUN_1010_3fea(local_54c);
    uVar17 = (*DAT_1018_04b0)(0x1010,local_64c);
    uVar9 = (uint)((ulong)uVar17 >> 0x10);
    if ((int)uVar17 != 0) {
      FUN_1010_3818(local_54c);
      goto LAB_1008_63a7;
    }
  }
  local_34c[0] = '\0';
  if ((DAT_1018_0520 == '\x01') || ((local_11 & 1) == 0)) {
    iVar6 = FUN_1010_41aa(local_14c);
    if (iVar6 == 0) {
      local_1e = 1;
    }
    if ((DAT_1018_0520 == '\x01') && ((local_11 & 4) == 0)) goto LAB_1008_6928;
    if ((DAT_1018_04fd != '\0') && ((local_11 & 4) == 0)) {
      LSTRCPY(0x1010,local_14c,unaff_SS,local_34c);
      uVar9 = extraout_DX_08;
      iVar6 = FUN_1008_bd62(local_34c);
      if (iVar6 != 0) {
        local_34c[0] = '\0';
      }
    }
    if ((local_11 & 0x40) != 0) {
      FUN_1010_585c(local_11bc);
      if (iVar10 == 0) {
        uVar13 = 0x1008;
        local_8 = FUN_1008_bd62(local_dbc);
      }
      else {
        uVar13 = 0x1010;
        local_8 = FUN_1010_5f60(local_dbc);
      }
      if (local_8 != 0) {
        if (local_8 == 1) {
          pcVar8 = local_dbc;
        }
        else {
          pcVar8 = local_14c;
        }
        LSTRCPY(uVar13,pcVar8,unaff_SS,local_44c);
        FUN_1010_3fea(local_44c);
        _WSPRINTF(0x1010,local_64c);
LAB_1008_63a7:
        FUN_1008_ba0a(local_64c);
        return -2;
      }
      LSTRCPY(uVar13,local_11bc,unaff_SS,local_dbc);
      uVar9 = extraout_DX_09;
    }
    do {
      FUN_1010_386c(local_14c);
      FUN_1010_3818(local_14c);
      iVar6 = FUN_1010_3c36(local_dbc);
      iVar10 = FUN_1008_c190(local_14c);
    } while (iVar10 != 0);
    if (iVar6 != 0) {
      iVar6 = FUN_1010_5216(0,0,local_dbc);
      if (iVar6 == 0) {
        FUN_1010_3818(local_dbc);
      }
      if (iVar6 < 0) {
        return iVar6;
      }
      FUN_1010_1e46(DAT_1018_001a,DAT_1018_001c,0x72ce,0x1010);
    }
  }
  else {
    pcVar8 = (char *)FUN_1008_c0ee(local_14c);
    local_22 = (char *)CONCAT22(uVar9,pcVar8);
    LSTRCPY(0x1008,pcVar8,uVar9,local_74c);
    LSTRCPY(0x1088,local_14c,unaff_SS,local_11bc);
    ((char *)local_22)[-0x1071] = '\0';
    local_16 = 0x104;
    local_14 = 0x104;
    GETWINDOWSDIRECTORY(0x1088,0x100,local_44c);
    GETSYSTEMDIRECTORY(0x1088,0x100,local_54c);
    iVar6 = LSTRCMPI(0x1088,local_44c,unaff_SS,local_11bc);
    uVar9 = (uint)(iVar6 == 0);
    if (uVar9 == 0) {
      iVar6 = LSTRCMPI(0x1088,local_54c,unaff_SS,local_11bc);
      uVar9 = (uint)(iVar6 == 0);
    }
    local_4 = FUN_1010_4bf6(local_dbc);
    if (uVar9 == 0) {
      LSTRCPY(0x1010,local_11bc,unaff_SS,DAT_1018_08e2);
      LSTRCPY(0x1088,local_11bc,unaff_SS,DAT_1018_046e);
    }
    else {
      iVar6 = LSTRCMPI(0x1010,DAT_1018_08e2,DAT_1018_08e4,local_11bc);
      if ((iVar6 == 0) && ((local_11 & 0x40) != 0)) {
        *_DAT_1018_08e2 = '\0';
      }
      if (((DAT_1018_0456 != 0) && (DAT_1018_09ee == 0)) && (local_4 == 0)) {
        _WOWCALLPROC32(DAT_1018_0960,DAT_1018_0962,2,0,2,0,local_64c);
        iVar6 = LSTRCMPI(0x1010,local_54c,unaff_SS,DAT_1018_046e);
        if (iVar6 == 0) {
          iVar6 = LSTRCMPI(0x1088,local_64c,unaff_SS,DAT_1018_08e2);
          if (iVar6 == 0) {
            *_DAT_1018_08e2 = '\0';
          }
        }
      }
      iVar6 = LSTRCMPI(0x1088,local_44c,unaff_SS,DAT_1018_046e);
      if (iVar6 == 0) {
        FUN_1010_24b8(local_54c);
        iVar6 = LSTRCMPI(0x1010,local_54c,unaff_SS,local_44c);
        uVar9 = (uint)(iVar6 == 0);
      }
    }
    local_6 = uVar9;
    if ((local_12 & 0x20) != 0) {
      local_6 = 0;
    }
    _WSPRINTF(0x1088,local_14c);
    _WSPRINTF(0x1088,local_34c);
    if (*_DAT_1018_08e2 == '\0') {
      LSTRCPY(0x1088,local_14c,unaff_SS,local_34c);
    }
    iVar6 = 1;
    uVar13 = 0x1010;
    FUN_1010_386c(local_34c);
    if ((DAT_1018_04fd != '\0') && ((local_11 & 4) == 0)) {
      uVar13 = 0x1008;
      iVar6 = FUN_1008_bd62(local_34c);
    }
    if (iVar6 != 0) {
      local_34c[0] = '\0';
    }
    LSTRCPY(uVar13,local_dbc,unaff_SS,local_11bc);
    uVar9 = extraout_DX_04;
    pcVar8 = (char *)FUN_1008_c0ee(local_11bc);
    if ((local_11bc < pcVar8) && (pcVar8[-1] == '\\')) {
      pcVar8 = pcVar8 + -1;
    }
    *pcVar8 = '\0';
    local_8 = uVar9;
    if (local_11bc[2] == '\0') {
      LSTRCAT(0x1008,0x704e,0x1010,local_11bc);
      uVar9 = extraout_DX_05;
    }
    *DAT_1018_044e = 0;
    local_16 = 0x104;
    iVar6 = FUN_1010_41aa(local_14c);
    uVar5 = local_4;
    uVar11 = local_6;
    local_1e = (uint)(iVar6 == 0);
    do {
      local_c._0_2_ = FUN_1010_4caa(uVar5,-(uVar11 == 0) & 2,local_3e,local_3c,local_74c);
      local_c._2_2_ = uVar9;
      if (((uint)local_c & 1) != 0) {
        FUN_1008_6c88(DAT_1018_046e,DAT_1018_0470,(undefined1 *)DAT_1018_044e,DAT_1018_044e._2_2_);
      }
      if (((((uint)local_c & 8) != 0) && (((uint)local_c & 0x84) == 0)) &&
         (local_c._0_2_ = FUN_1010_4caa(uVar5,-(uVar11 == 0) & 2U | 1,local_3e,local_3c,local_74c),
         local_c._2_2_ = uVar9, ((uint)local_c & 1) != 0)) {
        FUN_1008_6c88(DAT_1018_046e,DAT_1018_0470,(undefined1 *)DAT_1018_044e,DAT_1018_044e._2_2_);
      }
      if (((((uint)local_c & 0x200) != 0) && (iVar6 = FUN_1010_41aa(local_14c), iVar6 == 0)) &&
         (iVar6 = FUN_1010_3952(local_14c), iVar6 == 0)) {
        if ((local_8bc & 0x10) == 0) {
          local_c._0_2_ = (uint)local_c | 0x80;
        }
        FUN_1010_3bf0(local_9bc);
      }
      local_8 = (uint)(((uint)local_c & 0x80) != 0);
      iVar6 = FUN_1008_c190(local_14c);
    } while (iVar6 != 0);
    local_4 = 1;
    if (((uint)local_c & 0xfe) == 0) {
      uVar11 = 1;
    }
    else {
      if (((uint)local_c & 0x80) == 0) {
        local_4 = 1;
        uVar11 = 1;
        FUN_1010_1e46(DAT_1018_001a,DAT_1018_001c,0x72d0,0x1010);
      }
      else {
        iVar6 = FUN_1010_5216(1,local_11 & 0x40,local_dbc);
        uVar11 = (uint)(iVar6 != 1);
        if (iVar6 < 0) {
          return iVar6;
        }
        FUN_1010_1e46(DAT_1018_001a,DAT_1018_001c,0x72ce,0x1010);
        local_4 = uVar11;
      }
      if (((DAT_1018_0010 != -1) || (DAT_1018_0012 != -1)) &&
         (((((uint)local_c & 0x80) == 0 && (DAT_1018_04fe == 0)) &&
          (((FILEWRITE(0x25,0x72d2,0x1010,DAT_1018_0010,DAT_1018_0012), (local_11 & 2) == 0 ||
            (DAT_1018_09da == 0)) || (uVar9 = extraout_DX_06, DAT_1018_0456 == 0)))))) {
        FILEWRITE(1,0x7096,0x1010,DAT_1018_0010,DAT_1018_0012);
        uVar9 = extraout_DX_07;
      }
      if (local_34c[0] != '\0') {
        FUN_1010_3818(local_34c);
        local_34c[0] = '\0';
      }
    }
    if (((local_11 & 0x40) == 0) && (uVar11 != 0)) {
LAB_1008_6928:
      FUN_1010_3818(local_dbc);
    }
  }
  if ((local_11 & 0x41) == 0x41) {
    uVar13 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
    iVar6 = (int)_DAT_1018_052a;
    puVar1 = (uint *)(iVar6 + 0x10);
    uVar9 = *puVar1;
    *puVar1 = *puVar1 + local_1a;
    piVar2 = (int *)(iVar6 + 0x12);
    *piVar2 = *piVar2 + local_18 + (uint)CARRY2(uVar9,local_1a);
    uVar9 = local_18;
  }
  if ((DAT_1018_09da != 0) && (DAT_1018_0456 != 0)) {
    FUN_1008_7098(local_14c);
  }
  if (((local_12 & 0x10) != 0) && (DAT_1018_0520 != '\x01')) {
    uVar13 = FUN_1000_0e4d(0x100);
    iVar6 = DAT_1018_0a40 * 4;
    uVar14 = (undefined2)((ulong)DAT_1018_0462 >> 0x10);
    iVar10 = (int)DAT_1018_0462;
    *(undefined2 *)(iVar6 + iVar10) = uVar13;
    *(uint *)(iVar6 + iVar10 + 2) = uVar9;
    uVar14 = (undefined2)((ulong)DAT_1018_0462 >> 0x10);
    uVar13 = *(undefined2 *)(DAT_1018_0a40 * 4 + (int)DAT_1018_0462 + 2);
    LSTRCPY(0x1000,local_14c,unaff_SS,*(undefined2 *)(DAT_1018_0a40 * 4 + (int)DAT_1018_0462));
    uVar14 = (undefined2)((ulong)DAT_1018_0462 >> 0x10);
    FUN_1010_3fea(*(undefined2 *)(DAT_1018_0a40 * 4 + (int)DAT_1018_0462),
                  *(undefined2 *)(DAT_1018_0a40 * 4 + (int)DAT_1018_0462 + 2),0,uVar13);
    DAT_1018_0a40 = DAT_1018_0a40 + 1;
  }
  if ((local_11 & 4) != 0) {
    return 0;
  }
  FUN_1008_b61a(local_14c);
  if (local_34c[0] == '\0') {
    return 0;
  }
  if ((((local_32 != local_2a) || (local_30 != local_28)) || (local_2e != local_26)) ||
     (local_2c != local_24)) {
    FUN_1008_b61a(local_34c);
    return 0;
  }
  pcVar8 = local_34c;
LAB_1008_611e:
  FUN_1010_3818(pcVar8);
  return 0;
}


