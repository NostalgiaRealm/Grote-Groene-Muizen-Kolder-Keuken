
/* ==== FUN_1008_adb0 @ 1008:adb0 ==== 
 * signature: undefined __cdecl16far FUN_1008_adb0(void)
 * body: 1008:adb0-1008:b619
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1008_adb0(void)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int extraout_DX;
  undefined2 extraout_DX_00;
  int extraout_DX_01;
  int extraout_DX_02;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 unaff_SS;
  bool bVar14;
  undefined4 uVar15;
  long lVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  undefined2 uVar19;
  undefined1 local_12a [290];
  undefined2 local_6;
  int local_4;
  
  uVar15 = CONCAT22(DAT_1018_0a60,DAT_1018_0a5e);
  DAT_1018_0a1e = 0x22;
  DAT_1018_0a20 = DAT_1018_044c;
  DAT_1018_0a22 = 0xfa;
  DAT_1018_0a24 = 0x11;
  DAT_1018_0a26 = 0x100;
  DAT_1018_0a2a = DAT_1018_05b4;
  DAT_1018_0a2c = DAT_1018_05b6;
  DAT_1018_0a2e = DAT_1018_0476;
  DAT_1018_0a30 = DAT_1018_0478;
  DAT_1018_0a32 = DAT_1018_0520;
  if (DAT_1018_0456 != 0) {
    DAT_1018_0a42 = 0x38;
    DAT_1018_0a44 = 0;
    DAT_1018_0a46 = DAT_1018_044c;
    DAT_1018_0a48 = 0;
    DAT_1018_0a4a = 0xfa;
    DAT_1018_0a4c = 0;
    DAT_1018_0a4e = 0x11;
    DAT_1018_0a50 = 0;
    DAT_1018_0a52 = 0x100;
    DAT_1018_0a54 = 0;
    uVar15 = (*DAT_1018_08f0)();
    DAT_1018_0a5c = (undefined2)((ulong)uVar15 >> 0x10);
    DAT_1018_0a5a = (undefined2)uVar15;
    uVar15 = (*DAT_1018_08f0)();
    DAT_1018_0a62 = (uint)DAT_1018_0520;
    DAT_1018_0a64 = 0;
    DAT_1018_0a76 = *(int *)((int)_DAT_1018_052a + 0x20);
    DAT_1018_0a78 = DAT_1018_0a76 >> 0xf;
  }
  DAT_1018_0a60 = (undefined2)((ulong)uVar15 >> 0x10);
  DAT_1018_0a5e = (undefined2)uVar15;
  _DAT_1018_00f4 =
       (byte *)CONCAT22(DAT_1018_09fe + (-(uint)((byte *)0xffee < DAT_1018_09fc) & 0x8c),
                        DAT_1018_09fc + 0x11);
  iVar6 = DAT_1018_09fe + (-(uint)((byte *)0xfffa < DAT_1018_09fc) & 0x8c);
  DAT_1018_04be = *(undefined2 *)(DAT_1018_09fc + 5);
  DAT_1018_04c0 = *(undefined2 *)(DAT_1018_09fc + 7);
  iVar6 = DAT_1018_09fe + (-(uint)((byte *)0xfff6 < DAT_1018_09fc) & 0x8c);
  DAT_1018_0a94 = *(undefined2 *)(DAT_1018_09fc + 9);
  DAT_1018_0a96 = *(undefined2 *)(DAT_1018_09fc + 0xb);
  iVar6 = DAT_1018_09fe + (-(uint)((byte *)0xfff2 < DAT_1018_09fc) & 0x8c);
  DAT_1018_0480 = *(undefined2 *)(DAT_1018_09fc + 0xd);
  uVar11 = *(undefined2 *)(DAT_1018_09fc + 0xf);
  DAT_1018_10b0 = *_DAT_1018_09fc & 0xf;
  if ((*_DAT_1018_09fc & 0x20) == 0) {
    DAT_1018_0018 = 0;
  }
  if ((*_DAT_1018_09fc & 0x40) != 0) {
    DAT_1018_08f4 = 1;
  }
  if ((*_DAT_1018_09fc & 0x80) != 0) {
    DAT_1018_044a = 1;
  }
  DAT_1018_0482 = uVar11;
  if (*_DAT_1018_00f4 != 0) {
    DAT_1018_04a6 = FUN_1000_0e4d(0x20);
    DAT_1018_04a8 = uVar11;
    LSTRCPY(0x1000,DAT_1018_00f4,DAT_1018_00f6,DAT_1018_04a6);
    uVar15 = CONCAT22(DAT_1018_0a60,DAT_1018_0a5e);
  }
  DAT_1018_0a60 = (undefined2)((ulong)uVar15 >> 0x10);
  DAT_1018_0a5e = (undefined2)uVar15;
  thunk_FUN_1008_c128();
  uVar11 = DAT_1018_10ae;
  LSTRCPY(0x1008,DAT_1018_00f4,DAT_1018_00f6,DAT_1018_10ac);
  thunk_FUN_1008_c128(uVar11);
  uVar11 = DAT_1018_051e;
  LSTRCPY(0x1008,DAT_1018_00f4,DAT_1018_00f6,DAT_1018_051c);
  thunk_FUN_1008_c128(uVar11);
  uVar11 = DAT_1018_0a9a;
  LSTRCPY(0x1008,DAT_1018_00f4,DAT_1018_00f6,DAT_1018_0a98);
  thunk_FUN_1008_c128(uVar11);
  pbVar3 = _DAT_1018_00f4;
  pbVar2 = DAT_1018_00f4;
  pbVar1 = DAT_1018_00f4 + 1;
  if (DAT_1018_00f4 == (byte *)0xffff) {
    DAT_1018_00f6 = DAT_1018_00f6 + 0x8c;
  }
  _DAT_1018_00f4 = (byte *)CONCAT22(DAT_1018_00f6,pbVar1);
  pbVar4 = _DAT_1018_00f4;
  DAT_1018_10ba = *pbVar3;
  if (pbVar1 == (byte *)0xffff) {
    DAT_1018_00f6 = DAT_1018_00f6 + 0x8c;
  }
  _DAT_1018_00f4 = (byte *)CONCAT22(DAT_1018_00f6,pbVar2 + 2);
  DAT_1018_0530 = *pbVar4;
  DAT_1018_050a = *(undefined2 *)_DAT_1018_00f4;
  DAT_1018_050c = *(undefined2 *)(pbVar2 + 4);
  iVar6 = DAT_1018_00f6 + (-(uint)((byte *)0xfffb < pbVar2 + 2) & 0x8c);
  _DAT_1018_00f4 = (byte *)CONCAT22(iVar6,pbVar2 + 6);
  DAT_1018_05ae = (int)(char)*_DAT_1018_00f4;
  DAT_1018_00f4 = pbVar2 + 7;
  DAT_1018_00f6 = iVar6 + (-(uint)((byte *)0xfffe < pbVar2 + 6) & 0x8c);
  iVar6 = 0;
  do {
    iVar5 = DAT_1018_00f6;
    *(int *)(iVar6 * 4 + 0x48a) = (int)DAT_1018_00f4;
    *(int *)(iVar6 * 4 + 0x48c) = iVar5;
    thunk_FUN_1008_c128(uVar11);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 7);
  uVar11 = DAT_1018_05b6;
  LSTRCPY(0x1008,0x73ca,0x1010,DAT_1018_05b4 + 0x11);
  if (DAT_1018_05ae < 2) {
    uVar10 = DAT_1018_0478;
    LSTRCPY(0x1088,DAT_1018_00f4,DAT_1018_00f6,
            CONCAT11((char)((uint)DAT_1018_0476 >> 8) + '\x01',(char)DAT_1018_0476));
    thunk_FUN_1008_c128(uVar10,uVar11);
  }
  else {
    uVar10 = DAT_1018_09fa;
    LSTRCPY(0x1088,DAT_1018_00f4,DAT_1018_00f6,DAT_1018_09f8);
    thunk_FUN_1008_c128(uVar10,uVar11);
    uVar11 = _DAT_1018_10c4;
    LSTRCPY(0x1008,DAT_1018_00f4,DAT_1018_00f6,DAT_1018_10c2);
    thunk_FUN_1008_c128(uVar11);
    uVar11 = 0x1088;
    GETPROFILESTRING(0x1008,0x100,(undefined1 *)DAT_1018_0a7e,DAT_1018_0a7e._2_2_,0x7106,0x1010,
                     0x73d2,0x1010,0x73dc);
    if ((DAT_1018_08f6 != 0) && (DAT_1018_0456 != 0)) {
      LSTRCPY(0x1088,0x7292,0x1010,&local_6);
      uVar11 = 0x1008;
      iVar6 = extraout_DX;
      iVar5 = FUN_1008_4b84(1,0x73e2,0x1010,(undefined1 *)DAT_1018_0a7e,DAT_1018_0a7e._2_2_,0x73d2,
                            0x1010,&local_6);
      if (iVar6 != 0 || iVar5 != 0) {
        *DAT_1018_0a7e = 0;
      }
    }
    uVar10 = DAT_1018_09d8;
    iVar6 = DIALOGBOX(uVar11,0x2696,0x1008,DAT_1018_044c,0x6b,0);
    if (iVar6 != 1) {
      return 0xfffe;
    }
  }
  FUN_1008_c142(0xf4,0x1018,0x2e,uVar10);
  SETWINDOWTEXT(0x1008,DAT_1018_00f4,DAT_1018_00f6,DAT_1018_044c);
  uVar10 = DAT_1018_08ee;
  LSTRCPY(0x1088,DAT_1018_00f4,DAT_1018_00f6,DAT_1018_08ec);
  uVar11 = extraout_DX_00;
  thunk_FUN_1008_c128(uVar10);
  uVar12 = 0x1000;
  DAT_1018_0522._0_2_ = FUN_1000_0e4d(0xb4);
  uVar10 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  iVar6 = (int)_DAT_1018_052a;
  DAT_1018_0522._2_2_ = uVar11;
  *(int *)(iVar6 + 0x7c) = (int)DAT_1018_0522;
  *(undefined2 *)(iVar6 + 0x7e) = uVar11;
  DAT_1018_0a3a = (int)DAT_1018_0522;
  DAT_1018_0a3c = DAT_1018_0522._2_2_;
  iVar6 = 0;
  do {
    iVar5 = DAT_1018_00f6;
    uVar15 = LSTRLEN(uVar12,DAT_1018_00f4);
    uVar12 = (undefined2)((ulong)uVar15 >> 0x10);
    uVar9 = (int)uVar15 + 1;
    uVar10 = FUN_1000_0e4d(uVar9,iVar5);
    uVar11 = DAT_1018_0522._2_2_;
    iVar5 = (int)DAT_1018_0522;
    iVar7 = iVar6 * 4;
    *(undefined2 *)(iVar7 + (int)DAT_1018_0522) = uVar10;
    *(undefined2 *)(iVar7 + iVar5 + 2) = uVar12;
    uVar11 = *(undefined2 *)(iVar7 + (int)DAT_1018_0522 + 2);
    uVar12 = 0x1088;
    LSTRCPY(0x1000,DAT_1018_00f4,DAT_1018_00f6,*(undefined2 *)(iVar7 + (int)DAT_1018_0522));
    bVar14 = CARRY2((uint)DAT_1018_00f4,uVar9);
    DAT_1018_00f4 = DAT_1018_00f4 + uVar9;
    DAT_1018_00f6 = DAT_1018_00f6 + (((int)uVar9 >> 0xf) + (uint)bVar14) * 0x100;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x2d);
  for (iVar6 = 0; uVar15 = CONCAT22(DAT_1018_0a74,DAT_1018_0a72),
      iVar5 = ((DAT_1018_05ae - DAT_1018_0544) + -1) * 0x2e, iVar5 - iVar6 != 0 && iVar6 <= iVar5;
      iVar6 = iVar6 + 1) {
    uVar12 = 0x1008;
    thunk_FUN_1008_c128(uVar11);
  }
  if (DAT_1018_0456 != 0) {
    uVar15 = (*DAT_1018_08f0)(uVar12,1,*(undefined2 *)((int)DAT_1018_0522 + 0x44),
                              *(undefined2 *)((int)DAT_1018_0522 + 0x46));
    DAT_1018_0a70 = (undefined2)((ulong)uVar15 >> 0x10);
    DAT_1018_0a6e = (undefined2)uVar15;
    uVar15 = (*DAT_1018_08f0)(uVar12,1,*(undefined2 *)((int)DAT_1018_0522 + 0xb0),
                              *(undefined2 *)((int)DAT_1018_0522 + 0xb2));
  }
  DAT_1018_0a74 = (undefined2)((ulong)uVar15 >> 0x10);
  DAT_1018_0a72 = (undefined2)uVar15;
  lVar16 = FUN_1000_0378(DAT_1018_09fc,DAT_1018_09fe,DAT_1018_00f4,DAT_1018_00f6);
  DAT_1018_05cc = (undefined2)((ulong)lVar16 >> 0x10);
  DAT_1018_05ca = (undefined2)lVar16;
  lVar16 = lVar16 + CONCAT22(DAT_1018_0454,DAT_1018_0452);
  DAT_1018_0452 = (undefined2)lVar16;
  DAT_1018_0454 = (undefined2)((ulong)lVar16 >> 0x10);
  uVar10 = DAT_1018_05b6;
  LSTRCPY(0x1000,0x73fe,0x1010,DAT_1018_05b4 + 0x22);
  uVar12 = 0x1088;
  uVar11 = DAT_1018_0478;
  LSTRCPY(0x1088,0x7402,0x1010,
          CONCAT11((char)((uint)DAT_1018_0476 >> 8) + '\x02',(char)DAT_1018_0476));
  DAT_1018_0466 = 3;
  do {
    iVar6 = DAT_1018_0466 * 0x100;
    uVar13 = 0x1088;
    uVar18 = DAT_1018_05b6;
    LSTRCPY(uVar12,DAT_1018_0466 * 8 + 0x1a,0x1018,DAT_1018_0466 * 0x11 + DAT_1018_05b4);
    local_4 = iVar6;
    if (DAT_1018_0466 == 3) {
      uVar13 = 0x1088;
      GETWINDOWSDIRECTORY(0x1088,0x100,DAT_1018_0476 + iVar6);
    }
    else if (DAT_1018_0466 == 4) {
LAB_1008_b346:
      uVar13 = 0x1088;
      GETSYSTEMDIRECTORY(0x1088,0x100,DAT_1018_0476 + iVar6);
    }
    else if (DAT_1018_0466 == 5) {
      if (DAT_1018_0456 == 0) goto LAB_1008_b346;
      uVar13 = 0x1010;
      _WOWCALLPROC32(DAT_1018_0960,DAT_1018_0962,2,0,2,0,DAT_1018_0476 + iVar6,DAT_1018_0478,0x100,0
                     ,uVar18,uVar11,uVar10);
    }
    else if (DAT_1018_0466 == 6) {
      uVar13 = 0x1008;
      FUN_1008_2a44(DAT_1018_0476 + iVar6,DAT_1018_0478,0,0);
    }
    else if (DAT_1018_0466 == 7) {
      uVar13 = 0x1088;
      GETMODULEFILENAME(0x1088,0x100,DAT_1018_0476 + iVar6,DAT_1018_0478);
      uVar12 = DAT_1018_0478;
      for (pcVar8 = (char *)(DAT_1018_0476 + iVar6); *pcVar8 != '\0'; pcVar8 = pcVar8 + 1) {
      }
      for (; ((char *)(DAT_1018_0476 + iVar6) < pcVar8 && (*pcVar8 != '\\')); pcVar8 = pcVar8 + -1)
      {
        *pcVar8 = '\0';
      }
      if (*pcVar8 == '\\') {
        *pcVar8 = '\0';
      }
    }
    iVar5 = iVar6 + DAT_1018_0476;
    local_6 = DAT_1018_0478;
    uVar12 = 0x1088;
    local_4 = iVar6;
    uVar15 = LSTRLEN(uVar13,iVar5);
    iVar6 = (int)((ulong)uVar15 >> 0x10);
    pcVar8 = (char *)(iVar5 + (int)uVar15 + -1);
    if (*pcVar8 == '\\') {
      *pcVar8 = '\0';
    }
    if (DAT_1018_0520 == 2) {
      *_DAT_1018_10c2 = 0;
      LSTRCPY(0x1088,*(undefined2 *)((int)DAT_1018_0522 + 0x20),
              *(undefined2 *)((int)DAT_1018_0522 + 0x22),DAT_1018_10bc);
      LSTRCAT(0x1088,DAT_1018_0466 * 9 + 0x3f,0x1018,DAT_1018_10bc);
      LSTRCAT(0x1088,*(undefined2 *)((int)DAT_1018_0522 + 0x24),
              *(undefined2 *)((int)DAT_1018_0522 + 0x26),DAT_1018_10bc);
      uVar19 = DAT_1018_09fa;
      LSTRCPY(0x1088,*(undefined2 *)((int)DAT_1018_0522 + 0x28),
              *(undefined2 *)((int)DAT_1018_0522 + 0x2a),DAT_1018_09f8);
      uVar13 = DAT_1018_0a7e._2_2_;
      LSTRCPY(0x1088,local_4 + DAT_1018_0476,DAT_1018_0478,(undefined1 *)DAT_1018_0a7e);
      uVar18 = DAT_1018_09d8;
      iVar6 = DIALOGBOX(0x1088,0x2418,0x1008,DAT_1018_044c,0x603,0);
      if (iVar6 != 1) {
        return 0xfffe;
      }
      uVar17 = DAT_1018_0478;
      LSTRCPY(0x1088,(undefined1 *)DAT_1018_0a7e,DAT_1018_0a7e._2_2_,local_4 + DAT_1018_0476);
      uVar12 = 0x1008;
      iVar6 = extraout_DX_01;
      FUN_1008_bc9e((undefined1 *)DAT_1018_0a7e,DAT_1018_0a7e._2_2_,uVar17,uVar18,uVar13,uVar19);
    }
    DAT_1018_0466 = DAT_1018_0466 + 1;
    if (7 < DAT_1018_0466) {
      FUN_1010_1dba(0x7132,0x1010,local_12a);
      if (DAT_1018_09da != 0) {
        bVar14 = false;
        iVar5 = FUN_1008_4b84(2,0x740e,0x1010,local_12a);
        if (iVar6 == 0 && iVar5 == 0) {
          LSTRCAT(0x1008,0x743e,0x1010,local_12a);
          iVar5 = FUN_1000_0254(local_12a);
          LSTRCAT(0x1000,DAT_1018_001e,DAT_1018_0020,local_12a);
          LSTRCAT(0x1088,0x7128,0x1010,local_12a);
          SETERRORMODE(0x1088,0x8001);
          iVar6 = extraout_DX_02;
          local_6 = FUN_1010_3ca8(local_12a);
          bVar14 = -1 < iVar6;
          local_4 = iVar6;
          if (bVar14) {
            FUN_1010_3fb6(local_6,iVar6);
            FUN_1010_3818(local_12a);
          }
          SETERRORMODE(0x1010,0x8000);
          local_12a[iVar5 + -1] = 0;
        }
        if (!bVar14) {
          FUN_1010_1dba(0x7136,0x1010,local_12a);
          LSTRCAT(0x1010,0x7446,0x1010,local_12a);
        }
      }
      FUN_1010_1e46(0x744e,0x1010,local_12a);
      FUN_1010_1e46(0x7456,0x1010,0x7454,0x1010);
      return 0;
    }
  } while( true );
}


