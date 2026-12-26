
/* ==== WISEMAIN @ 1008:001e ==== 
 * signature: undefined __stdcall16far WISEMAIN(void)
 * body: 1008:001e-1008:1792
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far
WISEMAIN(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
        undefined2 *param_5,char *param_6,uint param_7,undefined2 *param_8,undefined2 param_9)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint extraout_DX;
  undefined2 extraout_DX_00;
  uint extraout_DX_01;
  uint uVar8;
  uint uVar9;
  uint extraout_DX_02;
  uint extraout_DX_03;
  undefined2 extraout_DX_04;
  char *extraout_DX_05;
  uint extraout_DX_06;
  uint extraout_DX_07;
  uint extraout_DX_08;
  uint extraout_DX_09;
  uint extraout_DX_10;
  uint extraout_DX_11;
  undefined2 *puVar10;
  undefined2 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar17;
  long lVar18;
  code *pcVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined2 uVar22;
  uint uVar23;
  undefined1 local_28c [256];
  char local_18c [256];
  undefined2 local_8c;
  undefined2 local_8a;
  undefined2 local_88;
  undefined2 local_86;
  undefined2 local_84;
  undefined2 local_82;
  char *local_74;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined1 local_2a [4];
  undefined2 local_26;
  undefined4 local_18;
  int local_12;
  undefined4 local_10;
  char *local_c;
  uint local_a;
  int local_8;
  char *local_6;
  uint local_4;
  
  local_42 = 0x253a;
  local_40 = 0x1008;
  local_3e = 0;
  local_3c = 0;
  local_3a = DAT_1018_09d8;
  local_44 = 0;
  local_38 = 0;
  local_36 = 0;
  local_34 = 0x10;
  local_30 = 0;
  local_32 = 0;
  local_2e = 0x6fb4;
  local_2c = 0x1010;
  REGISTERCLASS(unaff_CS,&local_44);
  uVar15 = (undefined2)((ulong)param_5 >> 0x10);
  puVar10 = (undefined2 *)param_5;
  *param_5 = 1;
  puVar10[1] = 0;
  _DAT_1018_052a = (undefined2 *)CONCAT22(param_9,param_8);
  DAT_1018_044c = *param_8;
  DAT_1018_0a10 = param_8[1];
  DAT_1018_09ea = param_8[0xd];
  DAT_1018_09ec = param_8[0xe];
  _DAT_1018_0458 = param_8[0x11];
  DAT_1018_045a = param_8[0x12];
  DAT_1018_09fc = param_8[0x36];
  DAT_1018_09fe = param_8[0x37];
  DAT_1018_0452 = param_8[0x15];
  DAT_1018_0454 = param_8[0x16];
  uVar3 = DAT_1018_0a10;
  GETMODULEFILENAME(0x1088,0x100,local_18c,unaff_SS);
  if (local_18c[0] < 'C') {
    DAT_1018_0018 = 0;
  }
  uVar23 = extraout_DX;
  DAT_1018_08dc = (char *)FUN_1000_0e4d(0x7800,uVar3);
  _DAT_1018_08de = uVar23;
  DAT_1018_0a16._0_2_ = FUN_1000_0e4d(0x7800);
  DAT_1018_0a16._2_2_ = uVar23;
  DAT_1018_0446 = FUN_1000_0e4d(0x7800);
  DAT_1018_0448 = uVar23;
  DAT_1018_05b4 = FUN_1000_0e4d(0x109a);
  DAT_1018_05b6 = uVar23;
  DAT_1018_0476 = FUN_1000_0e4d(64000);
  DAT_1018_0478 = uVar23;
  pcVar1 = (char *)FUN_1000_0e4d(0x100);
  DAT_1018_08d8 = (char *)CONCAT22(uVar23,pcVar1);
  puVar2 = (undefined1 *)FUN_1000_0e4d(0x100);
  DAT_1018_0a7e = (undefined1 *)CONCAT22(uVar23,puVar2);
  puVar2 = (undefined1 *)FUN_1000_0e4d(0x100);
  _DAT_1018_10bc = (undefined1 *)CONCAT22(uVar23,puVar2);
  puVar2 = (undefined1 *)FUN_1000_0e4d(0x40);
  _DAT_1018_09f8 = (undefined1 *)CONCAT22(uVar23,puVar2);
  puVar2 = (undefined1 *)FUN_1000_0e4d(0x200);
  _DAT_1018_10c2 = (undefined1 *)CONCAT22(uVar23,puVar2);
  DAT_1018_08ec = FUN_1000_0e4d(0x100);
  DAT_1018_08ee = uVar23;
  DAT_1018_04ba = FUN_1000_0e4d(0x100);
  DAT_1018_04bc = uVar23;
  puVar2 = (undefined1 *)FUN_1000_0e4d(0x100);
  _DAT_1018_051c = (undefined1 *)CONCAT22(uVar23,puVar2);
  *_DAT_1018_051c = 0;
  DAT_1018_10ac = FUN_1000_0e4d(0x100);
  DAT_1018_10ae = uVar23;
  DAT_1018_053a = FUN_1000_0e4d(0x100);
  DAT_1018_053c = uVar23;
  DAT_1018_0a98 = FUN_1000_0e4d(0x100);
  DAT_1018_0a9a = uVar23;
  uVar3 = FUN_1000_0e4d(0x200);
  DAT_1018_0a0a = CONCAT22(uVar23,uVar3);
  FUN_1000_05fe(uVar3,uVar23,0,0x200);
  DAT_1018_0a82 = FUN_1000_0e4d(0x80);
  DAT_1018_0a84 = uVar23;
  *_DAT_1018_10c2 = 0;
  *_DAT_1018_10bc = *_DAT_1018_10c2;
  *DAT_1018_0a7e = *_DAT_1018_10bc;
  uVar3 = FUN_1000_0e4d(0x400);
  DAT_1018_0540 = CONCAT22(uVar23,uVar3);
  FUN_1000_05fe(uVar3,uVar23,0,0x400);
  DAT_1018_08e2 = FUN_1000_0e4d(0x104);
  DAT_1018_08e4 = uVar23;
  DAT_1018_046e = FUN_1000_0e4d(0x104);
  DAT_1018_0470 = uVar23;
  DAT_1018_044e._0_2_ = FUN_1000_0e4d(0x104);
  DAT_1018_044e._2_2_ = uVar23;
  DAT_1018_0462._0_2_ = FUN_1000_0e4d(0x1000);
  iVar14 = 0;
  uVar3 = 0x1000;
  DAT_1018_0462._2_2_ = uVar23;
  do {
    uVar3 = LOADBITMAP(uVar3,*(undefined1 *)(iVar14 + 0x8a),0);
    *(undefined2 *)(iVar14 * 2 + 0x50e) = uVar3;
    iVar14 = iVar14 + 1;
    uVar3 = 0x1088;
  } while (iVar14 < 5);
  iVar14 = 0;
  do {
    uVar3 = DAT_1018_09d8;
    uVar4 = LOADBITMAP(0x1088,*(undefined1 *)(iVar14 + 0x90),0);
    *(undefined2 *)(iVar14 * 2 + 0xa86) = uVar4;
    iVar14 = iVar14 + 1;
  } while (iVar14 < 3);
  FUN_1010_353c(uVar3);
  iVar14 = 0x1010;
  uVar3 = 0x1000;
  uVar23 = 0x305;
  uVar5 = FUN_1000_0bf6();
  if (((uVar5 & 3) == 2) || ((DAT_1018_09da != 0 && ((uVar5 & 3) == 1)))) {
    DAT_1018_0502 = 1;
  }
  if ((_DAT_1018_0458 & 0x10) != 0) {
    iVar14 = 3;
    uVar23 = 0x45;
    uVar3 = 0x1010;
    iVar6 = FUN_1010_6308(0x5ce,0x1018,0x45,3);
    if (iVar6 != 0) {
      return 0;
    }
  }
  lVar18 = CONCAT22(DAT_1018_04b2,DAT_1018_04b0);
  if ((_DAT_1018_0458 & 0x8000) != 0) {
    iVar14 = FUN_1010_6308(0x46a,0x1018,0x48,4);
    if (iVar14 != 0) {
      return 0;
    }
    uVar23 = DAT_1018_046a;
    iVar14 = DAT_1018_046c;
    DAT_1018_05c4 = LOADLIBRARY(0x1010,DAT_1018_046a);
    lVar18 = CONCAT22(DAT_1018_04b2,DAT_1018_04b0);
    if (0x1f < DAT_1018_05c4) {
      uVar23 = DAT_1018_05c4;
      lVar18 = GETPROCADDRESS(0x1088,0x6fc0,0x1010);
    }
    pcVar19 = (code *)CONCAT22(DAT_1018_09e8,DAT_1018_09e6);
    uVar3 = 0x1088;
    uVar20 = 0;
    if (lVar18 == 0) goto LAB_1008_038b;
  }
  DAT_1018_04b2 = (undefined2)((ulong)lVar18 >> 0x10);
  DAT_1018_04b0 = (undefined2)lVar18;
  if ((DAT_1018_045a & 2) != 0) {
    uVar3 = 0x1010;
    iVar6 = FUN_1010_6308(0x5c6,0x1018,0x4a,5,uVar23,iVar14);
    lVar18 = CONCAT22(DAT_1018_04b2,DAT_1018_04b0);
    if (iVar6 != 0) {
      return 0;
    }
  }
  DAT_1018_04b2 = (undefined2)((ulong)lVar18 >> 0x10);
  DAT_1018_04b0 = (undefined2)lVar18;
  iVar6 = 0;
  uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  if (((undefined2 *)_DAT_1018_052a)[0x22] != 0 || ((undefined2 *)_DAT_1018_052a)[0x21] != 0) {
    iVar14 = FUN_1010_6308(0x472,0x1018,0x4b,6,uVar23,iVar14);
    if (iVar14 != 0) {
      return 0;
    }
    iVar14 = DAT_1018_0472;
    iVar13 = DAT_1018_0474;
    DAT_1018_04c2 = LOADLIBRARY(0x1010,DAT_1018_0472);
    pcVar19 = (code *)CONCAT22(DAT_1018_09e8,DAT_1018_09e6);
    if ((DAT_1018_04c2 != 0) &&
       (iVar14 = DAT_1018_04c2, pcVar19 = (code *)GETPROCADDRESS(0x1088,0x6fc4,0x1010),
       pcVar19 != (code *)0x0)) {
      iVar6 = 1;
    }
    DAT_1018_09e8 = (undefined2)((ulong)pcVar19 >> 0x10);
    DAT_1018_09e6 = (code *)pcVar19;
    uVar20 = CONCAT22(DAT_1018_04b2,DAT_1018_04b0);
    uVar3 = 0x1088;
    if (iVar6 == 0) {
LAB_1008_038b:
      DAT_1018_09e8 = (undefined2)((ulong)pcVar19 >> 0x10);
      DAT_1018_09e6 = (code *)pcVar19;
      DAT_1018_04b2 = (undefined2)((ulong)uVar20 >> 0x10);
      DAT_1018_04b0 = (undefined2)uVar20;
      FUN_1008_ba0a(DAT_1018_0026,DAT_1018_0028);
      return 0;
    }
    DAT_1018_0a20 = DAT_1018_044c;
    iVar6 = (*pcVar19)(0x1088,0,0,0,0,0xa1e,0x1018,0,0,iVar14,iVar13);
    lVar18 = CONCAT22(DAT_1018_04b2,DAT_1018_04b0);
  }
  DAT_1018_04b2 = (undefined2)((ulong)lVar18 >> 0x10);
  DAT_1018_04b0 = (undefined2)lVar18;
  uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  if (((undefined2 *)_DAT_1018_052a)[0x24] != 0 || ((undefined2 *)_DAT_1018_052a)[0x23] != 0) {
    uVar3 = 0x1010;
    iVar14 = FUN_1010_6308(0x8fe,0x1018,0x4d,7);
    lVar18 = CONCAT22(DAT_1018_04b2,DAT_1018_04b0);
    if (iVar14 != 0) {
      return 0;
    }
  }
  DAT_1018_04b2 = (undefined2)((ulong)lVar18 >> 0x10);
  DAT_1018_04b0 = (undefined2)lVar18;
  uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  if (((undefined2 *)_DAT_1018_052a)[0x26] != 0 || ((undefined2 *)_DAT_1018_052a)[0x25] != 0) {
    uVar3 = 0x1010;
    iVar14 = FUN_1010_6308(0x8fa,0x1018,0x4e,8);
    lVar18 = CONCAT22(DAT_1018_04b2,DAT_1018_04b0);
    if (iVar14 != 0) {
      return 0;
    }
  }
  DAT_1018_04b2 = (undefined2)((ulong)lVar18 >> 0x10);
  DAT_1018_04b0 = (undefined2)lVar18;
  SETERRORMODE(uVar3,0x8000);
  iVar14 = DAT_1018_05ce;
  iVar13 = DAT_1018_05d0;
  if ((_DAT_1018_0458 & 0x10) == 0) {
    iVar14 = 0x6fcc;
    iVar13 = 0x1010;
  }
  local_4 = iVar13;
  uVar20 = LOADLIBRARY(0x1088,iVar14);
  DAT_1018_09e0 = (uint)uVar20;
  if (DAT_1018_09e0 < 0x20) {
    iVar14 = 0x1010;
    uVar20 = LOADLIBRARY(0x1088,0x6fd6);
  }
  pcVar19 = (code *)CONCAT22(DAT_1018_09e4,DAT_1018_09e2);
  DAT_1018_09e0 = (uint)uVar20;
  if (0x1f < DAT_1018_09e0) {
    pcVar19 = (code *)GETPROCADDRESS(0x1088,0x6fe2,0x1010);
    DAT_1018_10d2 = (int)((ulong)pcVar19 >> 0x10);
    DAT_1018_10d0 = (code *)pcVar19;
    pcVar19 = (code *)GETPROCADDRESS(0x1088,0x6ff0,0x1010);
    DAT_1018_09b2 = (int)((ulong)pcVar19 >> 0x10);
    DAT_1018_09b0 = (code *)pcVar19;
    pcVar19 = (code *)GETPROCADDRESS(0x1088,0x7000,0x1010);
    DAT_1018_0a92 = (undefined2)((ulong)pcVar19 >> 0x10);
    DAT_1018_0a90 = (code *)pcVar19;
    uVar20 = GETPROCADDRESS(0x1088,0x7012,0x1010);
    DAT_1018_0536 = (undefined2)((ulong)uVar20 >> 0x10);
    DAT_1018_0534 = (undefined2)uVar20;
    pcVar19 = (code *)GETPROCADDRESS(0x1088,0x7026,0x1010);
    uVar20 = CONCAT22((int)((ulong)pcVar19 >> 0x10),DAT_1018_09e0);
  }
  uVar21 = CONCAT22(DAT_1018_0016,DAT_1018_0014);
  DAT_1018_09e4 = (undefined2)((ulong)pcVar19 >> 0x10);
  DAT_1018_09e2 = (code *)pcVar19;
  DAT_1018_09e0 = (uint)uVar20;
  if (DAT_1018_10d2 != 0 || DAT_1018_10d0 != (code *)0x0) {
    iVar14 = (*DAT_1018_10d0)(0x1088,DAT_1018_0a10,iVar14,iVar13);
    DAT_1018_0460 = (uint)(iVar14 == 0);
    if ((DAT_1018_09ee != 0) || (DAT_1018_09da == 0)) {
      (*DAT_1018_0a90)(0x1088,DAT_1018_0a10);
    }
    uVar21 = GETSYSCOLOR(0x1088,0xf);
    pcVar19 = (code *)CONCAT22(DAT_1018_09e4,DAT_1018_09e2);
    uVar20 = CONCAT22((int)((ulong)uVar21 >> 0x10),DAT_1018_09e0);
  }
  DAT_1018_0016 = (undefined2)((ulong)uVar21 >> 0x10);
  DAT_1018_0014 = (undefined2)uVar21;
  DAT_1018_09e4 = (undefined2)((ulong)pcVar19 >> 0x10);
  DAT_1018_09e2 = (code *)pcVar19;
  DAT_1018_09e0 = (uint)uVar20;
  if ((iVar6 != 0) && (pcVar19 != (code *)0x0)) {
    (*pcVar19)(0x1088,0x3e,0,iVar6);
    pcVar19 = (code *)CONCAT22(DAT_1018_09e4,DAT_1018_09e2);
    uVar20 = CONCAT22(extraout_DX_00,DAT_1018_09e0);
    uVar21 = CONCAT22(DAT_1018_0016,DAT_1018_0014);
  }
  DAT_1018_09e4 = (undefined2)((ulong)pcVar19 >> 0x10);
  DAT_1018_09e2 = (code *)pcVar19;
  uVar3 = (undefined2)((ulong)uVar20 >> 0x10);
  DAT_1018_09e0 = (uint)uVar20;
  DAT_1018_0016 = (undefined2)((ulong)uVar21 >> 0x10);
  DAT_1018_0014 = (undefined2)uVar21;
  if ((_DAT_1018_0458 & 0x2000) != 0) {
    iVar14 = FUN_1010_6308(0x5be,0x1018,0,9);
    pcVar19 = (code *)CONCAT22(DAT_1018_09e4,DAT_1018_09e2);
    uVar20 = CONCAT22(uVar3,DAT_1018_09e0);
    uVar21 = CONCAT22(DAT_1018_0016,DAT_1018_0014);
    if (iVar14 != 0) {
      return 0;
    }
  }
  DAT_1018_09e4 = (undefined2)((ulong)pcVar19 >> 0x10);
  DAT_1018_09e2 = (code *)pcVar19;
  uVar3 = (undefined2)((ulong)uVar20 >> 0x10);
  DAT_1018_09e0 = (uint)uVar20;
  DAT_1018_0016 = (undefined2)((ulong)uVar21 >> 0x10);
  DAT_1018_0014 = (undefined2)uVar21;
  iVar14 = FUN_1010_6308(0xa7a,0x1018,0x5f,10);
  if (iVar14 != 0) {
    return 0;
  }
  uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  DAT_1018_09a8 =
       FUN_1010_5f26(((undefined2 *)_DAT_1018_052a)[0x2d],((undefined2 *)_DAT_1018_052a)[0x2e],0x9ac
                     ,0x1018);
  uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  puVar11 = (undefined2 *)_DAT_1018_052a;
  DAT_1018_09aa = uVar3;
  puVar11[0x38] = DAT_1018_09a8;
  puVar11[0x39] = uVar3;
  uVar3 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  puVar11 = (undefined2 *)_DAT_1018_052a;
  FUN_1010_4e6e(puVar11[10],0,0,puVar11[0x2b],puVar11[0x2c],0,0);
  uVar3 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  puVar11 = (undefined2 *)_DAT_1018_052a;
  puVar11[0x39] = 0;
  puVar11[0x38] = 0;
  uVar22 = 0x1018;
  uVar4 = 0x484;
  uVar3 = 0x1008;
  local_18 = MAKEPROCINSTANCE(0x1010,DAT_1018_09d8,0x2938);
  iVar14 = Ordinal_2(0x1088,0,0,0,0x19,local_18,uVar3,uVar4,uVar22);
  if (iVar14 == 0) {
    local_10 = Ordinal_21(0x1088,0x3ec,0x703a,0x1010,DAT_1018_0484,DAT_1018_0486);
    Ordinal_27(0x1088,1,0,0,local_10,DAT_1018_0484,DAT_1018_0486);
  }
  else {
    DAT_1018_0486 = 0;
    DAT_1018_0484 = 0;
  }
  uVar7 = DAT_1018_05b6;
  LSTRCPY(0x1088,0x7044,0x1010,DAT_1018_05b4);
  uVar3 = 0x1088;
  uVar5 = DAT_1018_0478;
  LSTRCPY(0x1088,param_6,param_7,DAT_1018_0476);
  local_4 = param_7;
  uVar23 = param_7;
  pcVar1 = param_6;
  do {
    if ((*pcVar1 == '/') && (pcVar1[1] != '\0')) {
      if ((*(byte *)(pcVar1[1] + 0x1d9) & 2) == 0) {
        iVar14 = (int)pcVar1[1];
      }
      else {
        iVar14 = pcVar1[1] + -0x20;
      }
      if (iVar14 == 0x54) {
        DAT_1018_0520 = 1;
      }
      else {
        if ((*(byte *)(pcVar1[1] + 0x1d9) & 2) == 0) {
          iVar14 = (int)pcVar1[1];
        }
        else {
          iVar14 = pcVar1[1] + -0x20;
        }
        if (iVar14 == 0x58) {
          DAT_1018_0520 = 3;
        }
        else {
          if ((*(byte *)(pcVar1[1] + 0x1d9) & 2) == 0) {
            iVar14 = (int)pcVar1[1];
          }
          else {
            iVar14 = pcVar1[1] + -0x20;
          }
          if (iVar14 == 0x5a) {
            DAT_1018_0520 = 4;
          }
          else {
            if ((*(byte *)(pcVar1[1] + 0x1d9) & 2) == 0) {
              iVar14 = (int)pcVar1[1];
            }
            else {
              iVar14 = pcVar1[1] + -0x20;
            }
            if (iVar14 == 0x4d) {
              if (pcVar1[2] == '=') {
                DAT_1018_045c = FUN_1000_0e4d(0x100,uVar5,uVar7);
                DAT_1018_045e = uVar23;
                if (pcVar1[3] == '\"') {
                  LSTRCPY(0x1000,pcVar1 + 4,local_4,DAT_1018_045c);
                  pcVar1 = pcVar1 + 2;
                  uVar8 = extraout_DX_01;
                  puVar2 = (undefined1 *)FUN_1010_6b62(DAT_1018_045c,DAT_1018_045e,0x22,uVar23);
                  uVar9 = uVar8 | (uint)puVar2;
                  local_a = uVar8;
                  if (uVar9 != 0) goto LAB_1008_07cd;
                }
                else {
                  LSTRCPY(0x1000,pcVar1 + 3,local_4,DAT_1018_045c);
                  uVar9 = extraout_DX_02;
                  puVar2 = (undefined1 *)FUN_1010_6b62(DAT_1018_045c,DAT_1018_045e,0x20,uVar23);
                  local_a = uVar9;
LAB_1008_07cd:
                  pcVar1 = pcVar1 + 1;
                }
                if (local_a != 0 || puVar2 != (undefined1 *)0x0) {
                  *puVar2 = 0;
                  pcVar1 = pcVar1 + ((int)puVar2 - DAT_1018_045c);
                }
                uVar3 = 0x1010;
                uVar23 = FUN_1010_6b62(DAT_1018_045c,DAT_1018_045e,0x5c,uVar23);
                uVar23 = uVar9 | uVar23;
                if (uVar23 == 0) {
                  LSTRCPY(0x1010,DAT_1018_045c,DAT_1018_045e,local_18c);
                  uVar3 = DAT_1018_0a10;
                  GETMODULEFILENAME(0x1088,0x100,DAT_1018_045c,DAT_1018_045e);
                  FUN_1008_c0ee(DAT_1018_045c,DAT_1018_045e,uVar3);
                  uVar3 = 0x1088;
                  LSTRCPY(0x1008,local_18c,unaff_SS,DAT_1018_045c);
                  uVar23 = extraout_DX_03;
                }
              }
              else {
                DAT_1018_0520 = 2;
                if (pcVar1[2] == '1') {
                  DAT_1018_04f6 = 1;
                }
                pcVar1 = pcVar1 + 1;
              }
            }
          }
        }
      }
      pcVar1 = pcVar1 + 2;
    }
    while ((*(byte *)(*pcVar1 + 0x1d9) & 8) != 0) {
      pcVar1 = pcVar1 + 1;
    }
  } while (*pcVar1 == '/');
  *(undefined1 *)(DAT_1018_0452 + DAT_1018_09fc) = 0x3f;
  uVar4 = ((undefined2 *)_DAT_1018_052a)[10];
  uVar20 = _LLSEEK(uVar3,1,0,0);
  iVar14 = (int)((ulong)uVar20 >> 0x10);
  DAT_1018_10b6 = (uint)uVar20;
  DAT_1018_10b8 = iVar14;
  if (DAT_1018_0520 < 3) {
    uVar3 = 0x1008;
    uVar23 = FUN_1008_adb0();
    if (uVar23 == 0) {
      if ((DAT_1018_0520 != 1) && (DAT_1018_08f4 == 0)) {
        FUN_1008_2a44(DAT_1018_04ba,DAT_1018_04bc,0x7066,0x1010);
        FUN_1008_ba6c(DAT_1018_04ba,DAT_1018_04bc);
      }
      uVar3 = 0x1010;
      FUN_1010_643c(1,0xffff);
      uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      puVar11 = (undefined2 *)_DAT_1018_052a;
      puVar11[9] = 0;
      puVar11[8] = 0;
      uVar5 = local_4;
      while( true ) {
        uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
        if (((((undefined2 *)_DAT_1018_052a)[0xb] != 0) ||
            (*(char *)((undefined2 *)_DAT_1018_052a + 0xc) != '\0')) || (uVar23 != 0)) break;
        uVar3 = 0x1008;
        uVar7 = FUN_1008_2aa2();
        uVar23 = uVar7;
        if (uVar7 != 0) {
          if (DAT_1018_0a0e != 0) {
            uVar3 = 0x1088;
            DESTROYWINDOW(0x1008,DAT_1018_0a0e);
            DAT_1018_0a0e = 0;
          }
          if (DAT_1018_05c2 == '\0') {
            puVar11 = (undefined2 *)_DAT_1018_052a;
            uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
            if (uVar7 == 0xffff) {
              if (puVar11[0x32] != 0 || puVar11[0x31] != 0) {
                DAT_1018_00f4 = puVar11[0x31] + DAT_1018_09fc;
                DAT_1018_00f6 =
                     (puVar11[0x32] + (uint)CARRY2(puVar11[0x31],DAT_1018_09fc)) * 0x100 +
                     DAT_1018_09fe;
                DAT_1018_05c2 = '\x01';
                uVar23 = 0;
              }
            }
            else if ((uVar7 == 0xfffe) && (puVar11[0x34] != 0 || puVar11[0x33] != 0)) {
              puVar11[0xb] = 0;
              uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
              *(undefined1 *)((undefined2 *)_DAT_1018_052a + 0xc) =
                   *(undefined1 *)((undefined2 *)_DAT_1018_052a + 0xb);
              uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
              uVar23 = ((undefined2 *)_DAT_1018_052a)[0x33];
              DAT_1018_00f4 = uVar23 + DAT_1018_09fc;
              DAT_1018_00f6 =
                   (((undefined2 *)_DAT_1018_052a)[0x34] + (uint)CARRY2(uVar23,DAT_1018_09fc)) *
                   0x100 + DAT_1018_09fe;
              DAT_1018_05c2 = '\x02';
              uVar23 = 0;
              uVar5 = uVar7;
            }
          }
        }
      }
      if (DAT_1018_05c2 == '\x02') {
        uVar23 = uVar5;
      }
    }
  }
  else {
    DAT_1018_05b0 = FUN_1000_0e4d(0x9800,uVar4);
    local_4 = (uint)DAT_1018_0520;
    DAT_1018_0520 = 0;
    DAT_1018_05b2 = iVar14;
    iVar14 = FUN_1008_c71a();
    if (iVar14 == 0) {
      DAT_1018_0520 = (byte)local_4;
      UPDATESCREEN(0);
      local_a = param_7;
      for (local_c = param_6 + 2; *local_c == ' '; local_c = local_c + 1) {
      }
      if (*local_c == '\0') {
        *_DAT_1018_09f8 = 0;
        uVar3 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
        LSTRCPY(0x1008,*(undefined2 *)((int)DAT_1018_0522 + 0x4c),
                *(undefined2 *)((int)DAT_1018_0522 + 0x4e),DAT_1018_10c2);
        iVar14 = DIALOGBOX(0x1088,0x2696,0x1008,DAT_1018_044c,0x6b,0);
        if (iVar14 == 1) {
          local_4 = DAT_1018_0544;
          DAT_1018_0544 = 0;
          FUN_1000_05fe(&local_8c);
          local_8c = 0x48;
          local_8a = 0;
          local_88 = DAT_1018_044c;
          local_86 = DAT_1018_0a10;
          local_74 = local_18c;
          local_84 = 0x7050;
          local_82 = 0x1010;
          local_c = DAT_1018_08dc;
          local_a = _DAT_1018_08de;
          uVar23 = 0;
          while ((int)uVar23 < (int)local_4) {
            iVar6 = *(int *)(local_c + uVar23 * 2) * 0x26 + DAT_1018_05b0;
            local_12 = DAT_1018_05b2;
            iVar14 = FUN_1010_428a(*(undefined1 *)(iVar6 + 0x24));
            uVar5 = local_4;
            if (iVar14 == 0) {
              LSTRCPY(0x1010,iVar6,local_12,local_74);
              uVar20 = GETSAVEFILENAME(0x1088,&local_8c);
              pcVar1 = (char *)((ulong)uVar20 >> 0x10);
              uVar5 = uVar23;
              if ((int)uVar20 != 0) {
                local_8 = FUN_1010_3ca8(local_74,unaff_SS,1,1);
                iVar14 = local_12;
                local_6 = pcVar1;
                if ((local_8 == -1) && (pcVar1 == (char *)0xffff)) {
                  FUN_1010_276c(local_74,unaff_SS,1);
                }
                else {
                  bVar17 = CARRY2(*(uint *)(iVar6 + 0x14),DAT_1018_10b6);
                  iVar13 = *(int *)(iVar6 + 0x16) + DAT_1018_10b8;
                  uVar3 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
                  puVar11 = (undefined2 *)_DAT_1018_052a;
                  puVar11[2] = *(uint *)(iVar6 + 0x14) + DAT_1018_10b6;
                  puVar11[3] = iVar13 + (uint)bVar17;
                  FUN_1008_c694();
                  FUN_1010_4e6e(((undefined2 *)_DAT_1018_052a)[10],local_8,local_6,
                                *(undefined2 *)(iVar6 + 0x18),*(undefined2 *)(iVar6 + 0x1a),0,0);
                  FUN_1010_3e8a(local_8,local_6,*(undefined2 *)(iVar6 + 0x20),
                                *(undefined2 *)(iVar6 + 0x22));
                  FUN_1010_3fb6(local_8,local_6);
                }
              }
            }
            uVar23 = uVar5 + 1;
          }
        }
      }
      else {
        iVar14 = 0;
        while (iVar14 < DAT_1018_047a) {
          iVar12 = iVar14 * 0x26 + DAT_1018_05b0;
          local_12 = DAT_1018_05b2;
          iVar13 = FUN_1010_428a(*(undefined1 *)(iVar12 + 0x24));
          iVar6 = DAT_1018_047a;
          if (iVar13 == 0) {
            LSTRCPY(0x1010,local_c,local_a,local_18c);
            LSTRCAT(0x1088,0x704e,0x1010,local_18c);
            pcVar1 = local_18c;
            uVar3 = extraout_DX_04;
            uVar4 = FUN_1008_c0ee(iVar12,local_12,pcVar1);
            LSTRCAT(0x1008,uVar4,uVar3,pcVar1);
            pcVar1 = extraout_DX_05;
            if (iVar14 == 0) {
              FUN_1008_bc9e(local_18c);
            }
            local_8 = FUN_1010_3ca8(local_18c);
            iVar13 = local_12;
            iVar6 = iVar14;
            local_6 = pcVar1;
            if ((local_8 == -1) && (pcVar1 == (char *)0xffff)) {
              FUN_1010_276c(local_18c);
              ((undefined2 *)_DAT_1018_052a)[0xb] = 1;
            }
            else {
              bVar17 = CARRY2(*(uint *)(iVar12 + 0x14),DAT_1018_10b6);
              iVar14 = *(int *)(iVar12 + 0x16) + DAT_1018_10b8;
              uVar3 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
              puVar11 = (undefined2 *)_DAT_1018_052a;
              puVar11[2] = *(uint *)(iVar12 + 0x14) + DAT_1018_10b6;
              puVar11[3] = iVar14 + (uint)bVar17;
              FUN_1008_c694();
              FUN_1010_4e6e(((undefined2 *)_DAT_1018_052a)[10],local_8,local_6,
                            *(undefined2 *)(iVar12 + 0x18),*(undefined2 *)(iVar12 + 0x1a),0,0);
              FUN_1010_3e8a(local_8,local_6,*(undefined2 *)(iVar12 + 0x20),
                            *(undefined2 *)(iVar12 + 0x22));
              FUN_1010_3fb6(local_8,local_6);
            }
          }
          iVar14 = iVar6 + 1;
        }
      }
    }
    uVar3 = 0x1000;
    FUN_1000_0e2c(DAT_1018_05b0,DAT_1018_05b2);
    uVar23 = 0xffff;
  }
  uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  puVar11 = (undefined2 *)_DAT_1018_052a;
  if (puVar11[0xb] != 0) {
    uVar23 = 0xfffe;
  }
  if (*(char *)(puVar11 + 0xc) != '\0') {
    uVar22 = DAT_1018_0026;
    uVar23 = DAT_1018_0028;
    if (DAT_1018_0522._2_2_ != 0 || (int)DAT_1018_0522 != 0) {
      if (*(char *)(puVar11 + 0xc) == '\x01') {
        local_4 = *(uint *)((int)DAT_1018_0522 + 10);
        uVar22 = *(undefined2 *)((int)DAT_1018_0522 + 8);
        uVar23 = local_4;
      }
      else {
        local_4 = *(uint *)((int)DAT_1018_0522 + 0x1e);
        uVar22 = *(undefined2 *)((int)DAT_1018_0522 + 0x1c);
        uVar23 = local_4;
      }
    }
    uVar3 = 0x1008;
    FUN_1008_ba0a(uVar22,uVar23);
    uVar23 = 0xfffe;
  }
  if (uVar23 != 0xffff) {
    if (DAT_1018_0522._2_2_ != 0 || (int)DAT_1018_0522 != 0) {
      uVar4 = (undefined2)((ulong)DAT_1018_08d8 >> 0x10);
      pcVar1 = (char *)DAT_1018_08d8;
      if (*DAT_1018_08d8 == '\0') {
        uVar3 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
        if (*(char *)((undefined2 *)_DAT_1018_052a + 0xc) == '\0') {
          uVar4 = *(undefined2 *)((int)DAT_1018_0522 + 6);
          pcVar1 = (char *)*(undefined2 *)((int)DAT_1018_0522 + 4);
        }
        else if (*(char *)((undefined2 *)_DAT_1018_052a + 0xc) == '\x01') {
          uVar4 = *(undefined2 *)((int)DAT_1018_0522 + 10);
          pcVar1 = (char *)*(undefined2 *)((int)DAT_1018_0522 + 8);
        }
        else {
          uVar4 = *(undefined2 *)((int)DAT_1018_0522 + 0x1e);
          pcVar1 = (char *)*(undefined2 *)((int)DAT_1018_0522 + 0x1c);
        }
      }
      uVar3 = 0x1008;
      FUN_1008_1794(pcVar1,uVar4);
    }
  }
  if (uVar23 == 0xffff) {
    uVar3 = 0x1008;
    FUN_1008_6cde();
  }
  if (DAT_1018_10b2 != 0) {
    uVar4 = DAT_1018_044c;
    ENABLEWINDOW(uVar3,1);
    uVar3 = 0x1088;
    DESTROYWINDOW(0x1088,DAT_1018_10b2,uVar4);
  }
  DAT_1018_10b2 = 0;
  _LCLOSE(uVar3,((undefined2 *)_DAT_1018_052a)[10]);
  uVar5 = extraout_DX_06;
  FUN_1010_5922();
  FUN_1010_3818(local_28c);
  if (DAT_1018_0444 != 0) {
    SNDPLAYSOUND(0x1010,0,0);
    uVar5 = extraout_DX_07;
  }
  uVar3 = 0x1010;
  FUN_1010_643c(0,uVar23);
  if (DAT_1018_08e0 != 0) {
    uVar3 = 0x1088;
    POSTMESSAGE(0x1010,0,0,0,0x1a);
    uVar5 = extraout_DX_08;
    if (DAT_1018_0456 != 0) {
      uVar3 = 0x1088;
      POSTMESSAGE(0x1088,0x706a,0x1010,0,0x1a);
      uVar5 = extraout_DX_09;
    }
  }
  local_8 = 1;
  if (DAT_1018_0520 == 1) goto LAB_1008_10a1;
  uVar3 = 0x1008;
  pcVar1 = (char *)FUN_1008_c252(0x7076,0x1010);
  if (*pcVar1 == 'I') {
    _DAT_1018_0458 = _DAT_1018_0458 & 0xdfff;
    DAT_1018_05d4 = 0;
  }
  uVar16 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  uVar4 = param_2;
  uVar22 = param_2;
  local_4 = uVar5;
  if (DAT_1018_05d4 == 0) {
    if ((*pcVar1 == 'S') || (*pcVar1 == 'W')) {
      if ((DAT_1018_045a & 0x2000) == 0) {
        ((undefined2 *)_DAT_1018_052a)[0x10] = 0;
      }
      uVar4 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
      iVar14 = (int)DAT_1018_0522;
      uVar3 = 0x1010;
      iVar14 = FUN_1010_44a0(0,*(undefined2 *)(iVar14 + 0x5c),*(undefined2 *)(iVar14 + 0x5e),
                             *(undefined2 *)(iVar14 + 0x48),*(undefined2 *)(iVar14 + 0x4a),0x80);
      if (iVar14 == 1) {
        if ((DAT_1018_08f6 == 0) || (*pcVar1 != 'S')) {
          if (*pcVar1 == 'W') {
            uVar4 = 0x42;
          }
          else {
            uVar4 = 0x43;
          }
          *param_5 = uVar4;
          puVar10[1] = 0;
        }
        else {
          uVar3 = param_4;
          LSTRCPY(0x1010,DAT_1018_0a7a,DAT_1018_0a7c,param_3);
          FUN_1008_a494(param_3,param_4,param_3,param_4,uVar3);
          uVar3 = 0x1010;
          FUN_1010_3fea(param_3,param_4,0);
          local_8 = 0;
        }
      }
      goto LAB_1008_10a1;
    }
    if (*pcVar1 != 'E') goto LAB_1008_10a1;
    do {
      pcVar1 = pcVar1 + 1;
    } while ((*(byte *)(*pcVar1 + 0x1d9) & 8) != 0);
    local_6 = pcVar1;
    LSTRCPY(0x1008,0x70a0,0x1010,param_1);
LAB_1008_0f7c:
    LSTRCAT(0x1088,param_1,uVar4,uVar22);
    uVar23 = extraout_DX_11;
  }
  else {
    if ((DAT_1018_045a & 0x2000) == 0) {
      ((undefined2 *)_DAT_1018_052a)[0x10] = 0;
    }
    uVar16 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
    iVar14 = (int)DAT_1018_0522;
    uVar3 = 0x1010;
    iVar14 = FUN_1010_44a0(0,*(undefined2 *)(iVar14 + 0x5c),*(undefined2 *)(iVar14 + 0x5e),
                           *(undefined2 *)(iVar14 + 0x48),*(undefined2 *)(iVar14 + 0x4a),
                           -(DAT_1018_0456 != 0) & 0x80);
    if (iVar14 != 1) {
      DAT_1018_05d4 = 0;
      goto LAB_1008_10a1;
    }
    LSTRCPY(0x1010,0x7080,0x1010,param_1);
    uVar23 = extraout_DX_10;
    FUN_1008_a494(param_1,param_2,param_1,param_2,uVar22);
    if (*pcVar1 == 'E') {
      LSTRCAT(0x1008,0x7096,0x1010,param_1);
      param_1 = param_2;
      goto LAB_1008_0f7c;
    }
  }
  uVar3 = 0x1000;
  local_c = (char *)FUN_1000_02dc(0x7098,0x1010);
  local_a = uVar23;
  if (uVar23 != 0 || local_c != (char *)0x0) {
    uVar3 = 0x1088;
    LSTRCPY(0x1000,local_c,uVar23,param_3);
  }
LAB_1008_10a1:
  if ((((DAT_1018_05d4 == 0) || ((_DAT_1018_0458 & 0x2000) == 0)) ||
      (DAT_1018_05c0 == 0 && DAT_1018_05be == 0)) || ((DAT_1018_09ee != 0 || (DAT_1018_08f6 != 0))))
  {
    if (DAT_1018_05c0 != 0 || DAT_1018_05be != 0) {
      uVar3 = 0x1010;
      FUN_1010_3818(DAT_1018_05be,DAT_1018_05c0);
    }
  }
  else {
    LSTRCPY(uVar3,0x70a4,0x1010,local_18c);
    FUN_1008_a494(local_18c);
    FUN_1010_3818(local_18c);
    uVar3 = 0x1010;
    FUN_1010_3c36(DAT_1018_05be,DAT_1018_05c0,local_18c);
  }
  if ((local_8 != 0) && (DAT_1018_0a7c != 0 || DAT_1018_0a7a != 0)) {
    uVar3 = 0x1010;
    FUN_1010_3818(DAT_1018_0a7a,DAT_1018_0a7c);
  }
  if (DAT_1018_0520 == 4) {
    puVar10[1] = 0;
    *param_5 = 0;
  }
  if (DAT_1018_0486 != 0 || DAT_1018_0484 != 0) {
    Ordinal_27(uVar3,2,0,0,local_10,DAT_1018_0484,DAT_1018_0486);
    Ordinal_22(0x1088,local_10,DAT_1018_0484,DAT_1018_0486);
  }
  FUN_1010_1dba(0x70b8,0x1010,local_18c);
  if (local_18c[0] != '\0') {
    WINHELP(0x1010,0,0,2,local_18c,unaff_SS);
  }
  uVar3 = 0x1008;
  FUN_1008_bc52(0xfa,1);
  if (DAT_1018_053e != 0) {
    uVar3 = 0x1088;
    DELETEOBJECT(0x1008,DAT_1018_053e);
  }
  if (DAT_1018_0906 != 0 || DAT_1018_0904 != 0) {
    if ((DAT_1018_0456 == 0) || (DAT_1018_05d2 != 0)) {
      (*DAT_1018_10d4)(uVar3,0,0,0,0,0,0,0,0,0,0,0,0,DAT_1018_044c,0,0,0,0,0,0);
      DAT_1018_10ce = 0;
      DAT_1018_10cc = 0;
      FREELIBRARY(uVar3,DAT_1018_0904);
      uVar3 = 0x1088;
    }
    else {
      _WOWCALLPROC32(DAT_1018_10d4,DAT_1018_10d6,0x3a1,0,10,0,0,0,0,0,0,0,DAT_1018_044c,0,0,0,0,0,0,
                     0,0,0,0,0,0,0);
      DAT_1018_10ce = 0;
      DAT_1018_10cc = 0;
      uVar3 = 0x1010;
      if (DAT_1018_0442 != 0 || DAT_1018_0440 != (code *)0x0) {
        (*DAT_1018_0440)(0x1010,DAT_1018_0904,DAT_1018_0906);
      }
    }
  }
  uVar15 = uVar3;
  if (DAT_1018_0486 != 0 || DAT_1018_0484 != 0) {
    uVar15 = 0x1088;
    Ordinal_3(uVar3,DAT_1018_0484,DAT_1018_0486);
  }
  if ((DAT_1018_09b2 != 0 || DAT_1018_09b0 != (code *)0x0) && (DAT_1018_0460 == 0)) {
    (*DAT_1018_09b0)(uVar15,DAT_1018_0a10);
  }
  uVar3 = uVar15;
  if (0x1f < DAT_1018_09e0) {
    uVar3 = 0x1088;
    FREELIBRARY(uVar15,DAT_1018_09e0);
  }
  uVar15 = DAT_1018_044c;
  DESTROYWINDOW(uVar3,DAT_1018_044c);
  while( true ) {
    iVar14 = GETMESSAGE(0x1088,0,0,0,local_2a,unaff_SS,uVar15);
    if (iVar14 == 0) break;
    uVar15 = unaff_SS;
    TRANSLATEMESSAGE(0x1088,local_2a);
    DISPATCHMESSAGE(0x1088,local_2a);
  }
  uVar15 = 0x1088;
  uVar3 = local_18._2_2_;
  FREEPROCINSTANCE(0x1088,(undefined2)local_18);
  if (DAT_1018_05d0 != 0 || DAT_1018_05ce != 0) {
    FUN_1010_3818(DAT_1018_05ce,DAT_1018_05d0,uVar3);
    uVar15 = 0x1000;
    FUN_1000_0e2c(DAT_1018_05ce,DAT_1018_05d0);
  }
  uVar4 = uVar15;
  if (0x1f < DAT_1018_05c4) {
    uVar4 = 0x1088;
    FREELIBRARY(uVar15,DAT_1018_05c4);
  }
  if (DAT_1018_046c != 0 || DAT_1018_046a != 0) {
    FUN_1010_3818(DAT_1018_046a,DAT_1018_046c,uVar3);
    uVar4 = 0x1000;
    FUN_1000_0e2c(DAT_1018_046a,DAT_1018_046c);
  }
  if (DAT_1018_05c8 != 0 || DAT_1018_05c6 != 0) {
    FUN_1010_3818(DAT_1018_05c6,DAT_1018_05c8,uVar3);
    uVar4 = 0x1000;
    FUN_1000_0e2c(DAT_1018_05c6,DAT_1018_05c8);
  }
  if (DAT_1018_0474 != 0 || DAT_1018_0472 != 0) {
    (*DAT_1018_09e6)(uVar4,0,0,0,0,0xa1e,0x1018,0,3);
    FREELIBRARY(uVar4,DAT_1018_04c2);
    FUN_1010_3818(DAT_1018_0472,DAT_1018_0474);
    uVar4 = 0x1000;
    FUN_1000_0e2c(DAT_1018_0472,DAT_1018_0474);
  }
  iVar14 = 0;
  do {
    uVar3 = (undefined2)((ulong)DAT_1018_0540 >> 0x10);
    iVar6 = (int)DAT_1018_0540;
    if (*(int *)(iVar14 * 0x20 + iVar6 + 2) != 0 || *(int *)(iVar14 * 0x20 + iVar6) != 0) {
      uVar4 = 0x1010;
      FUN_1010_58ec(iVar14 * 0x20 + iVar6,uVar3);
    }
    iVar14 = iVar14 + 1;
  } while (iVar14 < 0x20);
  uVar15 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  uVar3 = uVar4;
  if (((undefined2 *)_DAT_1018_052a)[0x14] != 0) {
    uVar3 = 0x1088;
    DELETEOBJECT(uVar4,((undefined2 *)_DAT_1018_052a)[0x14]);
  }
  uVar15 = uVar3;
  if (DAT_1018_0532 != 0) {
    uVar15 = 0x1088;
    DELETEOBJECT(uVar3,DAT_1018_0532);
  }
  uVar3 = uVar15;
  if (DAT_1018_04aa != 0) {
    uVar3 = 0x1088;
    DELETEOBJECT(uVar15,DAT_1018_04aa);
  }
  uVar15 = uVar3;
  if (DAT_1018_0488 != 0) {
    uVar15 = 0x1088;
    DELETEOBJECT(uVar3,DAT_1018_0488);
  }
  uVar3 = uVar15;
  if (DAT_1018_051a != 0) {
    uVar3 = 0x1088;
    FREELIBRARY(uVar15,DAT_1018_051a);
  }
  if (DAT_1018_0442 != 0 || DAT_1018_0440 != (code *)0x0) {
    if (DAT_1018_0528 != 0 || DAT_1018_0526 != 0) {
      (*DAT_1018_0440)(uVar3,DAT_1018_0526,DAT_1018_0528);
    }
    if (DAT_1018_08ea != 0 || DAT_1018_08e8 != 0) {
      (*DAT_1018_0440)(uVar3,DAT_1018_08e8,DAT_1018_08ea);
    }
    if (DAT_1018_04fa != 0 || DAT_1018_04f8 != 0) {
      (*DAT_1018_0440)(uVar3,DAT_1018_04f8,DAT_1018_04fa);
    }
  }
  if (DAT_1018_0900 != 0 || DAT_1018_08fe != 0) {
    FUN_1010_3818(DAT_1018_08fe,DAT_1018_0900);
    uVar3 = 0x1000;
    FUN_1000_0e2c(DAT_1018_08fe,DAT_1018_0900);
  }
  if (DAT_1018_08fc != 0 || DAT_1018_08fa != 0) {
    FUN_1010_3818(DAT_1018_08fa,DAT_1018_08fc);
    uVar3 = 0x1000;
    FUN_1000_0e2c(DAT_1018_08fa,DAT_1018_08fc);
  }
  iVar14 = 0;
  do {
    DELETEOBJECT(uVar3,*(undefined2 *)(iVar14 * 2 + 0x50e));
    iVar14 = iVar14 + 1;
    uVar3 = 0x1088;
  } while (iVar14 < 5);
  iVar14 = 0;
  do {
    DELETEOBJECT(0x1088,*(undefined2 *)(iVar14 * 2 + 0xa86));
    iVar14 = iVar14 + 1;
  } while (iVar14 < 3);
  if (DAT_1018_0aa8._2_2_ != 0 || (int)DAT_1018_0aa8 != 0) {
    FUN_1010_5f4a(DAT_1018_08d6);
  }
  FUN_1010_5f4a(((undefined2 *)_DAT_1018_052a)[0x35]);
  if (-1 < DAT_1018_0088) {
    FUN_1010_3818(DAT_1018_053a,DAT_1018_053c);
  }
  FUN_1000_0e2c(DAT_1018_08dc,_DAT_1018_08de);
  FUN_1000_0e2c((undefined2)DAT_1018_0a16,DAT_1018_0a16._2_2_);
  FUN_1000_0e2c(DAT_1018_0446,DAT_1018_0448);
  FUN_1000_0e2c(DAT_1018_05b4,DAT_1018_05b6);
  FUN_1000_0e2c(DAT_1018_0476,DAT_1018_0478);
  FUN_1000_0e2c((char *)DAT_1018_08d8,DAT_1018_08d8._2_2_);
  FUN_1000_0e2c((undefined1 *)DAT_1018_0a7e,DAT_1018_0a7e._2_2_);
  FUN_1000_0e2c(DAT_1018_10bc,DAT_1018_10be);
  FUN_1000_0e2c(DAT_1018_09f8,DAT_1018_09fa);
  FUN_1000_0e2c(DAT_1018_10c2,_DAT_1018_10c4);
  if (DAT_1018_04a8 != 0 || DAT_1018_04a6 != 0) {
    FUN_1000_0e2c(DAT_1018_04a6,DAT_1018_04a8);
  }
  if (DAT_1018_045e != 0 || DAT_1018_045c != 0) {
    FUN_1000_0e2c(DAT_1018_045c,DAT_1018_045e);
  }
  FUN_1000_0e2c(DAT_1018_051c,DAT_1018_051e);
  FUN_1000_0e2c(DAT_1018_10ac,DAT_1018_10ae);
  FUN_1000_0e2c(DAT_1018_053a,DAT_1018_053c);
  FUN_1000_0e2c(DAT_1018_0a98,DAT_1018_0a9a);
  FUN_1000_0e2c(DAT_1018_04ba,DAT_1018_04bc);
  FUN_1000_0e2c(DAT_1018_08ec,DAT_1018_08ee);
  FUN_1000_0e2c((undefined2)DAT_1018_0540,DAT_1018_0540._2_2_);
  FUN_1000_0e2c(DAT_1018_08e2,DAT_1018_08e4);
  FUN_1000_0e2c(DAT_1018_046e,DAT_1018_0470);
  FUN_1000_0e2c((undefined2)DAT_1018_044e,DAT_1018_044e._2_2_);
  FUN_1000_0e2c(DAT_1018_0a82,DAT_1018_0a84);
  FUN_1000_0e2c((undefined2)DAT_1018_0462,DAT_1018_0462._2_2_);
  if (DAT_1018_0a08 != 0 || DAT_1018_0a06 != 0) {
    FUN_1010_5f4a(DAT_1018_0a00);
  }
  FUN_1010_5f4a(DAT_1018_09ac);
  iVar14 = 0;
  while( true ) {
    uVar3 = (undefined2)((ulong)DAT_1018_0a0a >> 0x10);
    iVar6 = (int)DAT_1018_0a0a;
    if (*(int *)(iVar14 * 4 + iVar6 + 2) == 0 && *(int *)(iVar14 * 4 + iVar6) == 0) break;
    iVar13 = iVar14 * 4;
    FUN_1010_3818(*(undefined2 *)(iVar13 + iVar6),*(undefined2 *)(iVar13 + iVar6 + 2));
    uVar3 = (undefined2)((ulong)DAT_1018_0a0a >> 0x10);
    FUN_1000_0e2c(*(undefined2 *)((int)DAT_1018_0a0a + iVar13),
                  *(undefined2 *)((int)DAT_1018_0a0a + iVar13 + 2));
    iVar14 = iVar14 + 1;
  }
  FUN_1000_0e2c(iVar6,uVar3);
  if (DAT_1018_0522._2_2_ != 0 || (int)DAT_1018_0522 != 0) {
    iVar14 = 0;
    do {
      uVar3 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
      FUN_1000_0e2c(*(undefined2 *)(iVar14 * 4 + (int)DAT_1018_0522),
                    *(undefined2 *)(iVar14 * 4 + (int)DAT_1018_0522 + 2));
      iVar14 = iVar14 + 1;
    } while (iVar14 < 0x2d);
    FUN_1000_0e2c((int)DAT_1018_0522,DAT_1018_0522._2_2_);
    return local_26;
  }
  return local_26;
}


