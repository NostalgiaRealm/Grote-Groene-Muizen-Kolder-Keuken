
/* ==== FUN_1000_649e @ 1000:649e ==== 
 * signature: undefined __cdecl16near FUN_1000_649e(void)
 * body: 1000:649e-1000:7d5e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1000_649e(undefined2 param_1,undefined2 param_2)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  byte *extraout_DX;
  byte *pbVar6;
  int *piVar7;
  undefined2 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar19;
  long lVar20;
  undefined4 uVar21;
  undefined2 uVar22;
  byte *pbVar23;
  undefined2 uVar24;
  undefined1 local_cc8 [1024];
  undefined1 local_8c8 [1024];
  undefined1 local_4c8 [64];
  undefined1 local_488 [64];
  undefined1 local_448 [64];
  undefined1 local_408 [64];
  undefined1 local_3c8 [64];
  undefined1 local_388 [64];
  undefined1 local_348 [64];
  undefined1 local_308 [64];
  undefined1 local_2c8 [64];
  undefined1 local_288 [64];
  undefined1 local_248 [64];
  undefined1 local_208 [64];
  undefined1 local_1c8 [64];
  undefined1 local_188 [64];
  undefined1 local_148 [256];
  undefined2 local_48 [14];
  undefined1 local_2c [14];
  undefined2 local_1e;
  undefined2 local_1c;
  uint local_1a;
  byte *local_18;
  byte *local_16;
  uint local_14;
  int local_12;
  int local_10;
  byte *local_e;
  byte *local_c;
  uint local_a;
  undefined2 local_8;
  byte *local_6;
  byte *local_4;
  
  local_48[0] = 0x1d;
  local_48[1] = 0x1e;
  local_48[2] = 0x1f;
  local_48[3] = 0x20;
  local_48[4] = 0x21;
  local_48[5] = 0x22;
  local_48[6] = 0x23;
  local_48[7] = 0x24;
  local_48[8] = 0x25;
  local_48[9] = 0x28;
  local_48[10] = 0x2c;
  local_48[0xb] = 0x38;
  local_48[0xc] = 0x39;
  local_48[0xd] = 0x3a;
  if ((DAT_1008_0790 == 0x3e9) && (DAT_1008_06ba != 0)) {
    DAT_1008_06ba = 0;
  }
  local_1a = DAT_1008_03ee;
  if (DAT_1008_06ba == 0) {
    local_1a = 1;
  }
  iVar12 = 0;
  do {
    FUN_1000_9ca8(DAT_1008_078e,local_48[iVar12],local_4c8 + iVar12 * 0x40);
    iVar12 = iVar12 + 1;
  } while (iVar12 < 0xe);
  DAT_1008_06d0 = 0;
  DAT_1008_069c =
       DAT_1008_07a6 + DAT_1008_06c2 + DAT_1008_06c8 + DAT_1008_06d2 + DAT_1008_06d8 + DAT_1008_03fc
       + DAT_1008_06a8 + DAT_1008_07ae + DAT_1008_076c + DAT_1008_03fa;
  if (DAT_1008_069c == 0) {
    DAT_1008_069c = 1;
  }
  if (DAT_1008_06f6 == 0) {
    FUN_1000_9ca8(DAT_1008_078e,0x2d,local_8c8);
    _WSPRINTF();
    SETDLGITEMTEXT(0x1070,local_cc8,unaff_SS,0x3ea);
    GETDLGITEM(0x1070,1);
    ENABLEWINDOW(0x1070,0);
    uVar18 = DAT_1008_078c;
    uVar3 = GETDLGITEM(0x1070,5);
    uVar17 = 0;
    uVar24 = 0x1070;
    ENABLEWINDOW(0x1070,0);
    if (DAT_1008_07b4 != 0 || DAT_1008_07b2 != 0) {
      uVar17 = DAT_1008_078c;
      uVar24 = GETDLGITEM(0x1070,0xef6);
      SHOWWINDOW(0x1070,5);
    }
    DAT_1008_06f6 = 1;
    iVar12 = 0;
    while ((unaff_CS = 0x1070, iVar12 < DAT_1008_06b2 && (DAT_1008_03d2 == 0))) {
      iVar13 = (int)DAT_1008_06b6;
      if (((DAT_1008_0790 == 1000) ||
          (uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), *(int *)((int)uVar21 + 0x204) != 0)) &&
         (uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), local_1a <= *(uint *)((int)uVar21 + 0x206))
         ) {
        lVar20 = FUN_1000_0ff2(*(undefined2 *)(iVar12 * 4 + iVar13),
                               *(undefined2 *)(iVar12 * 4 + iVar13 + 2),0x5c,uVar24,uVar17,uVar3,
                               uVar18);
        if (lVar20 != 0) {
          uVar16 = (undefined2)((ulong)DAT_1008_06b6 >> 0x10);
          FUN_1000_98a4(*(undefined2 *)(iVar12 * 4 + (int)DAT_1008_06b6),
                        *(undefined2 *)(iVar12 * 4 + (int)DAT_1008_06b6 + 2),0);
        }
        LSTRCPY(0x1070,0xb000,0x1000,local_8c8);
        local_8c8[0] = GETTEMPDRIVE(0x1070,0);
        pbVar6 = DAT_1008_075a;
        LSTRCPY(0x1070,local_1c8,unaff_SS,DAT_1008_0758);
        uVar16 = (undefined2)((ulong)DAT_1008_06b6 >> 0x10);
        iVar13 = (int)DAT_1008_06b6;
        uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13);
        if (*(char *)((int)uVar21 + 0x104) == '\0') {
          uVar22 = *(undefined2 *)(iVar12 * 4 + iVar13 + 2);
          iVar13 = *(int *)(iVar12 * 4 + iVar13);
        }
        else {
          uVar22 = *(undefined2 *)(iVar12 * 4 + iVar13 + 2);
          iVar13 = *(int *)(iVar12 * 4 + iVar13) + 0x104;
        }
        pbVar11 = DAT_1008_075a;
        LSTRCAT(0x1070,iVar13,uVar22,DAT_1008_0758);
        FUN_1000_7d60(DAT_1008_0758,DAT_1008_075a,pbVar11,pbVar6);
        local_4 = (byte *)0x1000;
        local_8 = (byte *)Ordinal_20(0x1070,1,local_8c8);
        if ((byte *)0x20 < local_8) {
          do {
            local_10 = iVar12;
            bVar19 = true;
            while( true ) {
              iVar12 = local_10;
              if (!bVar19) goto LAB_1000_6793;
              while (iVar12 = PEEKMESSAGE(0x1070,1,0,0,0,local_2c,unaff_SS), iVar12 != 0) {
                TRANSLATEMESSAGE(0x1070,local_2c);
                DISPATCHMESSAGE(0x1070,local_2c);
              }
              iVar13 = GETMODULEUSAGE(0x1070,local_8);
              iVar12 = local_10;
              if (0 < iVar13) break;
              bVar19 = false;
            }
          } while( true );
        }
      }
LAB_1000_6793:
      iVar12 = iVar12 + 1;
    }
  }
  uVar5 = local_1a;
  iVar12 = 0;
  while ((iVar12 < DAT_1008_07a6 && (DAT_1008_03d2 == 0))) {
    if (((DAT_1008_0790 == 1000) ||
        (uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_0798), *(int *)((int)uVar21 + 0x104) != 0))
       && (uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_0798),
          uVar5 <= *(uint *)((int)uVar21 + 0x106))) {
      pbVar11 = DAT_1008_075a;
      LSTRCPY(unaff_CS,local_188,unaff_SS,DAT_1008_0758);
      puVar8 = (undefined2 *)(iVar12 * 4 + DAT_1008_0798);
      unaff_CS = 0x1070;
      pbVar6 = DAT_1008_075a;
      LSTRCAT(0x1070,*puVar8,puVar8[1],DAT_1008_0758);
      FUN_1000_7d60(DAT_1008_0758,DAT_1008_075a,pbVar6,pbVar11);
      puVar8 = (undefined2 *)(iVar12 * 4 + DAT_1008_0798);
      FUN_1000_9d74(*puVar8,puVar8[1]);
      FUN_1000_7e1e(0xdac);
    }
    DAT_1008_06d0 = DAT_1008_06d0 + 1;
    iVar12 = iVar12 + 1;
  }
  if ((DAT_1008_0696 != 0 || DAT_1008_0694 != 0) &&
     ((DAT_1008_0790 == 1000 || (DAT_1008_0792 != 0)))) {
    pbVar11 = DAT_1008_075a;
    LSTRCPY(unaff_CS,local_248,unaff_SS,DAT_1008_0758);
    unaff_CS = 0x1070;
    pbVar6 = DAT_1008_075a;
    LSTRCAT(0x1070,DAT_1008_0694,DAT_1008_0696,DAT_1008_0758);
    FUN_1000_7d60(DAT_1008_0758,DAT_1008_075a,pbVar6,pbVar11);
    iVar12 = FUN_1000_8e42();
    if (iVar12 != 0) {
      return;
    }
  }
  iVar12 = 0;
  while ((iVar12 < DAT_1008_06a8 && (DAT_1008_03d2 == 0))) {
    if (((DAT_1008_0790 == 1000) ||
        (uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_0698), *(int *)((int)uVar21 + 0x104) != 0))
       && (uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_0698),
          uVar5 <= *(uint *)((int)uVar21 + 0x106))) {
      pbVar11 = DAT_1008_075a;
      LSTRCPY(unaff_CS,local_3c8,unaff_SS,DAT_1008_0758);
      iVar13 = iVar12 * 4;
      unaff_CS = 0x1070;
      pbVar6 = DAT_1008_075a;
      LSTRCAT(0x1070,*(undefined2 *)(iVar13 + DAT_1008_0698),
              ((undefined2 *)(iVar13 + DAT_1008_0698))[1],DAT_1008_0758);
      FUN_1000_7d60(DAT_1008_0758,DAT_1008_075a,pbVar6,pbVar11);
      FUN_1000_9654(*(undefined2 *)(iVar13 + DAT_1008_0698),
                    ((undefined2 *)(iVar13 + DAT_1008_0698))[1],0);
      FUN_1000_9592(*(undefined2 *)(iVar13 + DAT_1008_0698),
                    ((undefined2 *)(iVar13 + DAT_1008_0698))[1]);
    }
    DAT_1008_06d0 = DAT_1008_06d0 + 1;
    iVar12 = iVar12 + 1;
  }
  iVar12 = 0;
  while ((uVar5 = local_1a, iVar12 < DAT_1008_03fc && (DAT_1008_03d2 == 0))) {
    iVar13 = (int)DAT_1008_03f0;
    if (((DAT_1008_0790 == 1000) ||
        (uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), *(int *)((int)uVar21 + 0x704) != 0)) &&
       ((uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), local_1a <= *(uint *)((int)uVar21 + 0x706)
        && (iVar13 = FUN_1000_9a44(*(undefined2 *)(iVar12 * 4 + iVar13),
                                   *(undefined2 *)(iVar12 * 4 + iVar13 + 2),0), iVar13 == 0)))) {
      pbVar11 = DAT_1008_075a;
      LSTRCPY(unaff_CS,local_388,unaff_SS,DAT_1008_0758);
      uVar17 = (undefined2)((ulong)DAT_1008_03f0 >> 0x10);
      pbVar6 = DAT_1008_075a;
      LSTRCAT(0x1070,*(undefined2 *)(iVar12 * 4 + (int)DAT_1008_03f0),
              *(undefined2 *)(iVar12 * 4 + (int)DAT_1008_03f0 + 2),DAT_1008_0758);
      FUN_1000_7d60(DAT_1008_0758,DAT_1008_075a,pbVar6,pbVar11);
      if (DAT_1008_06ba == 0) {
        uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_03f0);
        local_8 = (byte *)((ulong)uVar21 >> 0x10);
        local_6 = (byte *)((int)uVar21 + 0x304);
      }
      else {
        uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_03f0);
        local_8 = (byte *)((ulong)uVar21 >> 0x10);
        local_6 = (byte *)((int)uVar21 + 0x504);
      }
      local_4 = local_8;
      if (*local_6 == 0) {
        local_6 = (byte *)0x0;
        local_4 = (byte *)0x0;
      }
      iVar13 = *(int *)(iVar12 * 4 + (int)DAT_1008_03f0);
      uVar17 = *(undefined2 *)(iVar12 * 4 + (int)DAT_1008_03f0 + 2);
      unaff_CS = 0x1070;
      WRITEPRIVATEPROFILESTRING
                (0x1070,iVar13,uVar17,local_6,local_4,iVar13 + 0x204,uVar17,iVar13 + 0x104);
    }
    DAT_1008_06d0 = DAT_1008_06d0 + 1;
    iVar12 = iVar12 + 1;
  }
  for (iVar12 = 0; iVar13 = DAT_1008_03fa, iVar12 < DAT_1008_076e; iVar12 = iVar12 + 1) {
    if (((DAT_1008_06ba != 0) &&
        (uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_0760),
        uVar5 <= *(uint *)((int)uVar21 + 0x208))) &&
       (piVar7 = (int *)(iVar12 * 4 + DAT_1008_0760),
       iVar13 = FUN_1000_9a44(*piVar7 + 0x104,piVar7[1],0), iVar13 == 0)) {
      piVar7 = (int *)(iVar12 * 4 + DAT_1008_0760);
      iVar13 = *piVar7;
      iVar10 = piVar7[1];
      FUN_1000_88e2(iVar13,iVar10,iVar13 + 0x104,iVar10,1);
    }
  }
  while (iVar13 = iVar13 + -1, iVar12 = DAT_1008_076c, -1 < iVar13) {
    if ((((DAT_1008_0790 == 1000) &&
         ((uVar21 = *(undefined4 *)(iVar13 * 4 + DAT_1008_03e2), *(int *)((int)uVar21 + 0x20a) != 0
          || ((DAT_1008_06ba != 0 &&
              (piVar7 = (int *)(iVar13 * 4 + DAT_1008_03e2), piVar7[1] != 0 || *piVar7 != -0x104))))
         )) || (uVar21 = *(undefined4 *)(iVar13 * 4 + DAT_1008_03e2),
               *(int *)((int)uVar21 + 0x208) != 0)) &&
       (uVar21 = *(undefined4 *)(iVar13 * 4 + DAT_1008_03e2),
       uVar5 <= *(uint *)((int)uVar21 + 0x210))) {
      uVar21 = *(undefined4 *)(iVar13 * 4 + DAT_1008_03e2);
      if (*(uint *)((int)uVar21 + 0x214) < uVar5) {
        local_4 = (byte *)0x0;
      }
      else {
        puVar8 = (undefined2 *)(iVar13 * 4 + DAT_1008_03e2);
        local_4 = (byte *)FUN_1000_86ce(*puVar8,puVar8[1],1);
      }
      if (local_4 == (byte *)0x1) {
        if (((DAT_1008_06ba == 0) ||
            (uVar21 = *(undefined4 *)(iVar13 * 4 + DAT_1008_03e2),
            *(uint *)((int)uVar21 + 0x212) != uVar5)) ||
           (uVar21 = *(undefined4 *)(iVar13 * 4 + DAT_1008_03e2),
           *(char *)((int)uVar21 + 0x104) == '\0')) {
          *(undefined1 *)*(undefined4 *)(iVar13 * 4 + DAT_1008_03e2) = 0;
        }
      }
      else {
        uVar21 = *(undefined4 *)(iVar13 * 4 + DAT_1008_03e2);
        uVar17 = (undefined2)((ulong)uVar21 >> 0x10);
        iVar12 = (int)uVar21;
        if (((*(int *)(iVar12 + 0x210) == *(int *)(iVar12 + 0x212)) &&
            (uVar21 = *(undefined4 *)(iVar13 * 4 + DAT_1008_03e2),
            *(char *)((int)uVar21 + 0x104) == '\0')) || (DAT_1008_06ba == 0)) {
          uVar21 = *(undefined4 *)(iVar13 * 4 + DAT_1008_03e2);
          if (uVar5 <= *(uint *)((int)uVar21 + 0x20c)) {
            FUN_1000_8b16(local_288);
          }
          uVar21 = *(undefined4 *)(iVar13 * 4 + DAT_1008_03e2);
          if (uVar5 <= *(uint *)((int)uVar21 + 0x20e)) {
            puVar8 = (undefined2 *)(iVar13 * 4 + DAT_1008_03e2);
            FUN_1000_9e5a(*puVar8,puVar8[1]);
          }
        }
      }
    }
  }
  while (iVar12 = iVar12 + -1, -1 < iVar12) {
    uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2);
    if (uVar5 <= *(uint *)((int)uVar21 + 0x210)) {
      uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2);
      if ((*(int *)((int)uVar21 + 0x208) != 0) || (DAT_1008_03f4 != 0)) {
        uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2);
        if (*(uint *)((int)uVar21 + 0x214) < uVar5) {
          local_4 = (byte *)0x0;
        }
        else {
          uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2);
          uVar17 = (undefined2)((ulong)uVar21 >> 0x10);
          iVar13 = (int)uVar21;
          local_4 = (byte *)FUN_1000_86ce(iVar13,uVar17,*(undefined2 *)(iVar13 + 0x208));
        }
        if (local_4 == (byte *)0x1) {
          if (((DAT_1008_06ba == 0) ||
              (uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2),
              *(uint *)((int)uVar21 + 0x212) != uVar5)) ||
             (uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2),
             *(char *)((int)uVar21 + 0x104) == '\0')) {
            *(undefined1 *)*(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2) = 0;
          }
        }
        else if (local_4 == (byte *)0x2) {
          uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2);
          *(undefined2 *)((int)uVar21 + 0x208) = 1;
        }
      }
      uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2);
      if (((*(int *)((int)uVar21 + 0x208) != 0) &&
          (*(char *)*(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2) != '\0')) &&
         (((uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2),
           uVar17 = (undefined2)((ulong)uVar21 >> 0x10), iVar13 = (int)uVar21,
           *(int *)(iVar13 + 0x210) == *(int *)(iVar13 + 0x212) &&
           (uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2),
           *(char *)((int)uVar21 + 0x104) == '\0')) || (DAT_1008_06ba == 0)))) {
        uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2);
        if (uVar5 <= *(uint *)((int)uVar21 + 0x20c)) {
          FUN_1000_8b16(local_288);
        }
        uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2);
        if (uVar5 <= *(uint *)((int)uVar21 + 0x20e)) {
          puVar8 = (undefined2 *)(iVar12 * 4 + (int)DAT_1008_06f2);
          FUN_1000_9e5a(*puVar8,puVar8[1]);
        }
      }
    }
  }
  iVar12 = 0;
  while ((iVar12 < DAT_1008_03fa && (DAT_1008_03d2 == 0))) {
    uVar17 = (undefined2)((ulong)_DAT_1008_03e2 >> 0x10);
    iVar13 = (int)_DAT_1008_03e2;
    if ((*(char *)*(undefined4 *)(iVar12 * 4 + iVar13) != '\0') &&
       ((((DAT_1008_0790 == 1000 &&
          ((uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), *(int *)((int)uVar21 + 0x20a) != 0 ||
           (((DAT_1008_06ba != 0 &&
             (uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), *(char *)((int)uVar21 + 0x104) != '\0')
             ) && (uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13),
                  *(uint *)((int)uVar21 + 0x212) == local_1a)))))) ||
         (uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), *(int *)((int)uVar21 + 0x208) != 0)) &&
        (uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), local_1a <= *(uint *)((int)uVar21 + 0x210)))
       )) {
      uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13);
      if ((*(uint *)((int)uVar21 + 0x212) == local_1a) && (DAT_1008_06ba != 0)) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      iVar10 = *(int *)(iVar12 * 4 + iVar13);
      uVar17 = *(undefined2 *)(iVar12 * 4 + iVar13 + 2);
      iVar13 = FUN_1000_88e2(iVar10,uVar17,iVar10 + 0x104,uVar17,uVar18);
      if (iVar13 != 0) {
        pbVar6 = DAT_1008_075a;
        LSTRCPY(unaff_CS,local_4c8,unaff_SS,DAT_1008_0758);
        uVar17 = (undefined2)((ulong)_DAT_1008_03e2 >> 0x10);
        FUN_1000_85ce(DAT_1008_0758,DAT_1008_075a,*(undefined2 *)(iVar12 * 4 + (int)_DAT_1008_03e2),
                      *(undefined2 *)(iVar12 * 4 + (int)_DAT_1008_03e2 + 2),pbVar6);
        FUN_1000_7d60(DAT_1008_0758,DAT_1008_075a);
        unaff_CS = 0x1070;
      }
    }
    DAT_1008_06d0 = DAT_1008_06d0 + 1;
    iVar12 = iVar12 + 1;
  }
  iVar12 = 0;
  while ((uVar5 = local_1a, iVar12 < DAT_1008_076c && (DAT_1008_03d2 == 0))) {
    uVar17 = (undefined2)((ulong)DAT_1008_06f2 >> 0x10);
    iVar13 = (int)DAT_1008_06f2;
    if (((*(char *)*(undefined4 *)(iVar12 * 4 + iVar13) != '\0') &&
        ((uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), *(int *)((int)uVar21 + 0x208) != 0 ||
         (((DAT_1008_06ba != 0 &&
           (uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), *(char *)((int)uVar21 + 0x104) != '\0'))
          && (uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13),
             *(uint *)((int)uVar21 + 0x212) == local_1a)))))) &&
       (uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), local_1a <= *(uint *)((int)uVar21 + 0x210)))
    {
      uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13);
      if ((*(uint *)((int)uVar21 + 0x212) == local_1a) && (DAT_1008_06ba != 0)) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      iVar10 = *(int *)(iVar12 * 4 + iVar13);
      uVar17 = *(undefined2 *)(iVar12 * 4 + iVar13 + 2);
      iVar13 = FUN_1000_88e2(iVar10,uVar17,iVar10 + 0x104,uVar17,uVar18);
      if (iVar13 != 0) {
        pbVar6 = DAT_1008_075a;
        LSTRCPY(unaff_CS,local_488,unaff_SS,DAT_1008_0758);
        uVar17 = (undefined2)((ulong)DAT_1008_06f2 >> 0x10);
        FUN_1000_85ce(DAT_1008_0758,DAT_1008_075a,*(undefined2 *)(iVar12 * 4 + (int)DAT_1008_06f2),
                      *(undefined2 *)(iVar12 * 4 + (int)DAT_1008_06f2 + 2),pbVar6);
        FUN_1000_7d60(DAT_1008_0758,DAT_1008_075a);
        unaff_CS = 0x1070;
      }
    }
    DAT_1008_06d0 = DAT_1008_06d0 + 1;
    iVar12 = iVar12 + 1;
  }
  if (DAT_1008_06ba != 0) {
    iVar12 = 0;
    while ((iVar12 < DAT_1008_03fa && (DAT_1008_03d2 == 0))) {
      if (((*(char *)*(undefined4 *)(iVar12 * 4 + DAT_1008_03e2) != '\0') &&
          (((DAT_1008_0790 == 1000 &&
            ((uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_03e2),
             *(int *)((int)uVar21 + 0x20a) != 0 ||
             ((DAT_1008_06ba != 0 &&
              (uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_03e2),
              *(char *)((int)uVar21 + 0x104) != '\0')))))) ||
           (uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_03e2), *(int *)((int)uVar21 + 0x208) != 0
           )))) && ((((uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_03e2),
                      uVar5 <= *(uint *)((int)uVar21 + 0x210) &&
                      (uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_03e2),
                      *(char *)((int)uVar21 + 0x104) != '\0')) &&
                     (uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_03e2),
                     *(uint *)((int)uVar21 + 0x212) == uVar5)) &&
                    (uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_03e2),
                    uVar5 <= *(uint *)((int)uVar21 + 0x20c))))) {
        FUN_1000_8b16(local_288);
      }
      iVar12 = iVar12 + 1;
    }
    iVar12 = 0;
    while ((iVar12 < DAT_1008_076c && (DAT_1008_03d2 == 0))) {
      if ((*(char *)*(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2) != '\0') &&
         ((((uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2),
            *(int *)((int)uVar21 + 0x208) != 0 ||
            ((DAT_1008_06ba != 0 &&
             (uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2),
             *(char *)((int)uVar21 + 0x104) != '\0')))) &&
           (uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2),
           uVar5 <= *(uint *)((int)uVar21 + 0x210))) &&
          (((uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2),
            *(char *)((int)uVar21 + 0x104) != '\0' &&
            (uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2),
            *(uint *)((int)uVar21 + 0x212) == uVar5)) &&
           (uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2),
           uVar5 <= *(uint *)((int)uVar21 + 0x20c))))))) {
        FUN_1000_8b16(local_288);
      }
      iVar12 = iVar12 + 1;
    }
  }
  if (((DAT_1008_0790 == 1000) && (DAT_1008_03d2 == 0)) && (DAT_1008_06ba == 0)) {
    FUN_1000_9592(param_1,param_2);
  }
  if (DAT_1008_06ba != 0) {
    if (DAT_1008_06a6 == 0 && DAT_1008_06a4 == 0) {
      FUN_1000_9592(param_1,param_2);
    }
    else {
      iVar12 = FUN_1000_079f(param_1,param_2,1);
      if (iVar12 != -1) {
        FUN_1000_0e1a(iVar12,DAT_1008_06a4,DAT_1008_06a6);
        FUN_1000_0690(iVar12);
      }
    }
  }
  iVar12 = 0;
  while ((iVar12 < DAT_1008_07ae && (DAT_1008_03d2 == 0))) {
    iVar13 = (int)DAT_1008_06d4;
    if (((DAT_1008_0790 == 1000) ||
        (uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), *(int *)((int)uVar21 + 0x104) != 0)) &&
       (uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), local_1a <= *(uint *)((int)uVar21 + 0x108)))
    {
      if ((DAT_1008_0790 == 0x3e9) ||
         (uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), local_1a <= *(uint *)((int)uVar21 + 0x106))
         ) {
        puVar4 = local_448;
      }
      else {
        puVar4 = local_408;
      }
      pbVar6 = DAT_1008_075a;
      LSTRCPY(unaff_CS,puVar4,unaff_SS,DAT_1008_0758);
      iVar10 = iVar12 * 4;
      uVar17 = ((undefined2 *)(iVar10 + (int)DAT_1008_06d4))[1];
      unaff_CS = 0x1070;
      iVar13 = LSTRLEN(0x1070,*(undefined2 *)(iVar10 + (int)DAT_1008_06d4));
      uVar21 = *(undefined4 *)(iVar10 + (int)DAT_1008_06d4);
      *(undefined1 *)((int)uVar21 + iVar13 + -1) = 0;
      uVar18 = (undefined2)((ulong)DAT_1008_06d4 >> 0x10);
      FUN_1000_85ce(DAT_1008_0758,DAT_1008_075a,*(undefined2 *)(iVar10 + (int)DAT_1008_06d4),
                    *(undefined2 *)(iVar10 + (int)DAT_1008_06d4 + 2),uVar17,pbVar6);
      FUN_1000_7d60(DAT_1008_0758,DAT_1008_075a);
      iVar13 = (int)DAT_1008_06d4;
      uVar17 = (undefined2)((ulong)DAT_1008_06d4 >> 0x10);
      if ((DAT_1008_0790 == 0x3e9) ||
         (uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), local_1a <= *(uint *)((int)uVar21 + 0x106))
         ) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      FUN_1000_7e8e(*(undefined2 *)(iVar12 * 4 + iVar13),*(undefined2 *)(iVar12 * 4 + iVar13 + 2),
                    uVar18);
    }
    DAT_1008_06d0 = DAT_1008_06d0 + 1;
    iVar12 = iVar12 + 1;
  }
  iVar12 = 0;
  while ((iVar13 = DAT_1008_06d8, iVar12 < DAT_1008_06c8 && (DAT_1008_03d2 == 0))) {
    uVar17 = (undefined2)((ulong)DAT_1008_06cc >> 0x10);
    if (((DAT_1008_0790 == 1000) ||
        (uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06cc),
        *(int *)((int)uVar21 + 0x1204) != 0)) &&
       (uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06cc),
       local_1a <= *(uint *)((int)uVar21 + 0x1206))) {
      LSTRCPY(unaff_CS,local_308,unaff_SS,DAT_1008_0758);
      pbVar23 = DAT_1008_075a;
      iVar13 = LSTRLEN(0x1070,DAT_1008_0758);
      local_6 = (byte *)(iVar13 + DAT_1008_0758);
      local_4 = DAT_1008_075a;
      uVar17 = (undefined2)((ulong)DAT_1008_06cc >> 0x10);
      pbVar15 = DAT_1008_075a;
      LSTRCAT(0x1070,*(undefined2 *)(iVar12 * 4 + (int)DAT_1008_06cc),
              *(undefined2 *)(iVar12 * 4 + (int)DAT_1008_06cc + 2),DAT_1008_0758);
      pbVar6 = local_6;
      pbVar11 = local_4;
      iVar13 = LSTRLEN(0x1070,local_6);
      if (0x30 < iVar13) {
        pbVar6 = local_4;
        LSTRCPY(0x1070,0xb016,0x1000,local_6 + 0x2d);
      }
      unaff_CS = 0x1070;
      FUN_1000_7d60(DAT_1008_0758,DAT_1008_075a,pbVar6,pbVar11,pbVar15,pbVar23);
      if (DAT_1008_06ba == 0) {
        puVar8 = (undefined2 *)(iVar12 * 4 + (int)DAT_1008_06cc);
        uVar17 = *puVar8;
        pbVar6 = (byte *)puVar8[1];
        pbVar11 = (byte *)CONCAT11((char)((uint)uVar17 >> 8) + '\x02',(char)uVar17);
      }
      else {
        puVar8 = (undefined2 *)(iVar12 * 4 + (int)DAT_1008_06cc);
        uVar17 = *puVar8;
        pbVar6 = (byte *)puVar8[1];
        pbVar11 = (byte *)CONCAT11((char)((uint)uVar17 >> 8) + '\n',(char)uVar17);
      }
      local_16 = pbVar6;
      if (DAT_1008_03d0 == 0) {
        uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06cc);
        if ((*(char *)((int)uVar21 + 0x100) == '\0') &&
           (uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06cc),
           *(int *)((int)uVar21 + 0x1200) == 0)) {
          unaff_CS = 0x1070;
          Ordinal_5(0x1070,0,0,pbVar11,pbVar6,1,0,*(undefined2 *)(iVar12 * 4 + (int)DAT_1008_06cc),
                    *(undefined2 *)(iVar12 * 4 + (int)DAT_1008_06cc + 2),1,0);
        }
      }
      else {
        puVar9 = (undefined4 *)(iVar12 * 4 + (int)DAT_1008_06cc);
        iVar13 = *(int *)((int)*puVar9 + 0x1200) * 4;
        unaff_CS = 0x1000;
        iVar13 = FUN_1000_aa18(DAT_1008_0724,DAT_1008_0726,9,0,5,0,*(undefined2 *)(iVar13 + 0x70),
                               *(undefined2 *)(iVar13 + 0x72),*(undefined2 *)puVar9,
                               *(undefined2 *)((int)puVar9 + 2),0,0,0x3f,0,&local_1e);
        if (pbVar6 == (byte *)0x0 && iVar13 == 0) {
          pbVar6 = local_16;
          iVar13 = LSTRLEN(0x1000,pbVar11);
          local_14 = iVar13 + 1;
          local_12 = (int)local_14 >> 0xf;
          uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06cc);
          if (*(int *)((int)uVar21 + 0x1202) == 3) {
            uVar21 = thunk_FUN_1000_0dc4(pbVar11,local_16,pbVar6);
            *(int *)pbVar11 = (int)uVar21;
            *(int *)(pbVar11 + 2) = (int)((ulong)uVar21 >> 0x10);
            local_14 = 4;
            local_12 = 0;
          }
          else {
            uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06cc);
            if (*(int *)((int)uVar21 + 0x1202) == 2) {
              local_12 = 0;
              local_14 = 0;
              local_4 = local_16;
              local_18 = pbVar11;
              local_10 = iVar12;
              local_6 = pbVar11;
              for (pbVar6 = pbVar11; iVar12 = local_10, *pbVar6 != 0; pbVar6 = pbVar6 + iVar12 + 1)
              {
                iVar12 = LSTRLEN(0x1070,pbVar6);
                uVar5 = iVar12 + 1;
                bVar19 = CARRY2(local_14,uVar5);
                local_14 = local_14 + uVar5;
                local_12 = local_12 + ((int)uVar5 >> 0xf) + (uint)bVar19;
                iVar12 = LSTRLEN(0x1070,pbVar6);
              }
            }
            else {
              uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06cc);
              if (*(int *)((int)uVar21 + 0x1202) == 4) {
                bVar19 = false;
                local_8 = (byte *)((uint)local_8 & 0xff);
                local_12 = 0;
                local_14 = 0;
                local_c = local_16;
                pbVar15 = pbVar11;
                for (pbVar6 = pbVar11; local_18 = pbVar11, local_10 = iVar12, local_e = pbVar11,
                    local_6 = pbVar11, local_4 = local_c, *pbVar6 != 0; pbVar6 = pbVar6 + 1) {
                  if ((*(byte *)((char)*pbVar6 + 0x143) & 2) != 0) {
                    *pbVar6 = *pbVar6 - 0x20;
                  }
                  bVar1 = *pbVar6;
                  if (((*(byte *)((char)bVar1 + 0x143) & 4) != 0) ||
                     (('@' < (char)bVar1 && ((char)bVar1 < 'G')))) {
                    if (bVar19) {
                      if ((char)*pbVar6 < ':') {
                        local_a = (int)(char)*pbVar6 - 0x30;
                      }
                      else {
                        local_a = (int)(char)*pbVar6 - 0x37;
                      }
                      *pbVar15 = (byte)local_a | local_8._1_1_ << 4;
                      bVar19 = 0xfffe < local_14;
                      local_14 = local_14 + 1;
                      local_12 = local_12 + (uint)bVar19;
                      bVar19 = false;
                      pbVar15 = pbVar15 + 1;
                    }
                    else {
                      if ((char)*pbVar6 < ':') {
                        cVar2 = *pbVar6 - 0x30;
                      }
                      else {
                        cVar2 = *pbVar6 - 0x37;
                      }
                      local_8 = (byte *)CONCAT11(cVar2,(undefined1)local_8);
                      bVar19 = true;
                    }
                  }
                }
              }
            }
          }
          uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06cc);
          uVar17 = (undefined2)((ulong)uVar21 >> 0x10);
          iVar13 = (int)uVar21;
          iVar10 = *(int *)(iVar13 + 0x1202) * 4;
          FUN_1000_aa18(DAT_1008_0728,DAT_1008_072a,0x12,0,6,0,local_1e,local_1c,iVar13 + 0x100,
                        uVar17,0,0,*(undefined2 *)(iVar10 + 0x84),*(undefined2 *)(iVar10 + 0x86),
                        pbVar11,local_16,local_14,local_12);
          unaff_CS = 0x1000;
          FUN_1000_aa18(DAT_1008_072c,DAT_1008_072e,0,0,1,0,local_1e,local_1c);
        }
      }
    }
    DAT_1008_06d0 = DAT_1008_06d0 + 1;
    iVar12 = iVar12 + 1;
  }
  while ((uVar5 = local_1a, iVar13 = iVar13 + -1, iVar12 = DAT_1008_06d2, -1 < iVar13 &&
         (DAT_1008_03d2 == 0))) {
    uVar17 = (undefined2)((ulong)DAT_1008_06aa >> 0x10);
    if (((DAT_1008_0790 == 1000) ||
        (uVar21 = *(undefined4 *)(iVar13 * 4 + (int)DAT_1008_06aa),
        *(int *)((int)uVar21 + 0x202) != 0)) &&
       (uVar21 = *(undefined4 *)(iVar13 * 4 + (int)DAT_1008_06aa),
       local_1a <= *(uint *)((int)uVar21 + 0x204))) {
      LSTRCPY(unaff_CS,local_348,unaff_SS,DAT_1008_0758);
      pbVar23 = DAT_1008_075a;
      iVar12 = LSTRLEN(0x1070,DAT_1008_0758);
      local_6 = (byte *)(iVar12 + DAT_1008_0758);
      local_4 = DAT_1008_075a;
      uVar17 = (undefined2)((ulong)DAT_1008_06aa >> 0x10);
      pbVar15 = DAT_1008_075a;
      LSTRCAT(0x1070,*(undefined2 *)(iVar13 * 4 + (int)DAT_1008_06aa),
              *(undefined2 *)(iVar13 * 4 + (int)DAT_1008_06aa + 2),DAT_1008_0758);
      pbVar6 = local_6;
      pbVar11 = local_4;
      iVar12 = LSTRLEN(0x1070,local_6);
      if (0x30 < iVar12) {
        pbVar6 = local_4;
        LSTRCPY(0x1070,0xb016,0x1000,local_6 + 0x2d);
      }
      unaff_CS = 0x1070;
      FUN_1000_7d60(DAT_1008_0758,DAT_1008_075a,pbVar6,pbVar11,pbVar15,pbVar23);
      if (DAT_1008_03d0 == 0) {
        uVar17 = (undefined2)((ulong)DAT_1008_06aa >> 0x10);
        iVar12 = (int)DAT_1008_06aa;
        uVar21 = *(undefined4 *)(iVar13 * 4 + iVar12);
        if ((*(char *)((int)uVar21 + 0x100) == '\0') &&
           (uVar21 = *(undefined4 *)(iVar13 * 4 + iVar12), *(int *)((int)uVar21 + 0x200) == 0)) {
          unaff_CS = 0x1070;
          Ordinal_4(0x1070,*(undefined2 *)(iVar13 * 4 + iVar12),
                    *(undefined2 *)(iVar13 * 4 + iVar12 + 2),1,0);
        }
      }
      else {
        local_c = (byte *)0x1;
        pbVar6 = extraout_DX;
        local_10 = iVar13;
        do {
          iVar12 = iVar13 * 4;
          uVar17 = (undefined2)((ulong)DAT_1008_06aa >> 0x10);
          iVar14 = (int)DAT_1008_06aa;
          iVar10 = *(int *)((int)*(undefined4 *)(iVar12 + iVar14) + 0x200) * 4;
          unaff_CS = 0x1000;
          uVar5 = FUN_1000_aa18(DAT_1008_0724,DAT_1008_0726,9,0,5,0,*(undefined2 *)(iVar10 + 0x70),
                                *(undefined2 *)(iVar10 + 0x72),*(undefined2 *)(iVar12 + iVar14),
                                *(undefined2 *)(iVar12 + iVar14 + 2),0,0,0x3f,0,&local_14);
          pbVar6 = (byte *)((uint)pbVar6 | uVar5);
          if (pbVar6 == (byte *)0x0) {
            pbVar11 = (byte *)0x0;
            if (local_c != (byte *)0x0) {
              uVar18 = (undefined2)((ulong)DAT_1008_06aa >> 0x10);
              uVar17 = *(undefined2 *)(iVar13 * 4 + (int)DAT_1008_06aa);
              pbVar11 = (byte *)*(undefined2 *)(iVar13 * 4 + (int)DAT_1008_06aa + 2);
              FUN_1000_aa18(DAT_1008_0738,DAT_1008_073a,1,0,2,0,local_14,local_12,
                            CONCAT11((char)((uint)uVar17 >> 8) + '\x01',(char)uVar17),pbVar11);
            }
            local_c = (byte *)0x0;
            local_18 = (byte *)0x100;
            local_16 = (byte *)0x0;
            local_a = FUN_1000_aa18(DAT_1008_0734,DAT_1008_0736,0x3f,0,8,0,local_14,local_12,0,0,
                                    local_148);
            pbVar6 = (byte *)((uint)pbVar11 | local_a);
            local_8 = pbVar11;
            if (pbVar6 == (byte *)0x0) {
              FUN_1000_aa18(DAT_1008_072c,DAT_1008_072e,0,0,1,0,local_14,local_12);
            }
            else {
              local_18 = (byte *)0x100;
              local_16 = (byte *)0x0;
              local_a = FUN_1000_aa18(DAT_1008_073c,DAT_1008_073e,0x3f,0,8,0,local_14,local_12,0,0,
                                      local_148);
              local_8 = pbVar6;
              FUN_1000_aa18(DAT_1008_072c,DAT_1008_072e,0,0,1,0,local_14,local_12);
              if (local_8 != (byte *)0x0 || local_a != 0) {
                iVar12 = iVar13 * 4;
                uVar17 = (undefined2)((ulong)DAT_1008_06aa >> 0x10);
                iVar14 = (int)DAT_1008_06aa;
                iVar10 = *(int *)((int)*(undefined4 *)(iVar12 + iVar14) + 0x200) * 4;
                FUN_1000_aa18(DAT_1008_0730,DAT_1008_0732,1,0,2,0,*(undefined2 *)(iVar10 + 0x70),
                              *(undefined2 *)(iVar10 + 0x72),*(undefined2 *)(iVar12 + iVar14),
                              *(undefined2 *)(iVar12 + iVar14 + 2));
              }
            }
            unaff_CS = 0x1000;
            if (local_8 != (byte *)0x0 || local_a != 0) {
              uVar17 = (undefined2)((ulong)DAT_1008_06aa >> 0x10);
              iVar12 = *(int *)(iVar13 * 4 + (int)DAT_1008_06aa);
              pbVar6 = (byte *)*(undefined2 *)(iVar13 * 4 + (int)DAT_1008_06aa + 2);
              unaff_CS = 0x1070;
              iVar10 = LSTRLEN(0x1000,iVar12);
              local_6 = (byte *)(iVar12 + iVar10 + -1);
              pbVar11 = local_6;
              while( true ) {
                if ((pbVar11 <= (byte *)*(undefined2 *)(iVar13 * 4 + (int)DAT_1008_06aa)) ||
                   (*pbVar11 == 0x5c)) break;
                pbVar11 = pbVar11 + -1;
              }
              *pbVar11 = 0;
              local_4 = pbVar6;
            }
          }
          else {
            local_8 = (byte *)0x0;
            local_a = 0;
          }
        } while ((local_8 != (byte *)0x0 || local_a != 0) &&
                (*(char *)*(undefined4 *)(iVar13 * 4 + (int)DAT_1008_06aa) != '\0'));
      }
    }
    DAT_1008_06d0 = DAT_1008_06d0 + 1;
  }
  while ((iVar12 = iVar12 + -1, -1 < iVar12 && (DAT_1008_03d2 == 0))) {
    if (((DAT_1008_0790 == 1000) ||
        (uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_0780), *(int *)((int)uVar21 + 0x102) != 0))
       && (uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_0780),
          uVar5 <= *(uint *)((int)uVar21 + 0x104))) {
      LSTRCPY(unaff_CS,local_208,unaff_SS,DAT_1008_0758);
      pbVar23 = DAT_1008_075a;
      iVar13 = LSTRLEN(0x1070,DAT_1008_0758);
      local_6 = (byte *)(iVar13 + DAT_1008_0758);
      local_4 = DAT_1008_075a;
      puVar8 = (undefined2 *)(iVar12 * 4 + DAT_1008_0780);
      pbVar15 = DAT_1008_075a;
      LSTRCAT(0x1070,*puVar8,puVar8[1],DAT_1008_0758);
      pbVar6 = local_6;
      pbVar11 = local_4;
      iVar13 = LSTRLEN(0x1070,local_6);
      if (0x30 < iVar13) {
        pbVar6 = local_4;
        LSTRCPY(0x1070,0xb016,0x1000,local_6 + 0x2d);
      }
      unaff_CS = 0x1070;
      FUN_1000_7d60(DAT_1008_0758,DAT_1008_075a,pbVar6,pbVar11,pbVar15,pbVar23);
      uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_0780);
      uVar17 = (undefined2)((ulong)uVar21 >> 0x10);
      iVar13 = (int)uVar21;
      FUN_1000_9158(iVar13,uVar17,*(undefined2 *)(iVar13 + 0x100));
    }
    DAT_1008_06d0 = DAT_1008_06d0 + 1;
  }
  if (DAT_1008_03d2 == 0) {
    bVar19 = true;
    iVar12 = 0;
    while ((iVar12 < DAT_1008_06c2 && (DAT_1008_03d2 == 0))) {
      if (((DAT_1008_0790 == 1000) ||
          (uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_03d8),
          *(int *)((int)uVar21 + 0x300) != 0)) &&
         ((uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_03d8),
          *(uint *)((int)uVar21 + 0x302) == local_1a || (DAT_1008_06ba == 0)))) {
        if (bVar19) {
          FUN_1000_8038();
          bVar19 = false;
        }
        pbVar11 = DAT_1008_075a;
        LSTRCPY(unaff_CS,local_2c8,unaff_SS,DAT_1008_0758);
        puVar8 = (undefined2 *)(iVar12 * 4 + (int)DAT_1008_03d8);
        uVar17 = *puVar8;
        unaff_CS = 0x1070;
        pbVar6 = DAT_1008_075a;
        LSTRCAT(0x1070,CONCAT11((char)((uint)uVar17 >> 8) + '\x01',(char)uVar17),puVar8[1],
                DAT_1008_0758);
        FUN_1000_7d60(DAT_1008_0758,DAT_1008_075a,pbVar6,pbVar11);
        FUN_1000_8282(iVar12);
      }
      DAT_1008_06d0 = DAT_1008_06d0 + 1;
      iVar12 = iVar12 + 1;
    }
    if (!bVar19) {
      uVar17 = unaff_CS;
      if (DAT_1008_07ac != 0 || DAT_1008_07aa != 0) {
        uVar17 = 0x1070;
        Ordinal_8(unaff_CS,DAT_1008_07aa,DAT_1008_07ac);
      }
      FUN_1000_7d60(0,0);
      Ordinal_3(uVar17,DAT_1008_03f6,DAT_1008_03f8);
    }
  }
  return;
}


