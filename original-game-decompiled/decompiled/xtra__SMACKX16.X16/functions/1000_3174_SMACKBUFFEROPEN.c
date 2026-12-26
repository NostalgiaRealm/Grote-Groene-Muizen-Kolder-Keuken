
/* ==== SMACKBUFFEROPEN @ 1000:3174 ==== 
 * signature: uint * __stdcall16far SMACKBUFFEROPEN(uint param_1, uint param_2, uint param_3, uint param_4, uint param_5, uint param_6)
 * body: 1000:3174-1000:3b59
 */

uint * __stdcall16far
SMACKBUFFEROPEN(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  undefined1 uVar1;
  uint uVar2;
  ulong uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined2 uVar8;
  uint uVar9;
  uint *puVar10;
  long lVar11;
  uint *puVar12;
  undefined4 *puVar13;
  char *unaff_CS;
  undefined2 unaff_SS;
  bool bVar15;
  bool bVar16;
  uint *puVar17;
  undefined4 uVar18;
  char *pcVar19;
  undefined2 uVar20;
  undefined2 uVar21;
  undefined2 uVar22;
  undefined2 uVar23;
  undefined2 uVar24;
  undefined2 uVar25;
  char *pcVar26;
  undefined4 uVar27;
  undefined2 *puVar28;
  undefined2 uVar29;
  char *pcVar30;
  undefined2 local_424;
  undefined2 local_422;
  undefined1 local_420 [1024];
  undefined2 local_20;
  uint local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 *local_18;
  char *local_16;
  undefined2 local_14;
  uint local_12;
  undefined2 local_10;
  undefined2 local_e;
  char local_c;
  byte local_a;
  undefined4 *puVar14;
  
  if (DAT_1018_0046 == 0 && DAT_1018_0044 == 0) {
    pcVar30 = (char *)s__SmackClose_4_1018_1018;
    uVar4 = GETMODULEHANDLE(unaff_CS,0xe94);
    DAT_1018_19f6 =
         GETPROCADDRESS((char *)s__SmackClose_4_1018_1018 + 8,0xe9c,
                        (char *)s__SmackClose_4_1018_1018);
    DAT_1018_19f4 = 0;
    local_14 = GETDC((char *)s__SmackClose_4_1018_1018 + 8,0,uVar4,pcVar30);
    iVar5 = GETDEVICECAPS((char *)s__SmackClose_4_1018_1018 + 8,0xc);
    iVar6 = GETDEVICECAPS((char *)s__SmackClose_4_1018_1018 + 8,0xe);
    DAT_1018_0044 = iVar6 * iVar5;
    if (((int)DAT_1018_0044 < 0) || (0x18 < DAT_1018_0044)) {
      DAT_1018_0044 = 0x18;
    }
    uVar7 = 1;
    DAT_1018_0046 = 0;
    for (; DAT_1018_0044 != 0; DAT_1018_0044 = DAT_1018_0044 - 1) {
      bVar15 = (int)uVar7 < 0;
      uVar7 = uVar7 << 1;
      DAT_1018_0046 = DAT_1018_0046 << 1 | (uint)bVar15;
    }
    if ((DAT_1018_0046 != 0) || (DAT_1018_1a1c = uVar7, 0xff < uVar7)) {
      DAT_1018_1a1c = 0x100;
    }
    DAT_1018_0044 = uVar7;
    if ((DAT_1018_0046 == 0) && (uVar7 == 0x100)) {
      iVar5 = GETDEVICECAPS((char *)s__SmackClose_4_1018_1018 + 8,0x18);
      DAT_1018_1a20 = iVar5 / 2;
    }
    else {
      DAT_1018_1a20 = 0;
    }
    puVar14 = (undefined4 *)0x1550;
    for (lVar11 = 0x10a; lVar11 != 0; lVar11 = lVar11 + -1) {
      *puVar14 = 0;
      puVar14 = puVar14 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar13 = (undefined4 *)puVar14;
      puVar14 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar13 + 1));
      *(undefined1 *)puVar13 = 0;
    }
    uVar7 = 0;
    iVar5 = 0;
    do {
      *(uint *)((int)(undefined2 *)&DAT_1018_1578 + iVar5) = uVar7;
      uVar7 = uVar7 + 1;
      iVar5 = iVar5 + 2;
    } while (uVar7 < 0x100);
    local_422 = 0x100;
    local_424 = 0x300;
    puVar14 = (undefined4 *)ZEXT24(local_420);
    for (lVar11 = 0x100; lVar11 != 0; lVar11 = lVar11 + -1) {
      *puVar14 = 0;
      puVar14 = puVar14 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar13 = (undefined4 *)puVar14;
      puVar14 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar13 + 1));
      *(undefined1 *)puVar13 = 0;
    }
    iVar5 = 0;
    do {
      iVar6 = iVar5 + 4;
      local_420[iVar5 + 3] = 4;
      iVar5 = iVar6;
    } while (iVar6 != 0x400);
    uVar4 = CREATEPALETTE((char *)s__SmackClose_4_1018_1018 + 8,&local_424);
    uVar8 = SELECTPALETTE((char *)s__SmackClose_4_1018_1018 + 8,1,uVar4);
    REALIZEPALETTE((char *)s__SmackClose_4_1018_1018 + 8,local_14);
    uVar4 = local_14;
    uVar8 = SELECTPALETTE((char *)s__SmackClose_4_1018_1018 + 8,1,uVar8);
    DELETEOBJECT((char *)s__SmackClose_4_1018_1018 + 8,uVar8,uVar4);
    unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
    RELEASEDC((char *)s__SmackClose_4_1018_1018 + 8,local_14);
  }
  uVar4 = GETDC(unaff_CS,0);
  iVar5 = GETSYSTEMPALETTEUSE((char *)s__SmackClose_4_1018_1018 + 8,uVar4);
  DAT_1018_1a1e = DAT_1018_1a20;
  if (iVar5 == 2) {
    DAT_1018_1a1e = 1;
  }
  uVar8 = 0;
  RELEASEDC((char *)s__SmackClose_4_1018_1018 + 8,uVar4);
  if (param_2 == 0) {
    param_2 = param_4;
  }
  if (param_1 == 0) {
    param_1 = param_3;
  }
  if ((param_2 == param_4) && (param_1 == param_3)) {
    local_a = (byte)param_1 ^ (byte)param_3;
  }
  else {
    local_a = 1;
  }
  uVar3 = (ulong)(param_2 << 2) % (ulong)param_4;
  if (((int)uVar3 == 0) && ((int)((uVar3 << 0x10 | (ulong)(param_1 << 2)) % (ulong)param_3) == 0)) {
    local_c = '\0';
  }
  else {
    local_c = '\x01';
  }
  if (param_5 == 0) {
    local_12 = 6;
  }
  else {
    local_12 = param_5 + 1;
  }
  uVar18 = 0;
  uVar7 = 0;
  do {
    uVar9 = local_12 - 1;
    switch(local_12) {
    case 2:
      if (param_4 < 0x141) {
        bVar15 = param_3 < 0xf0;
        bVar16 = param_3 == 0xf0;
LAB_1000_33f3:
        if (((bVar15 || bVar16) && ((byte)uVar7 == local_a)) &&
           (local_12 = uVar9, bVar15 = FUN_1000_3f70(), uVar9 = local_12, bVar15))
        goto switchD_1000_33c9_caseD_5;
      }
      break;
    case 3:
    case 4:
      if (param_4 < 0x141) {
        bVar15 = param_3 < 200;
        bVar16 = param_3 == 200;
        goto LAB_1000_33f3;
      }
      break;
    case 5:
switchD_1000_33c9_caseD_5:
      local_12 = uVar9;
      uVar29 = 0x2002;
      uVar4 = GLOBALALLOC(0x1000,0x478,0);
      pcVar30 = (char *)s__SmackClose_4_1018_1018 + 8;
      uVar7 = 0x3430;
      puVar17 = (uint *)GLOBALLOCK((char *)s__SmackClose_4_1018_1018 + 8,uVar4,uVar29,uVar8);
      local_10 = (undefined2)((ulong)puVar17 >> 0x10);
      puVar10 = (uint *)puVar17;
      if (puVar17 == (uint *)0x0) {
        return (uint *)0x0;
      }
      puVar14 = (undefined4 *)((ulong)puVar17 & 0xffff);
      for (lVar11 = 0x11e; lVar11 != 0; lVar11 = lVar11 + -1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        puVar13 = (undefined4 *)puVar14;
        puVar14 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar13 + 1));
        *(undefined1 *)puVar13 = 0;
      }
      puVar10[5] = 0;
      puVar10[9] = 0;
      puVar10[0xb] = 0;
      puVar10[0x11] = 0;
      puVar10[0x13] = 0;
      puVar10[0xf] = 0;
      puVar10[0x21e] = 6;
      puVar10[4] = local_12;
      puVar10[8] = param_4;
      puVar10[10] = param_3;
      uVar9 = puVar10[8];
      puVar10[0x21f] = 0;
      uVar2 = puVar10[9];
      puVar10[0xc] = uVar9 + 3 & 0xfffc;
      puVar10[0x14] = DAT_1018_0044;
      puVar10[0x10] = param_2;
      puVar10[0x12] = param_1;
      puVar10[0xd] = uVar2 + (0xfffc < uVar9);
      puVar10[0xe] = (uint)local_a;
      puVar10[0x15] = DAT_1018_0046;
      local_e = local_10;
      switch(local_12) {
      case 1:
        puVar10[0x16] = 0x100;
        puVar10[0x17] = 0;
        puVar10[0x1a] = 0;
        puVar10[0x1b] = 0;
        puVar10[0x1c] = 0x100;
        puVar10[0x1d] = 0;
        puVar10[2] = 1;
        puVar10[3] = 0;
        puVar10[6] = 1;
        puVar10[7] = 0;
        if (param_3 < 0xc9) {
          puVar10[10] = 0xcc;
          puVar10[0xb] = 0;
        }
        goto LAB_1000_3555;
      case 2:
        puVar10[0x16] = 0x100;
        puVar10[0x17] = 0;
        puVar10[0x1a] = 0;
        puVar10[0x1b] = 0;
        puVar10[0x1c] = 0x100;
        puVar10[0x1d] = 0;
        puVar10[2] = 1;
        puVar10[3] = 0;
        puVar10[6] = 1;
        puVar10[7] = 0;
        goto LAB_1000_3555;
      case 3:
        puVar10[0x16] = 0x100;
        puVar10[0x17] = 0;
        puVar10[0x1a] = 0;
        puVar10[0x1b] = 0;
        puVar10[0x1c] = 0x100;
        puVar10[0x1d] = 0;
        puVar10[2] = 2;
        puVar10[3] = 0;
        puVar10[6] = 1;
        puVar10[7] = 0;
        puVar10[8] = 0x140;
        pcVar30 = (char *)0x2002;
        puVar10[9] = 0;
        uVar7 = DAT_1018_19f4;
        puVar10[10] = 200;
        uVar9 = DAT_1018_19f6;
        puVar10[0xb] = 0;
        puVar10[0x224] = uVar7;
        puVar10[0x225] = uVar9;
        uVar7 = GLOBALALLOC(0x1000,64000,0);
        uVar18 = GLOBALLOCK();
        uVar9 = (uint)((ulong)uVar18 >> 0x10);
        puVar10[0x226] = (uint)uVar18;
        puVar10[0x227] = uVar9;
        puVar14 = (undefined4 *)(ulong)puVar10[0x226];
        for (lVar11 = 16000; lVar11 != 0; lVar11 = lVar11 + -1) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
        }
        for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
          puVar13 = (undefined4 *)puVar14;
          puVar14 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar13 + 1));
          *(undefined1 *)puVar13 = 0;
        }
        break;
      case 4:
        puVar10[0x17] = 0;
        puVar10[0x1b] = 0;
        puVar10[0x1d] = 0;
        puVar10[2] = 1;
        uVar7 = DAT_1018_1a1c;
        puVar10[3] = 0;
        uVar9 = DAT_1018_1a1e;
        puVar10[0x16] = uVar7;
        puVar10[0x1a] = uVar9;
        puVar10[0x1c] = uVar7 - uVar9;
LAB_1000_3555:
        pcVar30 = (char *)0x2002;
        *puVar17 = 1;
        uVar7 = puVar10[0xd];
        puVar10[1] = 0;
        iVar5 = FUN_1000_0290();
        uVar7 = GLOBALALLOC(0x1000,iVar5,uVar7);
        uVar18 = GLOBALLOCK();
        puVar10[0x224] = (uint)uVar18;
        puVar10[0x225] = (uint)((ulong)uVar18 >> 0x10);
        if ((puVar10[0x225] == 0) && (puVar10[0x224] == 0)) {
          uVar8 = GLOBALHANDLE((char *)s__SmackClose_4_1018_1018 + 8,local_e);
          uVar4 = local_e;
          GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8,uVar8);
          uVar4 = GLOBALHANDLE((char *)s__SmackClose_4_1018_1018 + 8,uVar4);
          GLOBALFREE((char *)s__SmackClose_4_1018_1018 + 8,uVar4);
          return (uint *)0x0;
        }
        break;
      case 5:
        puVar10[0x17] = 0;
        puVar10[0x1b] = 0;
        uVar7 = DAT_1018_1a1c;
        puVar10[0x1d] = 0;
        uVar9 = DAT_1018_1a1e;
        puVar10[0x16] = uVar7;
        puVar10[0x1a] = uVar9;
        puVar10[0x1c] = uVar7 - uVar9;
        pcVar30 = (char *)s__SmackClose_4_1018_1018;
        puVar10[3] = 0;
        puVar28 = (undefined2 *)&EXT_1018_1550;
        puVar10[2] = (uint)(local_c != '\0');
        (*DAT_1018_1a0c)();
        *puVar10 = (uint)(-1 < (int)DAT_1018_155a);
        puVar10[1] = 0;
        DAT_1018_1554 = puVar10[0xc];
        DAT_1018_1556 = puVar10[0xd];
        DAT_1018_1558 = FUN_1000_0290();
        uVar7 = (*DAT_1018_1a08)();
        puVar10[0x22f] = 0;
        puVar10[0x22e] = uVar7;
        if (puVar10[0x22f] == 0 && puVar10[0x22e] == 0) {
          uVar4 = GLOBALHANDLE(0x1000,local_e);
          GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8,uVar4);
          uVar4 = GLOBALHANDLE((char *)s__SmackClose_4_1018_1018 + 8,local_e);
          GLOBALFREE((char *)s__SmackClose_4_1018_1018 + 8,uVar4);
          return (uint *)0x0;
        }
        uVar4 = local_e;
        uVar7 = (*DAT_1018_1a10)(0x1000,puVar10 + 0x224,local_e,(undefined2 *)&EXT_1018_1550,
                                 (char *)s__SmackClose_4_1018_1018,puVar10[0x22e],puVar28,pcVar30);
        puVar10[0x229] = 0;
        puVar10[0x228] = uVar7;
        if ((puVar10[0x229] == 0 && puVar10[0x228] == 0) ||
           ((puVar10[0x225] == 0 && (puVar10[0x224] == 0)))) {
          uVar7 = puVar10[0x22e];
          DELETEDC();
          uVar4 = GLOBALHANDLE((char *)s__SmackClose_4_1018_1018 + 8,local_e,uVar7);
          GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8,uVar4);
          uVar4 = GLOBALHANDLE((char *)s__SmackClose_4_1018_1018 + 8,local_e);
          GLOBALFREE((char *)s__SmackClose_4_1018_1018 + 8,uVar4);
          return (uint *)0x0;
        }
        uVar7 = puVar10[0x22e];
        uVar9 = SELECTOBJECT(0x1000,puVar10[0x228]);
        puVar10[0x22b] = 0;
        puVar10[0x22a] = uVar9;
      }
      puVar10[0x19] = 0;
      uVar9 = puVar10[3];
      uVar2 = puVar10[2];
      puVar10[0x18] = puVar10[0x1c] - puVar10[0x1a];
      if ((uVar9 != 0) || (uVar2 != 2)) {
        SMACKBUFFERCLEAR(0,(uint *)CONCAT22(local_e,puVar10));
      }
      if ((puVar10[0x15] == 0) && (puVar10[0x14] < 0x101)) {
        uVar4 = GETDC((char *)s__SmackClose_4_1018_1018 + 8,0,uVar7,pcVar30);
        GETSYSTEMPALETTEENTRIES
                  ((char *)s__SmackClose_4_1018_1018 + 8,local_420,unaff_SS,puVar10[0x16],0);
        RELEASEDC((char *)s__SmackClose_4_1018_1018 + 8,uVar4);
        puVar12 = puVar10;
        for (uVar7 = 0; (puVar10[0x17] != 0 || (uVar7 < puVar10[0x16])); uVar7 = uVar7 + 1) {
          iVar5 = uVar7 * 4;
          *(undefined1 *)(puVar12 + 0x1f) = local_420[iVar5];
          *(undefined1 *)((int)puVar12 + 0x3d) = local_420[iVar5 + 1];
          uVar1 = local_420[iVar5 + 2];
          *(undefined1 *)((int)puVar12 + 0x3f) = 0;
          *(undefined1 *)(puVar12 + 0x1e) = uVar1;
          puVar12 = puVar12 + 2;
        }
      }
      puVar10[0x232] = param_6;
      uVar7 = puVar10[6];
      uVar9 = puVar10[7];
      puVar10[0x233] = 0;
      if (uVar9 != 0 || uVar7 != 0) {
        pcVar26 = s_DisplayDibWindow_1018_0e82;
        pcVar30 = (char *)s__SmackClose_4_1018_1018;
        uVar25 = 0xea4;
        uVar24 = 0x8000;
        uVar23 = 0;
        uVar22 = 0;
        uVar21 = 0;
        uVar20 = 0x20;
        uVar29 = 0x20;
        uVar8 = 0;
        uVar7 = param_6;
        uVar4 = GETWINDOWWORD((char *)s__SmackClose_4_1018_1018 + 8,0xfffa);
        uVar7 = CREATEWINDOW((char *)s__SmackClose_4_1018_1018 + 8,0,0,uVar4,param_6,uVar8,uVar7,
                             uVar29,uVar20,uVar21,uVar22,uVar23,uVar24,uVar25,pcVar30,pcVar26);
        puVar10[0x239] = 0;
        puVar10[0x238] = uVar7;
        uVar7 = puVar10[0x238];
        if (puVar10[0x239] == 0 && uVar7 == 0) {
          if ((puVar10[3] == 0) && (puVar10[2] == 1)) {
            uVar7 = puVar10[0x225];
          }
          else {
            uVar7 = puVar10[0x227];
          }
          uVar4 = GLOBALHANDLE((char *)s__SmackClose_4_1018_1018 + 8,uVar7);
          GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8,uVar4);
          if ((puVar10[3] == 0) && (puVar10[2] == 1)) {
            uVar7 = puVar10[0x225];
          }
          else {
            uVar7 = puVar10[0x227];
          }
          uVar4 = GLOBALHANDLE((char *)s__SmackClose_4_1018_1018 + 8,uVar7);
          GLOBALFREE((char *)s__SmackClose_4_1018_1018 + 8,uVar4);
          uVar4 = GLOBALHANDLE((char *)s__SmackClose_4_1018_1018 + 8,local_e);
          GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8,uVar4);
          uVar4 = GLOBALHANDLE((char *)s__SmackClose_4_1018_1018 + 8,local_e);
          GLOBALFREE((char *)s__SmackClose_4_1018_1018 + 8,uVar4);
          return (uint *)0x0;
        }
        EXT_1018_19f0._0_2_ = local_e;
        uVar18 = SETWINDOWLONG((char *)s__SmackClose_4_1018_1018 + 8,0x3b60,0x1000,0xfffc);
        puVar10[0x237] = (uint)((ulong)uVar18 >> 0x10);
        uVar27 = CONCAT22(uVar7,puVar10[0x232]);
        puVar10[0x236] = (uint)uVar18;
        uVar18 = SETWINDOWLONG((char *)s__SmackClose_4_1018_1018 + 8,0x3d20,0x1000,0xfffc);
        puVar10[0x234] = (uint)uVar18;
        puVar10[0x235] = (uint)((ulong)uVar18 >> 0x10);
        EXT_1018_1550 = puVar10[0xd];
        DAT_1018_1558 = puVar10[10];
        DAT_1018_155a = puVar10[0xb];
        uVar7 = puVar10[0x238];
        if ((puVar10[5] == 0) && (puVar10[4] == 1)) {
          local_1e = 5;
        }
        else {
          local_1e = 1;
        }
        local_1e = local_1e | 0x8ad0;
        local_16 = (char *)s__SmackClose_4_1018_1018;
        local_20 = 0x400;
        uVar4 = 0;
        local_1c = 0x428;
        local_1a = 0;
        local_18 = (undefined2 *)&EXT_1018_1550;
        SENDMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,&local_20,unaff_SS,0,0x4a);
        uVar9 = puVar10[0x232];
        SHOWWINDOW((char *)s__SmackClose_4_1018_1018 + 8,6);
        pcVar19 = (char *)s__SmackClose_4_1018_1018 + 8;
        uVar4 = GETSYSTEMMETRICS((char *)s__SmackClose_4_1018_1018 + 8,uVar4,uVar4,uVar4,0xffff,
                                 puVar10[0x238],uVar9,uVar7,uVar27);
        uVar29 = 1;
        pcVar30 = (char *)s__SmackClose_4_1018_1018 + 8;
        uVar8 = GETSYSTEMMETRICS((char *)s__SmackClose_4_1018_1018 + 8,1,uVar4);
        SETWINDOWPOS((char *)s__SmackClose_4_1018_1018 + 8,0x40,uVar8,pcVar30,uVar29,uVar4,pcVar19);
      }
      goto LAB_1000_3b4f;
    case 6:
      local_12 = uVar9;
      if (uVar7 == DAT_1018_0040) {
        FUN_1000_3fd0();
      }
      uVar9 = local_12;
      if (((int)uVar18 == 0) && (0x1f < DAT_1018_0040)) goto switchD_1000_33c9_caseD_5;
    }
    local_12 = uVar9;
  } while (uVar7 == param_5);
  puVar10 = (uint *)0x0;
  local_e = 0;
LAB_1000_3b4f:
  return (uint *)CONCAT22(local_e,puVar10);
}


