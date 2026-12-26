
/* ==== FUN_1008_2aa2 @ 1008:2aa2 ==== 
 * signature: undefined __cdecl16far FUN_1008_2aa2(void)
 * body: 1008:2aa2-1008:2ada;1008:2b5b-1008:3dbc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl16far FUN_1008_2aa2(void)

{
  byte *pbVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  char *pcVar8;
  undefined2 in_DX;
  int extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  int iVar9;
  char *pcVar10;
  int iVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 unaff_SS;
  bool bVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  code *pcVar17;
  undefined2 uVar18;
  undefined1 *puVar19;
  char local_f1e [1024];
  char local_b1e [1024];
  undefined1 local_71e [512];
  undefined1 local_51e [512];
  char local_31e [512];
  undefined1 local_11e [256];
  uint local_1e;
  int local_1c;
  undefined4 local_1a;
  char *local_16;
  undefined2 uVar20;
  undefined4 local_e;
  char *local_a;
  char *local_6;
  
  do {
    uVar12 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
    iVar9 = (int)_DAT_1018_052a;
    if ((*(int *)(iVar9 + 0x16) != 0) || (*(char *)(iVar9 + 0x18) != '\0')) {
      if ((*(int *)(iVar9 + 0x16) == 0) && (*(char *)(iVar9 + 0x18) == '\0')) {
        return 0;
      }
      return -2;
    }
    DAT_1018_0518 = 0;
    iVar9 = (int)((ulong)_DAT_1018_00f4 >> 0x10);
    uVar12 = 0x1008;
    uVar13 = 0x1008;
    switch(*_DAT_1018_00f4) {
    case '\0':
    case '\x12':
      iVar9 = FUN_1008_544e();
      goto LAB_1008_2b60;
    default:
      puVar19 = (undefined1 *)*(int *)((int)DAT_1018_0522 + 0x1c);
      goto LAB_1008_3d9e;
    case '\x02':
      break;
    case '\x03':
      FUN_1008_c34a();
      _local_16 = (char *)CONCAT22(DAT_1018_00f6 + (-(uint)((char *)0xfffd < DAT_1018_00f4) & 0x8c),
                                   DAT_1018_00f4 + 2);
      FUN_1008_c142(&local_16);
      FUN_1008_a4ae(local_b1e);
      pcVar3 = _local_16;
      uVar20 = (undefined2)((ulong)_local_16 >> 0x10);
      for (; *local_16 != '\0'; local_16 = local_16 + 1) {
      }
      _local_16 = pcVar3;
      FUN_1008_a4ae(local_f1e);
      uVar12 = 0x1010;
      local_1c = FUN_1010_44a0(0,local_f1e);
      if (local_1c == 2) {
        return -2;
      }
      if (local_1c == 3) goto switchD_1008_2ad6_caseD_d;
      break;
    case '\x04':
      if (DAT_1018_0520 == '\x01') goto LAB_1008_2c37;
      _local_16 = (char *)CONCAT22(iVar9 + (-(uint)((char *)0xfffd < DAT_1018_00f4) & 0x8c),
                                   DAT_1018_00f4 + 2);
      FUN_1008_c142(&local_16);
      uVar12 = 0x1008;
      FUN_1008_a4ae(local_f1e);
      if ((DAT_1018_00f4[1] & 2U) != 0) {
        iVar9 = LSTRLEN(0x1008,local_f1e);
        if ((DAT_1018_0456 == 0) || (DAT_1018_09ee != 0)) {
          uVar12 = 0x1088;
          LSTRCPY(0x1088,0x7102,0x1010,local_f1e + iVar9);
        }
        else {
          uVar12 = 0x1088;
          _WSPRINTF(0x1088,local_f1e + iVar9);
        }
      }
      iVar9 = LSTRLEN(uVar12,local_f1e);
      uVar16 = Ordinal_14(0x1088,0,0,0,0,0,0,iVar9 + 1,iVar9 + 1 >> 0xf);
      Ordinal_11(0x1088,0,0,1000,0,0x4050,0,0,0,DAT_1018_0aa4,DAT_1018_0aa6,0xffff,0xffff,uVar16);
      FUN_1008_b61a(local_f1e);
      uVar12 = 0x1008;
      break;
    case '\x05':
      uVar12 = uVar13;
      if (DAT_1018_0520 != '\x01') {
        FUN_1010_1e46(DAT_1018_001a,DAT_1018_001c,0x7106,0x1010);
        DAT_1018_08e0 = 1;
        iVar9 = DAT_1018_00f6 + (-(uint)((char *)0xfffe < DAT_1018_00f4) & 0x8c);
        local_16 = (char *)FUN_1008_c430(DAT_1018_00f4 + 1,iVar9);
        pcVar8 = (char *)FUN_1008_c430(local_16,iVar9);
        FUN_1008_a494(local_31e);
        uVar5 = _DAT_1018_08de;
        _local_16 = (char *)CONCAT22(unaff_SS,local_31e);
        _local_6 = (char *)CONCAT22(iVar9,pcVar8);
        pcVar8 = DAT_1018_08dc;
        while (pcVar3 = _local_6, *_local_6 != '\0') {
          iVar9 = (int)((ulong)_local_6 >> 0x10);
          if (local_6 == (char *)0xffff) {
            iVar9 = iVar9 + 0x8c;
          }
          _local_6 = (char *)CONCAT22(iVar9,local_6 + 1);
          *pcVar8 = *pcVar3;
          pcVar8 = pcVar8 + 1;
        }
        *pcVar8 = '\0';
        FUN_1008_a4ae(DAT_1018_08dc,_DAT_1018_08de,DAT_1018_08dc,_DAT_1018_08de,0x7800);
        uVar5 = _DAT_1018_08de;
        pcVar8 = DAT_1018_08dc;
        _local_a = (char *)((ulong)_DAT_1018_08de << 0x10);
        LSTRCPY(0x1008,DAT_1018_00f4 + 1,
                DAT_1018_00f6 + (-(uint)((char *)0xfffe < DAT_1018_00f4) & 0x8c),local_b1e);
        if (local_b1e[0] != '%') {
          LSTRCPY(0x1088,0x7108,0x1010,local_b1e);
          LSTRCAT(0x1088,DAT_1018_00f4 + 1,
                  DAT_1018_00f6 + (-(uint)((char *)0xfffe < DAT_1018_00f4) & 0x8c),local_b1e);
        }
        FUN_1008_a494(local_b1e);
        iVar9 = FUN_1010_41aa(local_b1e);
        if (((iVar9 != 0) && (DAT_1018_0520 != '\x02')) && (DAT_1018_04fe == 0)) {
          FILEWRITE(0x16,0x7110,0x1010,DAT_1018_0010,DAT_1018_0012);
        }
        pcVar3 = _local_16;
        uVar12 = 0x1010;
        if (*pcVar8 == '\0') {
          uVar20 = (undefined2)((ulong)_local_16 >> 0x10);
          local_16 = (char *)pcVar3;
          uVar13 = uVar20;
          pcVar8 = local_16;
          _local_16 = pcVar3;
          iVar9 = WRITEPRIVATEPROFILESTRING(0x1010,local_b1e,unaff_SS,0,0,0,0,pcVar8);
          uVar12 = 0x1088;
          if (iVar9 == 0) {
            FUN_1010_1e46(DAT_1018_001a,DAT_1018_001c,0x7128,0x1010,uVar13);
            uVar12 = 0x1010;
          }
        }
        else {
          while (pcVar3 = _local_16, iVar11 = (int)((ulong)_local_a >> 0x10), uVar13 = iVar11,
                pcVar10 = pcVar8, *pcVar8 != '\0') {
            for (; ((*pcVar10 != '\0' && (*pcVar10 != '=')) && (*pcVar10 != '\r'));
                pcVar10 = pcVar10 + 1) {
            }
            if ((*pcVar10 == '=') || (*pcVar10 == '\r')) {
              if (*pcVar10 == '=') {
                *pcVar10 = '\0';
                local_e = (char *)CONCAT22(iVar11,pcVar10 + 1);
                _local_a = (char *)CONCAT22(iVar11,pcVar10 + 1);
                while ((uVar7 = (undefined2)((ulong)_local_a >> 0x10), *_local_a != '\0' &&
                       (*_local_a != '\r'))) {
                  _local_a = (char *)CONCAT22(uVar7,local_a + 1);
                }
              }
              else {
                _local_a = (char *)CONCAT22(iVar11,pcVar10);
                local_e = "";
                uVar7 = iVar11;
              }
              pcVar10 = local_a;
              if (*local_a == '\r') {
                iVar11 = (int)((ulong)_local_a >> 0x10);
                _local_a = (char *)CONCAT22(iVar11,local_a + 1);
                *pcVar10 = '\0';
                while ((*_local_a == '\n' || (*_local_a == '\r'))) {
                  iVar11 = (int)((ulong)_local_a >> 0x10);
                  _local_a = (char *)CONCAT22(iVar11,local_a + 1);
                }
              }
            }
            else {
              local_e = "";
              _local_a = (char *)CONCAT22(iVar11,pcVar10);
            }
            uVar20 = (undefined2)((ulong)_local_16 >> 0x10);
            local_16 = (char *)pcVar3;
            uVar7 = uVar20;
            pcVar10 = local_16;
            _local_16 = pcVar3;
            GETPRIVATEPROFILESTRING
                      (uVar12,local_b1e,unaff_SS,0x200,local_51e,unaff_SS,0x7106,0x1010,pcVar8,
                       uVar13,pcVar10);
            pcVar3 = _local_16;
            uVar12 = (undefined2)((ulong)local_e >> 0x10);
            pcVar10 = (char *)local_e;
            if (*local_e == '\0') {
              pcVar10 = (char *)0x0;
              uVar12 = 0;
            }
            uVar20 = (undefined2)((ulong)_local_16 >> 0x10);
            local_16 = (char *)pcVar3;
            uVar18 = uVar20;
            pcVar4 = local_16;
            _local_16 = pcVar3;
            iVar9 = WRITEPRIVATEPROFILESTRING
                              (0x1088,local_b1e,unaff_SS,pcVar10,uVar12,pcVar8,uVar13,pcVar4);
            if (iVar9 == 0) {
              FUN_1010_1e46(DAT_1018_001a,DAT_1018_001c,0x7128,0x1010,uVar18,uVar7);
            }
            uVar12 = 0x1008;
            FUN_1008_b61a(local_b1e);
            pcVar8 = local_a;
          }
        }
      }
      break;
    case '\x06':
      FUN_1008_3dbe();
      uVar12 = 0x1008;
      break;
    case '\a':
      if ((DAT_1018_00f4[1] & 1U) == 0) {
        local_1c = 2 - (uint)((DAT_1018_00f4[1] & 4U) == 0);
      }
      else {
        local_1c = 3;
      }
      FUN_1008_a494(local_f1e);
      iVar9 = DAT_1018_00f6 + (-(uint)((char *)0xfffd < DAT_1018_00f4) & 0x8c);
      pcVar8 = (char *)FUN_1008_c430(DAT_1018_00f4 + 2,iVar9);
      _local_16 = (char *)CONCAT22(iVar9,pcVar8);
      FUN_1008_a494(local_51e);
      local_b1e[0] = '\0';
      if (local_f1e[0] == '\0') {
        LSTRCPY(0x1008,local_51e,unaff_SS,local_f1e);
        iVar9 = extraout_DX;
      }
      pcVar3 = _local_16;
      uVar20 = (undefined2)((ulong)_local_16 >> 0x10);
      uVar12 = uVar20;
      local_16 = (char *)pcVar3;
      uVar13 = 0x1008;
      pcVar8 = local_16;
      _local_16 = pcVar3;
      pcVar8 = (char *)FUN_1008_c430(pcVar8,uVar12);
      _local_16 = (char *)CONCAT22(iVar9,pcVar8);
      if (*_local_16 != '\0') {
        FUN_1008_a494(local_b1e);
        uVar13 = 0x1010;
        FUN_1010_3fea(local_b1e);
      }
      if (local_f1e[0] != '\0') {
        uVar13 = 0x1010;
        iVar11 = FUN_1010_6b62(local_f1e);
        if (iVar9 != 0 || iVar11 != 0) {
          uVar13 = 0x1010;
          FUN_1010_3fea(local_f1e);
        }
      }
      uVar12 = uVar13;
      if (local_b1e[0] != '\0') {
        uVar12 = 0x1000;
        FUN_1000_06ec(uVar13,local_b1e);
      }
      local_1e = Ordinal_20(uVar12,local_1c,local_b1e);
      if (0x20 < local_1e) {
        uVar12 = 0x1088;
        if ((DAT_1018_00f4[1] & 2U) != 0) {
          FUN_1008_c238(local_1e);
          uVar12 = 0x1008;
        }
        break;
      }
      _WSPRINTF(0x1088,local_31e);
      uVar12 = 0x1008;
      FUN_1008_ba0a(local_31e);
      bVar14 = DAT_1018_0520 == '\x01';
      goto LAB_1008_38da;
    case '\b':
      uVar12 = uVar13;
      if (DAT_1018_00f4[1] != '\0') {
        DAT_1018_0509 = DAT_1018_0509 + -1;
        iVar9 = 0;
        uVar5 = FUN_1000_0b8a();
        iVar9 = (iVar9 + (uint)CARRY2(uVar5,DAT_1018_0a82)) * 0x100 + DAT_1018_0a84;
        _DAT_1018_00f4 =
             (char *)CONCAT22(((undefined2 *)(uVar5 + DAT_1018_0a82))[1],
                              *(undefined2 *)(uVar5 + DAT_1018_0a82));
        return 0;
      }
      break;
    case '\t':
      if ((DAT_1018_00f4[1] & 4U) != 0) {
        FUN_1008_c34a();
      }
      if ((DAT_1018_00f4[1] & 3U) == 3) {
        iVar9 = 0;
        uVar5 = FUN_1000_0b8a();
        puVar6 = (undefined2 *)(uVar5 + DAT_1018_0a82);
        iVar9 = (iVar9 + (uint)CARRY2(uVar5,DAT_1018_0a82)) * 0x100 + DAT_1018_0a84;
        uVar12 = DAT_1018_00f6;
        *puVar6 = DAT_1018_00f4;
        puVar6[1] = uVar12;
        DAT_1018_0509 = DAT_1018_0509 + '\x01';
        if ((DAT_1018_00f4[1] & 0x10U) != 0) {
          DAT_1018_00f4[1] = DAT_1018_00f4[1] ^ 0x30;
          uVar12 = 0x1000;
          break;
        }
      }
      FUN_1008_a494(local_f1e);
      iVar9 = DAT_1018_00f6 + (-(uint)((char *)0xfffd < DAT_1018_00f4) & 0x8c);
      pcVar8 = (char *)FUN_1008_c430(DAT_1018_00f4 + 2,iVar9);
      _local_16 = (char *)CONCAT22(iVar9,pcVar8);
      uVar12 = 0x1008;
      FUN_1008_a494(local_b1e);
      iVar11 = 1;
      _local_6 = (char *)0x0;
      if ((DAT_1018_00f4[1] & 8U) == 0) {
        if (DAT_1018_0456 != 0) {
          _local_6 = (char *)(*DAT_1018_0a9e)(0x1008,0,0,0,0,local_f1e);
          if (((int)((ulong)_local_6 >> 0x10) != 0) || ((char *)0x1f < (char *)_local_6)) {
            iVar11 = 2;
          }
        }
        if (iVar11 != 2) {
          uVar12 = 0x1088;
          local_1e = LOADLIBRARY(0x1008,local_f1e);
          if (0x1f < local_1e) {
            iVar11 = 2;
          }
        }
      }
      else {
        iVar11 = 2;
        local_1e = DAT_1018_09d8;
      }
      pcVar3 = _local_6;
      if (iVar11 == 2) {
        iVar9 = (int)((ulong)_local_6 >> 0x10);
        local_6 = (char *)pcVar3;
        if (iVar9 == 0 && local_6 == (char *)0x0) {
          uVar13 = 0x1088;
          pcVar17 = (code *)GETPROCADDRESS(uVar12,local_b1e,unaff_SS);
        }
        else {
          pcVar17 = (code *)(*DAT_1018_0a8c)(uVar12,local_b1e);
          uVar13 = uVar12;
        }
        local_1a = pcVar17;
        if (pcVar17 == (code *)0x0) {
          local_1c = 0;
        }
        else {
          iVar11 = 0;
          while( true ) {
            cVar2 = *_local_16;
            uVar20 = (undefined2)((ulong)_local_16 >> 0x10);
            if (cVar2 == '\0') break;
            _local_16 = (char *)CONCAT22(uVar20,local_16 + 1);
          }
          _local_16 = (char *)CONCAT22(uVar20,local_16 + 1);
          FUN_1008_c142(&local_16);
          pcVar3 = _local_16;
          uVar20 = (undefined2)((ulong)_local_16 >> 0x10);
          uVar12 = uVar20;
          local_16 = (char *)pcVar3;
          uVar13 = 0x1008;
          pcVar8 = local_16;
          _local_16 = pcVar3;
          FUN_1008_a4ae(DAT_1018_0446,DAT_1018_0448,pcVar8,uVar12,0x7800);
          if (iVar9 == 0 && local_6 == (char *)0x0) {
            DAT_1018_0a28 = DAT_1018_0466;
            DAT_1018_0a36 = DAT_1018_0446;
            DAT_1018_0a38 = DAT_1018_0448;
            DAT_1018_0a34 = DAT_1018_0010;
            local_1c = (*(code *)local_1a)(0x1008,0xa1e,0x1018);
          }
          else {
            DAT_1018_0a56 = DAT_1018_0466;
            DAT_1018_0a58 = 0;
            DAT_1018_0a66 = DAT_1018_0010;
            DAT_1018_0a68 = DAT_1018_0012;
            uVar16 = (*DAT_1018_08f0)(0x1008,1,DAT_1018_0446,DAT_1018_0448);
            DAT_1018_0a6c = (undefined2)((ulong)uVar16 >> 0x10);
            DAT_1018_0a6a = (undefined2)uVar16;
            uVar13 = 0x1010;
            local_1c = _WOWCALLPROC32(local_1a,1,0,1,0,0xa42,0x1018);
          }
          if (((DAT_1018_00f4[1] & 8U) == 0) &&
             (DAT_1018_0466 = DAT_1018_0a28, iVar9 != 0 || local_6 != (char *)0x0)) {
            DAT_1018_0466 = DAT_1018_0a56;
          }
        }
        uVar12 = uVar13;
        if ((DAT_1018_00f4[1] & 8U) == 0) {
          if (iVar9 == 0 && local_6 == (char *)0x0) {
            uVar12 = 0x1088;
            FREELIBRARY(uVar13,local_1e);
          }
          else {
            (*DAT_1018_0440)(uVar13,local_6,iVar9);
          }
        }
      }
      if (iVar11 != 0) {
        _WSPRINTF(uVar12,local_71e);
        puVar19 = local_71e;
LAB_1008_3d9e:
        FUN_1008_ba0a(puVar19);
        return -2;
      }
      if (local_1c == 0) {
        if (1 < (DAT_1018_00f4[1] & 3U)) {
          if (((DAT_1018_00f4[1] & 3U) == 3) &&
             (DAT_1018_0509 = DAT_1018_0509 + -1, (DAT_1018_00f4[1] & 0x20U) != 0)) {
            DAT_1018_00f4[1] = DAT_1018_00f4[1] ^ 0x30;
          }
          goto switchD_1008_2ad6_caseD_d;
        }
      }
      else if ((DAT_1018_00f4[1] & 3U) == 1) {
        return -2;
      }
      break;
    case '\n':
      uVar12 = 0x1010;
      iVar9 = FUN_1010_6692(local_31e);
      goto LAB_1008_38d8;
    case '\v':
      if ((DAT_1018_0520 != '\x01') || (uVar12 = uVar13, (DAT_1018_00f4[1] & 1U) != 0)) {
        uVar12 = 0x1008;
        FUN_1008_a494(local_f1e);
        bVar14 = true;
        if ((DAT_1018_00f4[1] & 8U) != 0) {
          LSTRCPY(0x1008,local_f1e,unaff_SS,local_b1e);
          uVar12 = extraout_DX_00;
          pcVar8 = (char *)FUN_1008_c0ee(local_b1e);
          _local_16 = (char *)CONCAT22(uVar12,pcVar8);
          *_local_16 = '\0';
          FUN_1010_1dba(0x7132,0x1010,local_51e);
          LSTRCAT(0x1010,0x704e,0x1010,local_51e);
          LSTRLEN(0x1088,local_b1e);
          iVar9 = FUN_1000_03ca(local_51e);
          bVar14 = iVar9 != 0;
          FUN_1010_1dba(0x7136,0x1010,local_51e);
          LSTRCAT(0x1010,0x704e,0x1010,local_51e);
          LSTRLEN(0x1088,local_b1e);
          uVar12 = 0x1000;
          iVar9 = FUN_1000_03ca(local_51e);
          if (iVar9 == 0) {
            bVar14 = false;
          }
        }
        if (bVar14) {
          FUN_1008_c2fe();
          FUN_1010_1b66(local_f1e);
          iVar9 = DAT_1018_00f6 + (-(uint)((char *)0xfffe < DAT_1018_00f4) & 0x8c);
          uVar12 = 0x1010;
          if ((DAT_1018_00f4[1] & 4U) != 0) {
            pcVar8 = (char *)FUN_1008_c0ee(local_f1e);
            _local_16 = (char *)CONCAT22(iVar9,pcVar8);
            pcVar8[-1] = '\0';
            FUN_1010_377a(local_f1e);
            uVar12 = 0x1010;
          }
        }
      }
      break;
    case '\f':
      iVar9 = FUN_1008_a710();
LAB_1008_2b60:
      if (iVar9 != 0) {
        return iVar9;
      }
      local_1c = 0;
      uVar12 = 0x1008;
      break;
    case '\r':
switchD_1008_2ad6_caseD_d:
      iVar9 = FUN_1008_a680();
      if (iVar9 != 0) {
switchD_1008_2ad6_caseD_18:
        return -1;
      }
LAB_1008_2c37:
      uVar12 = 0x1008;
      break;
    case '\x0f':
      if (DAT_1018_0520 != '\x01') {
        DAT_1018_0aa6 = 0;
        DAT_1018_0aa4 = 0;
        if (DAT_1018_0486 != 0 || DAT_1018_0484 != 0) {
          uVar16 = Ordinal_21(0x1008,0x3ec,0x712a,0x1010,DAT_1018_0484,DAT_1018_0486);
          uVar15 = Ordinal_7(0x1088,0,0,uVar16,uVar16,DAT_1018_0484,DAT_1018_0486);
          DAT_1018_0aa6 = (int)((ulong)uVar15 >> 0x10);
          DAT_1018_0aa4 = (int)uVar15;
          uVar12 = 0x1088;
          Ordinal_22(0x1088,uVar16,DAT_1018_0484,DAT_1018_0486);
        }
        if ((DAT_1018_0458 & 4) != 0) {
          uVar13 = 0xffff;
LAB_1008_385d:
          SETWINDOWPOS(uVar12,0x13,0,0,0,0,uVar13);
          uVar12 = 0x1088;
        }
      }
      break;
    case '\x10':
      if (DAT_1018_0520 != '\x01') {
        if (DAT_1018_0aa6 != 0 || DAT_1018_0aa4 != 0) {
          uVar12 = 0x1088;
          Ordinal_8(0x1008,DAT_1018_0aa4,DAT_1018_0aa6);
        }
        if ((DAT_1018_0458 & 4) != 0) {
          uVar13 = 0xfffe;
          goto LAB_1008_385d;
        }
      }
      break;
    case '\x11':
      if (DAT_1018_0520 != '\x01') {
        FUN_1008_a494(local_f1e);
        FUN_1008_bc9e(local_f1e);
        uVar12 = 0x1008;
      }
      break;
    case '\x14':
      uVar12 = 0x1008;
      iVar9 = FUN_1008_715a();
LAB_1008_38d8:
      bVar14 = iVar9 == 0;
LAB_1008_38da:
      if (!bVar14) {
        return -2;
      }
      break;
    case '\x15':
      FUN_1008_4dc2();
      uVar12 = 0x1008;
      break;
    case '\x16':
      FUN_1008_2a44(local_f1e);
      uVar12 = FUN_1008_c0ee(local_f1e);
      FUN_1010_1e46(DAT_1018_00f4 + 1,
                    DAT_1018_00f6 + (-(uint)((char *)0xfffe < DAT_1018_00f4) & 0x8c),uVar12,in_DX);
      uVar16 = LSTRLEN(0x1010,local_f1e);
      uVar13 = (undefined2)((ulong)uVar16 >> 0x10);
      uVar12 = FUN_1000_0e4d((int)uVar16 + 1);
      uVar5 = (uint)DAT_1018_10b4;
      uVar7 = (undefined2)((ulong)DAT_1018_0a0a >> 0x10);
      iVar9 = (int)DAT_1018_0a0a;
      *(undefined2 *)(uVar5 * 4 + iVar9) = uVar12;
      *(undefined2 *)(uVar5 * 4 + iVar9 + 2) = uVar13;
      LSTRCPY(0x1000,local_f1e,unaff_SS,
              *(undefined2 *)((uint)DAT_1018_10b4 * 4 + (int)DAT_1018_0a0a));
      DAT_1018_10b4 = DAT_1018_10b4 + 1;
      uVar12 = 0x1088;
      break;
    case '\x17':
      if (DAT_1018_00f4[6] == '\0') {
        uVar12 = uVar13;
        if ((DAT_1018_00f4[1] & 2U) == 0) {
          SNDPLAYSOUND(0x1008,0,0);
          DAT_1018_0444 = 0;
          uVar12 = 0x1088;
        }
      }
      else {
        FUN_1008_a494(local_f1e);
        uVar12 = 0x1010;
        FUN_1010_3fea(local_f1e);
        if ((DAT_1018_00f4[1] & 2U) == 0) {
          SNDPLAYSOUND(0x1010,-((DAT_1018_00f4[1] & 1U) != 0) & 8U | 3,local_f1e);
          DAT_1018_0444 = 1;
          uVar12 = 0x1088;
        }
        else {
          if (DAT_1018_051a == 0) {
            uVar12 = 0x1088;
            DAT_1018_051a = LOADLIBRARY(0x1010,0x7142);
          }
          if (0x1f < DAT_1018_051a) {
            pcVar17 = (code *)GETPROCADDRESS(uVar12,0x714e,0x1010);
            uVar12 = 0x1088;
            if (pcVar17 != (code *)0x0) {
              iVar9 = (*(code *)pcVar17)(0x1088,DAT_1018_044c,DAT_1018_0a10,0x102,0x5000,local_f1e);
              uVar7 = 0;
              uVar12 = FUN_1000_0b96((long)*(int *)(DAT_1018_00f4 + 2) * (long)DAT_1018_09ea,0x280,0
                                    );
              uVar13 = FUN_1000_0b96((long)*(int *)(DAT_1018_00f4 + 4) * (long)DAT_1018_09ec,0x1e0,0
                                    );
              SETWINDOWPOS(0x1000,0x11,0,0,uVar13,uVar12,uVar7);
              uVar12 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
              if ((DAT_1018_00f4[1] & 1U) == 0) {
                pbVar1 = (byte *)((int)_DAT_1018_052a + 0x26);
                *pbVar1 = *pbVar1 & 0xfb;
              }
              else {
                pbVar1 = (byte *)((int)_DAT_1018_052a + 0x26);
                *pbVar1 = *pbVar1 | 4;
              }
              uVar12 = 0x1088;
              if (iVar9 != 0) {
                SENDMESSAGE(0x1088,0,0,0,0x806);
                uVar12 = 0x1088;
              }
            }
          }
        }
      }
      break;
    case '\x18':
    case '?':
      goto switchD_1008_2ad6_caseD_18;
    case '\x19':
      FUN_1008_4596();
      uVar12 = 0x1008;
      break;
    case '\x1a':
      if (DAT_1018_0520 != '\x01') {
        FUN_1008_4858();
        uVar12 = 0x1008;
      }
      break;
    case '\x1b':
      while (*_DAT_1018_00f4 == '\x1b') {
        _DAT_1018_00f4 =
             (char *)CONCAT22(DAT_1018_00f6 + (-(uint)((char *)0xfffe < DAT_1018_00f4) & 0x8c),
                              DAT_1018_00f4 + 1);
      }
      DAT_1018_0518 = 0;
      return 0;
    case '\x1c':
      if ((DAT_1018_0520 != '\x01') &&
         (((DAT_1018_0010 != -1 || (uVar12 = uVar13, DAT_1018_0012 != -1)) &&
          (uVar12 = uVar13, DAT_1018_04fe == 0)))) {
        FUN_1008_a494(local_f1e);
        pcVar8 = local_f1e;
        uVar12 = unaff_SS;
        uVar13 = unaff_SS;
        iVar9 = DAT_1018_0010;
        uVar7 = LSTRLEN(0x1008,pcVar8);
        FILEWRITE(uVar7,uVar12,pcVar8,uVar13,iVar9);
        uVar12 = 0x1010;
      }
      break;
    case '\x1d':
      uVar12 = uVar13;
      if (DAT_1018_0520 != '\x01') {
        FUN_1008_a494(local_f1e);
        iVar9 = DAT_1018_00f6 + (-(uint)((char *)0xfffe < DAT_1018_00f4) & 0x8c);
        pcVar8 = (char *)FUN_1008_c430(DAT_1018_00f4 + 1,iVar9);
        _local_16 = (char *)CONCAT22(iVar9,pcVar8);
        FUN_1008_a494(local_b1e);
        LSTRCPY(0x1008,local_f1e,unaff_SS,local_51e);
        FUN_1010_24b8(local_51e);
        LSTRCAT(0x1010,0x704e,0x1010,local_51e);
        LSTRCAT(0x1088,local_b1e,unaff_SS,local_51e);
        FUN_1000_010e(local_11e);
        FUN_1000_06ec(0x1000,0x704e,0x1010);
        FUN_1010_3c36(local_f1e);
        FUN_1000_06ec(0x1010,local_11e);
        uVar12 = 0x1000;
      }
      break;
    case '\x1e':
      if (DAT_1018_00f4[1] != '\0') {
        if (DAT_1018_00f4[1] == '\x01') {
          DAT_1018_04fe = 1;
          break;
        }
        FUN_1010_5922();
        FUN_1008_a494(DAT_1018_051c,DAT_1018_051e,DAT_1018_00f4 + 2,
                      DAT_1018_00f6 + (-(uint)((char *)0xfffd < DAT_1018_00f4) & 0x8c));
        FUN_1008_2a44(DAT_1018_04ba,DAT_1018_04bc,0x713a,0x1010);
        FUN_1008_ba6c(DAT_1018_04ba,DAT_1018_04bc);
      }
      DAT_1018_04fe = 0;
      uVar12 = 0x1008;
    }
    UPDATEWINDOW(uVar12,DAT_1018_044c);
    UPDATESCREEN(0);
    in_DX = extraout_DX_01;
    FUN_1008_a41c();
  } while( true );
}


