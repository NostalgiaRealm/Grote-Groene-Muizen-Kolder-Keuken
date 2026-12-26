
/* ==== CUSTOMDLG @ 1008:7778 ==== 
 * signature: undefined __stdcall16far CUSTOMDLG(void)
 * body: 1008:7778-1008:8d01
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __stdcall16far CUSTOMDLG(int param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  byte bVar1;
  ulong uVar2;
  char cVar3;
  undefined2 uVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  undefined2 uVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint *puVar11;
  int in_DX;
  int extraout_DX;
  int iVar12;
  int extraout_DX_00;
  uint extraout_DX_01;
  int extraout_DX_02;
  uint extraout_DX_03;
  uint extraout_DX_04;
  int iVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  byte *pbVar18;
  undefined4 uVar19;
  long lVar20;
  undefined2 uVar21;
  undefined2 uVar22;
  undefined2 uVar23;
  undefined2 uVar24;
  undefined1 local_446 [256];
  byte local_346;
  undefined1 local_2d6 [256];
  char local_1d6 [256];
  char local_d6 [128];
  undefined2 local_56 [16];
  uint local_36;
  byte *local_34;
  int local_32;
  int local_30;
  undefined4 local_2e;
  int local_2a;
  uint local_28;
  int local_26;
  int local_24;
  uint local_22;
  uint local_20;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  if ((DAT_1018_09ae == 0) || (DAT_1018_10c0 != 0)) {
    local_28 = param_5;
  }
  else {
    local_28 = DAT_1018_0a0e;
  }
  local_26 = param_1;
  local_22 = param_3;
  local_30 = param_2;
  if (param_4 == 2) {
    if ((DAT_1018_10c0 == 0) && (DAT_1018_052e < 0)) {
      DAT_1018_052e = 0x400;
    }
    return 0;
  }
  if (param_4 == 0xf) {
    BEGINPAINT(unaff_CS,local_56,unaff_SS,param_5);
    iVar15 = extraout_DX;
    pcVar5 = (char *)FUN_1008_9dd0(param_5);
    local_16 = (char *)CONCAT22(iVar15,pcVar5);
    if (iVar15 == 0 && pcVar5 == (char *)0x0) {
      return 0;
    }
    local_2a = (int)*local_16;
    local_12 = GETDIALOGBASEUNITS(0x1008);
    uVar8 = 0x1088;
    uVar21 = local_56[0];
    SETSTRETCHBLTMODE(0x1088,3);
    for (iVar15 = 0; iVar15 < local_2a; iVar15 = iVar15 + 1) {
      uVar6 = iVar15 * 4 + 1;
      iVar12 = (uint)CARRY2(uVar6,(uint)(char *)local_16) * 0x100 + local_16._2_2_;
      uVar10 = *(uint *)((char *)local_16 + uVar6);
      pcVar5 = (char *)local_16 + uVar10;
      iVar12 = (*(uint *)((int)((char *)local_16 + uVar6) + 2) +
               (uint)CARRY2(uVar10,(uint)(char *)local_16)) * 0x100 + local_16._2_2_;
      local_1a = (char *)CONCAT22(iVar12,pcVar5);
      if ((*pcVar5 == '\0') && (pcVar5[4] == '\x02')) {
        uVar6 = DAT_1018_0544 * 4 + 0x13;
        iVar13 = (((int)uVar6 >> 0xf) + (uint)CARRY2(uVar6,(uint)pcVar5)) * 0x100 + iVar12;
        uVar10 = *(uint *)(pcVar5 + uVar6);
        pbVar14 = (byte *)((char *)local_16 + uVar10);
        iVar13 = (*(uint *)((int)(pcVar5 + uVar6) + 2) + (uint)CARRY2(uVar10,(uint)(char *)local_16)
                 ) * 0x100 + local_16._2_2_;
        local_1e = (byte *)CONCAT22(iVar13,pbVar14);
        bVar1 = *pbVar14;
        local_6 = CONCAT22((int)(char)bVar1,(uint)local_6);
        if (((int)(char)bVar1 & 1U) == 0) {
          FUN_1008_8d02(local_56[0],pbVar14 + 1,iVar13 + (-(uint)((byte *)0xfffe < pbVar14) & 0x8c),
                        *(undefined2 *)(pcVar5 + 0xb),*(undefined2 *)(pcVar5 + 0xd),
                        *(undefined2 *)(pcVar5 + 0xf),*(undefined2 *)(pcVar5 + 0x11),bVar1 & 2,0,0,0
                        ,0,0);
          uVar8 = 0x1008;
        }
        else {
          uVar22 = 0;
          iVar13 = iVar13 + (-(uint)((byte *)0xfffe < pbVar14) & 0x8c);
          local_6 = CONCAT22(*(undefined2 *)(pbVar14 + 3),*(undefined2 *)(pbVar14 + 1));
          iVar12 = GLOBALALLOC(uVar8,*(undefined2 *)(pbVar14 + 1),*(undefined2 *)(pbVar14 + 3));
          uVar8 = 0x1088;
          if (iVar12 != 0) {
            local_e = (byte *)CONCAT22(local_1e._2_2_ +
                                       (-(uint)((byte *)0xfffa < (byte *)local_1e) & 0x8c),
                                       (byte *)local_1e + 5);
            local_24 = iVar15;
            local_a = (byte *)GLOBALLOCK(0x1088,iVar12,uVar22,uVar21);
            pbVar14 = (byte *)local_a;
            pbVar17 = (byte *)local_e;
            while ((-1 < (long)local_6 && ((0 < local_6._2_2_ || ((uint)local_6 != 0))))) {
              *pbVar14 = *pbVar17;
              pbVar14 = pbVar14 + 1;
              pbVar17 = pbVar17 + 1;
              local_6 = CONCAT22(local_6._2_2_ - (uint)((uint)local_6 == 0),(uint)local_6 + -1);
            }
            local_20 = iVar12;
            uVar4 = SETMETAFILEBITS(0x1088,iVar12);
            SETMAPMODE(0x1088,8);
            GETVIEWPORTEXTEX(0x1088,&local_28,unaff_SS);
            iVar12 = (int)local_12._2_2_;
            iVar15 = (int)local_12;
            SETVIEWPORTEXTEX(0x1088,0,0,(uint)((int)local_12._2_2_ * 0x32) >> 4,
                             (uint)((int)local_12 * 0x32) >> 3);
            uVar24 = local_56[0];
            SETVIEWPORTORGEX(0x1088,0,0,(uint)(*(int *)((char *)local_1a + 0xd) * iVar12) >> 3,
                             (uint)(*(int *)((char *)local_1a + 0xb) * iVar15) >> 2);
            uVar23 = local_56[0];
            PLAYMETAFILE(0x1088,uVar4);
            uVar22 = local_56[0];
            SETVIEWPORTEXTEX(0x1088,0,0,local_26,local_28);
            uVar8 = local_56[0];
            SETVIEWPORTORGEX(0x1088,0,0,0,0);
            DELETEMETAFILE(0x1088,uVar4,uVar8,uVar22,uVar23,uVar24);
            iVar15 = local_24;
            uVar8 = 0x1088;
          }
        }
      }
    }
    ENDPAINT(uVar8,local_56,unaff_SS);
    return 0;
  }
  if (param_4 == 0x14) {
    if (DAT_1018_0aa8._2_2_ == 0 && (undefined2 *)DAT_1018_0aa8 == (undefined2 *)0x0) {
      return 0;
    }
    if (DAT_1018_04e6 == param_5) {
      FUN_1008_8d02(param_3,(undefined2 *)DAT_1018_0aa8,DAT_1018_0aa8._2_2_,DAT_1018_05ba,
                    DAT_1018_05b8,*DAT_1018_0aa8,((undefined2 *)DAT_1018_0aa8)[1],DAT_1018_0a9c & 1,
                    DAT_1018_0a9c & 2,1,DAT_1018_04ac,DAT_1018_04ae,param_5);
      return 1;
    }
    return 0;
  }
  if (param_4 == 0x2b) {
    pcVar5 = (char *)FUN_1008_9dd0(param_5);
    local_16 = (char *)CONCAT22(in_DX,pcVar5);
    if (in_DX == 0 && pcVar5 == (char *)0x0) {
      return 0;
    }
    local_2a = (int)*local_16;
    for (iVar15 = 0; iVar15 < local_2a; iVar15 = iVar15 + 1) {
      uVar6 = iVar15 * 4 + 1;
      iVar12 = (uint)CARRY2(uVar6,(uint)pcVar5) * 0x100 + in_DX;
      uVar10 = *(uint *)(pcVar5 + uVar6);
      pcVar7 = pcVar5 + uVar10;
      iVar12 = (*(uint *)((int)(pcVar5 + uVar6) + 2) + (uint)CARRY2(uVar10,(uint)pcVar5)) * 0x100 +
               in_DX;
      local_1a = (char *)CONCAT22(iVar12,pcVar7);
      if (((*pcVar7 == '\x06') && ((pcVar7[9] & 2U) != 0)) && ((byte)pcVar7[1] - local_22 == -1))
      break;
    }
    FUN_1010_2fec(param_1,param_2,local_2a <= iVar15);
    return 1;
  }
  if (param_4 == 0x2c) {
    local_6._0_2_ = param_1;
    local_6._2_2_ = param_2;
    if (DAT_1018_01c0 == (byte *)0xffff) {
      uVar10 = param_5;
      iVar15 = SENDMESSAGE(unaff_CS,0,0,0,0x31);
      if (iVar15 == 0) {
        iVar15 = GETSTOCKOBJECT(0x1088,0xd,uVar10);
      }
      uVar8 = GETDC(0x1088,param_5);
      SELECTOBJECT(0x1088,iVar15);
      GETTEXTMETRICS(0x1088,&local_34,unaff_SS);
      GETOBJECT(0x1088,(int)&local_16 + 2,unaff_SS,0xe);
      if ((int)local_12._2_2_ < (int)local_34) {
        local_12._2_2_ = local_34;
      }
      DAT_1018_01c0 = local_12._2_2_;
      RELEASEDC(0x1088,uVar8);
    }
    *(int *)((uint)local_6 + 8) = (int)DAT_1018_01c0;
    return 1;
  }
  if (param_4 == 0x110) {
    FUN_1010_4b0e(param_5);
    DAT_1018_0538 = 1;
    FUN_1008_a494(DAT_1018_08dc,_DAT_1018_08de,DAT_1018_0a02,DAT_1018_0a04);
    if ((DAT_1018_09ae == 0) || (DAT_1018_10c0 != 0)) {
      SETWINDOWTEXT(0x1008,DAT_1018_08dc,_DAT_1018_08de,param_5);
      FUN_1010_24e6(param_5,1);
    }
    else {
      SETWINDOWPOS(0x1008,0x1d,0,0,0,0,0);
      GETWINDOWTEXT(0x1088,0x100,local_1d6);
      iVar15 = LSTRCMP(0x1088,DAT_1018_08dc,_DAT_1018_08de,local_1d6);
      if (iVar15 != 0) {
        SETWINDOWTEXT(0x1088,DAT_1018_08dc,_DAT_1018_08de,DAT_1018_0a0e);
      }
      if (DAT_1018_0902 != 0) {
        uVar10 = param_5;
        GETWINDOWRECT(0x1088,&local_a,unaff_SS);
        iVar15 = GETSYSTEMMETRICS(0x1088,7,local_a._2_2_,(byte *)local_a,DAT_1018_0a0e,uVar10);
        uVar22 = 0x1088;
        iVar15 = GETSYSTEMMETRICS(0x1088,4,(iVar15 - (int)(byte *)local_a) + (uint)local_6);
        uVar21 = 8;
        uVar8 = 0x1088;
        iVar12 = GETSYSTEMMETRICS(0x1088,8);
        MOVEWINDOW(0x1088,0,(iVar15 - (int)local_a._2_2_) + iVar12 + local_6._2_2_,uVar8,uVar21,
                   uVar22);
        FUN_1010_24e6(DAT_1018_0a0e,1);
        DAT_1018_0902 = 0;
        SHOWWINDOW(0x1010,1);
      }
    }
    *(uint *)(DAT_1018_10c0 * 2 + 0x4e6) = param_5;
    FUN_1008_9106(param_5);
    DAT_1018_0538 = 0;
    return 1;
  }
  if (param_4 != 0x111) {
    if (param_4 != 0x30f) {
      if (param_4 != 0x311) {
        return 0;
      }
      if (param_3 == param_5) {
        return 0;
      }
    }
    if (DAT_1018_0532 != 0) {
      uVar10 = param_5;
      uVar21 = GETDC();
      uVar8 = uVar21;
      uVar22 = SELECTPALETTE(0x1088,0,DAT_1018_0532);
      local_6 = CONCAT22(uVar22,(uint)local_6);
      local_24 = REALIZEPALETTE(0x1088,uVar21,uVar8,uVar10);
      if (local_24 != 0) {
        INVALIDATERECT(0x1088,1,0,0,param_5);
      }
      uVar8 = uVar21;
      SELECTPALETTE(0x1088,1,local_6._2_2_);
      REALIZEPALETTE(0x1088,uVar21,uVar8);
      RELEASEDC(0x1088,uVar21);
      return local_24;
    }
    return 0;
  }
  if (DAT_1018_0538 != 0) {
    return 0;
  }
  if (param_3 == 2) {
    uVar8 = 0x1008;
    uVar10 = local_28;
    iVar15 = FUN_1008_c6ea(local_28,0x1018);
    if (iVar15 != 0) {
      if (DAT_1018_10c0 == 0) {
        DAT_1018_052e = 0x400;
      }
      uVar8 = 0x1088;
      uVar10 = param_5;
      ENDDIALOG(0x1008,0x400);
    }
    SETFOCUS(uVar8,*(undefined2 *)(DAT_1018_10c0 * 2 + 0x4e6),uVar10);
    in_DX = extraout_DX_00;
  }
  local_36 = 0;
  local_2e = (byte *)0x0;
  local_32 = 0;
  local_34 = (byte *)0x0;
  uVar8 = 0x1008;
  pcVar5 = (char *)FUN_1008_9dd0(param_5);
  local_16 = (char *)CONCAT22(in_DX,pcVar5);
  if (in_DX == 0 && pcVar5 == (char *)0x0) {
    return 0;
  }
  local_2a = (int)*local_16;
  for (local_24 = 0; local_24 < local_2a; local_24 = local_24 + 1) {
    uVar6 = local_24 * 4 + 1;
    iVar15 = (uint)CARRY2(uVar6,(uint)(char *)local_16) * 0x100 + local_16._2_2_;
    uVar10 = *(uint *)((char *)local_16 + uVar6);
    pcVar5 = (char *)local_16 + uVar10;
    iVar12 = (*(uint *)((int)((char *)local_16 + uVar6) + 2) +
             (uint)CARRY2(uVar10,(uint)(char *)local_16)) * 0x100 + local_16._2_2_;
    local_1a = (char *)CONCAT22(iVar12,pcVar5);
    local_1e = (byte *)CONCAT22(iVar12 + (-(uint)((char *)0xfff4 < pcVar5) & 0x8c),pcVar5 + 0xb);
    uVar10 = iVar12 + (-(uint)((char *)0xfff6 < pcVar5) & 0x8c);
    local_20 = *(uint *)(pcVar5 + 9);
    local_12._2_2_ = (byte *)0x0;
    iVar15 = 0;
    while (iVar13 = iVar15, iVar13 < DAT_1018_05ae) {
      while( true ) {
        if (*local_1e == '\0') break;
        local_1e = (byte *)CONCAT22(local_1e._2_2_ +
                                    (-(uint)((char *)0xfffe < (byte *)local_1e) & 0x8c),
                                    (byte *)local_1e + 1);
      }
      local_1e = (byte *)CONCAT22(local_1e._2_2_ +
                                  (-(uint)((char *)0xfffe < (byte *)local_1e) & 0x8c),
                                  (byte *)local_1e + 1);
      local_12._2_2_ = (byte *)iVar13;
      iVar15 = iVar13 + 1;
    }
    if (((*local_1a == '\x04') &&
        (uVar10 = iVar12 + (-(uint)((char *)0xfffe < pcVar5) & 0x8c), (byte)pcVar5[1] <= local_22))
       && (uVar10 = iVar12 + (-(uint)((char *)0xfffd < pcVar5) & 0x8c), local_22 < (byte)pcVar5[2]))
    {
      if (*local_1e != '\0') {
        puVar9 = (undefined1 *)FUN_1010_6b62((char *)local_1e,(int)((ulong)local_1e >> 0x10),0x7f);
        local_6 = CONCAT22(uVar10,(uint)local_6);
        uVar6 = uVar10 | (uint)puVar9;
        if (uVar6 != 0) {
          *puVar9 = 0;
        }
        uVar8 = FUN_1008_c252((byte *)local_1e,local_1e._2_2_);
        local_e = (byte *)CONCAT22(uVar6,(byte *)local_e);
        if (local_6._2_2_ != 0 || puVar9 != (undefined1 *)0x0) {
          *puVar9 = 0x7f;
        }
        pcVar5 = (char *)FUN_1008_9e08(uVar8,uVar6,local_20);
        local_e = (byte *)CONCAT22(uVar6,(byte *)local_e);
        iVar15 = (int)((char *)local_1a)[1];
        uVar8 = 0x1008;
        while( true ) {
          uVar10 = local_1a._2_2_ + (-(uint)((char *)0xfffd < (char *)local_1a) & 0x8c);
          if (((char *)local_1a)[2] <= iVar15) break;
          pcVar7 = pcVar5;
          if ((((char)iVar15 - ((char *)local_1a)[1] & 1U) == 0) ||
             (uVar21 = uVar8, (local_20 & 2) == 0)) {
            uVar21 = 0x1088;
            lVar20 = SENDDLGITEMMESSAGE(uVar8,0,0,0,0x400,iVar15);
            if (lVar20 != 0) {
              if ((local_20 & 2) == 0) {
                cVar3 = (char)iVar15 - ((char *)local_1a)[1];
              }
              else {
                cVar3 = (char)((iVar15 - ((char *)local_1a)[1]) / 2);
              }
              pcVar7 = pcVar5 + 1;
              *pcVar5 = cVar3 + 'A';
            }
          }
          iVar15 = iVar15 + 1;
          pcVar5 = pcVar7;
          uVar8 = uVar21;
        }
        *pcVar5 = '\0';
      }
    }
    iVar15 = (int)((ulong)local_1a >> 0x10);
    pcVar5 = (char *)local_1a;
    if ((*local_1a == '\x06') && ((local_20 & 2) != 0)) {
      local_a = (byte *)CONCAT22(iVar15 + (-(uint)((char *)0xfff4 < pcVar5) & 0x8c),pcVar5 + 0xb);
      iVar12 = 0;
      while (iVar13 = iVar12, iVar13 < DAT_1018_0544) {
        while( true ) {
          if (*local_a == 0) break;
          local_a = (byte *)CONCAT22((int)local_a._2_2_ +
                                     (-(uint)((byte *)0xfffe < (byte *)local_a) & 0x8c),
                                     (byte *)local_a + 1);
        }
        local_a = (byte *)CONCAT22((int)local_a._2_2_ +
                                   (-(uint)((byte *)0xfffe < (byte *)local_a) & 0x8c),
                                   (byte *)local_a + 1);
        local_12._2_2_ = (byte *)iVar13;
        iVar12 = iVar13 + 1;
      }
      uVar10 = iVar15 + (-(uint)((char *)0xfffe < pcVar5) & 0x8c);
      if ((byte)pcVar5[1] - local_22 == -1) {
        if (local_30 == 2) {
          iVar15 = local_26;
          iVar12 = SENDMESSAGE(uVar8,0,0,0,0x409);
          uVar8 = 0x1088;
          local_6 = SENDMESSAGE(0x1088,0,0,iVar12,iVar15);
          if ((int)(local_6 >> 0x10) == 0xc) break;
          SENDMESSAGE(0x1088,DAT_1018_08e2,DAT_1018_08e4,iVar12,0x40a);
          uVar10 = extraout_DX_01;
          if ((local_6._2_2_ == 0xb) && (iVar12 != 0)) {
            local_12._2_2_ = (byte *)0x0;
            local_e = (byte *)CONCAT22(DAT_1018_08e4,DAT_1018_08e2);
            uVar10 = DAT_1018_08e4;
            pbVar14 = DAT_1018_08e2;
            local_12._0_2_ = iVar12;
            for (iVar15 = 0; iVar15 <= (int)local_12; iVar15 = iVar15 + 1) {
              SENDMESSAGE(0x1088,pbVar14,local_e._2_2_,iVar15,0x40a);
              uVar19 = LSTRLEN(0x1088,pbVar14);
              uVar10 = (uint)((ulong)uVar19 >> 0x10);
              pbVar14 = pbVar14 + (int)uVar19 + -1;
              if ((*pbVar14 != 0x5c) && (iVar15 < (int)local_12)) {
                pbVar14 = pbVar14 + 1;
                *pbVar14 = 0x5c;
              }
              pbVar14 = pbVar14 + 1;
            }
          }
          uVar8 = 0x1010;
          iVar15 = FUN_1010_37ce(DAT_1018_08e2,DAT_1018_08e4);
          if (iVar15 == 0) {
            uVar8 = 0x1010;
            FUN_1010_2b28(param_5,local_22,(byte *)local_a,local_a._2_2_,local_20);
          }
        }
      }
      else {
        uVar10 = iVar15 + (-(uint)((char *)0xfffe < pcVar5) & 0x8c);
        if (((byte)pcVar5[1] - local_22 == -2) && (local_30 == 1)) {
          uVar21 = 0x408;
          iVar15 = local_26;
          iVar12 = local_26;
          uVar8 = SENDMESSAGE(uVar8,0,0,0,0x407);
          SENDMESSAGE(0x1088,local_d6,unaff_SS,uVar8,iVar15);
          iVar15 = extraout_DX_02;
          uVar8 = FUN_1000_0752(uVar21,iVar12);
          iVar12 = FUN_1000_077c(local_d6[0] + -0x60);
          if ((iVar12 == 0) && (iVar12 = FUN_1010_38d0(0x100,local_2d6), iVar15 != 0 || iVar12 != 0)
             ) {
            iVar15 = FUN_1010_37ce(local_2d6);
            if (iVar15 != 0) {
              _WSPRINTF(0x1010,local_2d6);
              FUN_1010_37ce(local_2d6);
            }
            FUN_1010_2b28(param_5,local_22 - 1,(byte *)local_a,local_a._2_2_,local_20);
            uVar8 = 0x1088;
            SENDDLGITEMMESSAGE(0x1010,0,0,0,0x418,local_22 - 1);
            break;
          }
          FUN_1000_077c(uVar8);
          _WSPRINTF(0x1000,local_d6);
          uVar8 = 0x1088;
          SENDMESSAGE(0x1088,local_d6,unaff_SS,0xffff,0x40d);
          uVar10 = extraout_DX_03;
        }
      }
    }
    if ((((*local_1a == '\x06') && ((local_20 & 2) != 0)) || (*local_1a == '\x01')) ||
       (*local_1a == '\x05')) {
      if (*local_1e != '\0') {
        pbVar14 = (byte *)FUN_1008_c252((char *)local_1e,(int)((ulong)local_1e >> 0x10));
        local_e = (byte *)CONCAT22(uVar10,(byte *)local_e);
        GETDLGITEM(0x1008,((char *)local_1a)[1]);
        SENDMESSAGE(0x1088,pbVar14,local_e._2_2_,0x100,0xd);
        if (((*local_1a == '\x05') && ((local_20 & 2) != 0)) &&
           (pbVar14[2] = 0, (*(byte *)((char)*pbVar14 + 0x1d9) & 2) != 0)) {
          *pbVar14 = *pbVar14 - 0x20;
        }
        uVar10 = extraout_DX_04;
        if ((*local_1a == '\x01') && (local_36 == 0)) {
          iVar15 = LSTRLEN(0x1088,pbVar14);
          local_6 = CONCAT22(iVar15,(uint)local_6);
          uVar10 = local_1a._2_2_ + (-(uint)((char *)0xfffa < (char *)local_1a) & 0x8c);
          if (iVar15 < *(int *)((char *)local_1a + 5)) {
            uVar10 = local_1a._2_2_ + (-(uint)((char *)0xfffe < (char *)local_1a) & 0x8c);
            local_36 = (uint)(byte)((char *)local_1a)[1];
          }
        }
        uVar8 = 0x1088;
        if ((((*local_1a == '\x05') && (*pbVar14 == 0)) && ((local_20 & 1) != 0)) && (local_36 == 0)
           ) {
          uVar10 = local_1a._2_2_ + (-(uint)((char *)0xfffe < (char *)local_1a) & 0x8c);
          local_36 = (uint)(byte)((char *)local_1a)[1];
        }
        if ((local_20 & 0x400) != 0) {
          uVar8 = 0x1008;
          FUN_1008_a20e(pbVar14,local_e._2_2_);
          if (local_2e._2_2_ == 0 && (byte *)local_2e == (byte *)0x0) {
            local_2e = (byte *)CONCAT22(local_e._2_2_,pbVar14);
          }
        }
        if (((local_20 & 0x800) != 0) && (local_32 == 0 && local_34 == (byte *)0x0)) {
          local_32 = local_e._2_2_;
          local_34 = pbVar14;
        }
      }
    }
    if ((*local_1a == '\x06') && ((local_20 & 2) == 0)) {
      if (*local_1e != '\0') {
        pcVar5 = (char *)FUN_1008_c252((char *)local_1e,(int)((ulong)local_1e >> 0x10));
        local_e = (byte *)CONCAT22(uVar10,(byte *)local_e);
        local_6 = CONCAT22(local_6._2_2_,uVar10);
        local_a._2_2_ = pcVar5;
        GETDLGITEM(0x1008,((char *)local_1a)[1]);
        pbVar18 = (byte *)SENDMESSAGE(0x1088,0,0,0,0x40c);
        uVar10 = (uint)((ulong)pbVar18 >> 0x10);
        local_a = (byte *)CONCAT22(local_a._2_2_,(byte *)pbVar18);
        local_6 = local_6 & 0xffff;
        uVar2 = local_6;
        local_6._2_2_ = 0;
        iVar15 = local_6._2_2_;
        local_6 = uVar2;
        while( true ) {
          uVar8 = 0x1088;
          if ((int)(byte *)local_a <= iVar15) break;
          GETDLGITEM(0x1088,((char *)local_1a)[1]);
          uVar19 = SENDMESSAGE(0x1088,0,0,iVar15,0x408);
          uVar10 = (uint)((ulong)uVar19 >> 0x10) | (uint)uVar19;
          pcVar7 = pcVar5;
          if (uVar10 != 0) {
            if ((local_20 & 4) == 0) {
              if ((local_a._2_2_ != pcVar5) || ((uint)local_6 != local_e._2_2_)) {
                pcVar7 = pcVar5 + 1;
                *pcVar5 = ' ';
              }
              GETDLGITEM(0x1088,((char *)local_1a)[1]);
              SENDMESSAGE(0x1088,pcVar7,local_e._2_2_,iVar15,0x40a);
              uVar19 = LSTRLEN(0x1088,pcVar7);
              uVar10 = (uint)((ulong)uVar19 >> 0x10);
              pcVar7 = pcVar7 + (int)uVar19;
            }
            else {
              pcVar7 = pcVar5 + 1;
              *pcVar5 = (char)iVar15 + 'A';
            }
          }
          iVar15 = iVar15 + 1;
          pcVar5 = pcVar7;
        }
        *pcVar5 = '\0';
      }
    }
    if (*local_1a == '\x03') {
      if (*local_1e != '\0') {
        uVar21 = FUN_1008_c252((char *)local_1e,(int)((ulong)local_1e >> 0x10),local_20);
        local_e = (byte *)CONCAT22(uVar10,(byte *)local_e);
        uVar8 = 0x1008;
        pbVar14 = (byte *)FUN_1008_9e08(uVar21,uVar10);
        uVar6 = (uint)(byte)((char *)local_1a)[1];
        local_e = (byte *)CONCAT22(uVar10,pbVar14);
        local_6 = (ulong)CONCAT12(((char *)local_1a)[1],(uint)local_6);
        while( true ) {
          if ((int)(uint)(byte)((char *)local_1a)[2] <= (int)uVar6) break;
          GETDLGITEM(uVar8,uVar6);
          uVar8 = 0x1088;
          lVar20 = SENDMESSAGE(0x1088,0,0,0,0x400);
          if (lVar20 == 1) break;
          uVar6 = uVar6 + 1;
        }
        if ((int)uVar6 < (int)(uint)(byte)((char *)local_1a)[2]) {
          *local_e = ((char)uVar6 - ((char *)local_1a)[1]) + 0x41;
          ((byte *)local_e)[1] = 0;
        }
      }
    }
  }
  iVar15 = 0;
  while( true ) {
    if (local_2a <= iVar15) {
      return 0;
    }
    uVar6 = iVar15 * 4 + 1;
    iVar12 = (uint)CARRY2(uVar6,(uint)(char *)local_16) * 0x100 + local_16._2_2_;
    uVar10 = *(uint *)((char *)local_16 + uVar6);
    pcVar5 = (char *)local_16 + uVar10;
    iVar13 = (*(uint *)((int)((char *)local_16 + uVar6) + 2) +
             (uint)CARRY2(uVar10,(uint)(char *)local_16)) * 0x100 + local_16._2_2_;
    local_1a = (char *)CONCAT22(iVar13,pcVar5);
    local_1e = (byte *)CONCAT22(iVar13 + (-(uint)((char *)0xfff4 < pcVar5) & 0x8c),pcVar5 + 0xb);
    local_20 = *(uint *)(pcVar5 + 9);
    local_12._2_2_ = (byte *)0x0;
    iVar12 = 0;
    while (iVar16 = iVar12, iVar16 < DAT_1018_05ae) {
      while( true ) {
        if (*local_1e == 0) break;
        local_1e = (byte *)CONCAT22(local_1e._2_2_ +
                                    (-(uint)((byte *)0xfffe < (byte *)local_1e) & 0x8c),
                                    (byte *)local_1e + 1);
      }
      local_1e = (byte *)CONCAT22(local_1e._2_2_ +
                                  (-(uint)((byte *)0xfffe < (byte *)local_1e) & 0x8c),
                                  (byte *)local_1e + 1);
      local_12._2_2_ = (byte *)iVar16;
      iVar12 = iVar16 + 1;
    }
    local_24 = iVar15;
    if ((*local_1a == '\x02') && ((byte)pcVar5[1] == local_22)) break;
    uVar8 = 0x1008;
    FUN_1008_9e5e(param_5,pcVar5,iVar13,(byte *)local_1e,local_1e._2_2_);
    iVar15 = iVar15 + 1;
  }
  if (pcVar5[4] == '\x04') {
    FUN_1010_1dba(0x70b8,0x1010,local_1d6);
    if (local_1d6[0] != '\0') {
      iVar15 = local_1a._2_2_ + (-(uint)((char *)0xfffa < (char *)local_1a) & 0x8c);
      WINHELP(0x1010,*(undefined2 *)((char *)local_1a + 5),*(undefined2 *)((char *)local_1a + 7),1,
              local_1d6,unaff_SS);
      return 1;
    }
    return 1;
  }
  if (pcVar5[4] == '\x03') {
    uVar8 = 0x1008;
    iVar15 = FUN_1008_c6ea(local_28);
    if (iVar15 == 0) {
      return 1;
    }
  }
  else {
    if ((local_20 & 1) == 0) {
      pbVar14 = (byte *)local_2e;
      if ((local_2e._2_2_ != 0 || (byte *)local_2e != (byte *)0x0) && (DAT_1018_0520 != '\x01')) {
        local_e = (byte *)CONCAT22(local_2e._2_2_,(byte *)local_e);
        uVar8 = 0x1000;
        iVar15 = FUN_1000_03ca((byte *)local_2e,local_2e._2_2_,0x73a8,0x1010,2);
        if (iVar15 != 0) goto LAB_1008_87e2;
        for (pbVar14 = pbVar14 + 2; (*pbVar14 != 0 && (*pbVar14 != 0x5c)); pbVar14 = pbVar14 + 1) {
        }
        if (*pbVar14 != 0x5c) goto LAB_1008_87e2;
        do {
          pbVar14 = pbVar14 + 1;
LAB_1008_87e2:
        } while ((*pbVar14 != 0) && (*pbVar14 != 0x5c));
        if (*pbVar14 == 0x5c) {
          pbVar14 = pbVar14 + 1;
        }
        local_12._2_2_ = (byte *)0x0;
        if ((*pbVar14 == 0) && (*local_2e != 0)) {
          LSTRCPY(0x1000,(byte *)local_2e,local_2e._2_2_,local_1d6);
          uVar8 = 0x1010;
          cVar3 = FUN_1010_6b9a(local_1d6);
          if (cVar3 != '\\') {
            uVar8 = 0x1088;
            LSTRCAT(0x1010,0x704e,0x1010,local_1d6);
          }
          LSTRCAT(uVar8,0x73ac,0x1010,local_1d6);
          iVar15 = FUN_1010_3952(local_1d6);
          if (iVar15 == 0) {
            uVar8 = 0x1010;
            FUN_1010_3bf0(local_446);
          }
          else {
            uVar21 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
            iVar15 = (int)DAT_1018_0522;
            uVar8 = 0x1010;
            FUN_1010_44a0(local_28,*(undefined2 *)(iVar15 + 0x54),*(undefined2 *)(iVar15 + 0x56),
                          *(undefined2 *)(iVar15 + 0x48),*(undefined2 *)(iVar15 + 0x4a),2);
            local_12._2_2_ = (byte *)0x1;
          }
        }
        while ((local_12._2_2_ == (byte *)0x0 && (*pbVar14 != 0))) {
          for (; (*pbVar14 != 0 && (*pbVar14 != 0x5c)); pbVar14 = pbVar14 + 1) {
          }
          local_e = (byte *)CONCAT22(local_e._2_2_,pbVar14);
          pbVar17 = (byte *)local_2e;
          local_6 = CONCAT13(*pbVar14,(undefined3)local_6);
          *pbVar14 = 0;
          local_6 = local_6 & 0xffff0000;
          iVar15 = FUN_1010_3952((byte *)local_2e,local_2e._2_2_,7,local_446);
          if (iVar15 == 0) {
            if ((local_346 & 0x10) == 0) {
              local_6 = CONCAT22(local_6._2_2_,1);
            }
            FUN_1010_3bf0(local_446);
          }
          uVar8 = 0x1010;
          if ((uint)local_6 == 0) {
            if ((pbVar17[1] != 0x3a) || (pbVar17[2] != 0)) {
              iVar15 = FUN_1010_3726(pbVar17,local_2e._2_2_,0,0);
              if (iVar15 == 0) {
                uVar8 = 0x1010;
                iVar15 = FUN_1010_41aa(pbVar17,local_2e._2_2_);
                if (iVar15 != 0) {
                  uVar8 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
                  iVar15 = (int)DAT_1018_0522;
                  uVar21 = *(undefined2 *)(iVar15 + 0x4a);
                  uVar22 = *(undefined2 *)(iVar15 + 0x48);
                  uVar23 = *(undefined2 *)(iVar15 + 0x56);
                  uVar24 = *(undefined2 *)(iVar15 + 0x54);
                  goto LAB_1008_8975;
                }
              }
              else if (local_6._3_1_ == '\0') {
                uVar8 = 0x1010;
                FUN_1010_377a(pbVar17,local_2e._2_2_);
              }
              else {
                uVar8 = 0x1008;
                FUN_1008_bd12(pbVar17,local_2e._2_2_);
              }
            }
          }
          else {
            uVar8 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
            iVar15 = (int)DAT_1018_0522;
            uVar21 = *(undefined2 *)(iVar15 + 0x4a);
            uVar22 = *(undefined2 *)(iVar15 + 0x48);
            uVar23 = *(undefined2 *)(iVar15 + 0x52);
            uVar24 = *(undefined2 *)(iVar15 + 0x50);
LAB_1008_8975:
            uVar8 = 0x1010;
            FUN_1010_44a0(local_28,uVar24,uVar23,uVar22,uVar21,2);
            local_12._2_2_ = (byte *)0x1;
          }
          *pbVar14 = local_6._3_1_;
          if (local_6._3_1_ != 0) {
            pbVar14 = pbVar14 + 1;
          }
          local_e = (byte *)CONCAT22(local_e._2_2_,pbVar14);
        }
        if (local_12._2_2_ != (byte *)0x0) {
          return 1;
        }
      }
      uVar2 = local_6;
      pbVar14 = local_34;
      if (local_32 != 0 || local_34 != (byte *)0x0) {
        local_6 = local_6 & 0xffff;
        if ((((*(byte *)((char)*local_34 + 0x1d9) & 3) == 0) || (local_34[1] != 0x3a)) ||
           (local_34[2] != 0)) {
          local_6._0_2_ = (uint)uVar2;
          local_6 = CONCAT22(1,(uint)local_6);
        }
        local_e = (byte *)CONCAT22(local_32,(byte *)local_e);
        uVar8 = 0x1000;
        iVar15 = FUN_1000_03ca(local_34,local_32,0x73a8,0x1010,2);
        if (iVar15 == 0) {
          pbVar14 = pbVar14 + 2;
          local_e = (byte *)CONCAT22(local_e._2_2_,pbVar14);
          for (; (*pbVar14 != 0 && (*pbVar14 != 0x5c)); pbVar14 = pbVar14 + 1) {
          }
          if (*pbVar14 != 0x5c) goto LAB_1008_8a41;
          do {
            pbVar14 = pbVar14 + 1;
LAB_1008_8a41:
          } while ((*pbVar14 != 0) && (*pbVar14 != 0x5c));
          if (*pbVar14 == 0x5c) {
            pbVar14 = pbVar14 + 1;
          }
          if (*pbVar14 == 0) {
            local_6 = local_6 & 0xffff;
          }
        }
        if (local_6._2_2_ != 0) {
          uVar8 = 0x1010;
          iVar15 = FUN_1010_41aa(local_34,local_32);
          if (iVar15 == 0) {
            _WSPRINTF(0x1010,local_1d6);
            uVar8 = 0x1010;
            iVar15 = FUN_1010_44a0(local_28,local_1d6);
            if (iVar15 == 3) {
              return 1;
            }
          }
        }
      }
    }
    if ((local_36 != 0) && ((local_20 & 1) == 0)) {
      uVar8 = GETDLGITEM(uVar8,local_36);
      SETFOCUS(0x1088,uVar8,param_5);
      return 1;
    }
    if (*local_1e != 0) {
      local_a = local_1e;
      while( true ) {
        iVar15 = (int)((ulong)local_a >> 0x10);
        pbVar14 = (byte *)local_a;
        if (*local_a == 0) break;
        local_a = (byte *)CONCAT22(iVar15 + (-(uint)((byte *)0xfffe < pbVar14) & 0x8c),pbVar14 + 1);
      }
      iVar15 = iVar15 + (-(uint)((byte *)0xfffe < pbVar14) & 0x8c);
      uVar21 = FUN_1008_c252((byte *)local_1e,(int)((ulong)local_1e >> 0x10),pbVar14 + 1,iVar15);
      uVar8 = 0x1008;
      FUN_1008_a494(uVar21,iVar15);
    }
    if ((((char *)local_1a)[4] == '\x05') ||
       ((((char *)local_1a)[4] == '\x02' && (DAT_1018_09ae != 0)))) {
      DAT_1018_10c0 = DAT_1018_10c0 + 1;
      uVar10 = param_5;
      ENABLEWINDOW(uVar8,0);
      iVar15 = FUN_1008_741c((int)((char *)local_1a)[3],uVar10);
      DAT_1018_0538 = 1;
      uVar10 = param_5;
      ENABLEWINDOW(0x1008,1);
      DAT_1018_10c0 = DAT_1018_10c0 + -1;
      SETFOCUS(0x1088,*(undefined2 *)(DAT_1018_10c0 * 2 + 0x4e6),uVar10);
      uVar8 = 0x1008;
      FUN_1008_9106(param_5);
      DAT_1018_0538 = 0;
      if ((iVar15 < 0) || (0x3ff < iVar15)) {
        if (DAT_1018_10c0 == 0) {
          DAT_1018_052e = iVar15;
        }
      }
      else {
        uVar10 = iVar15 * 4 + 1;
        iVar12 = DAT_1018_10c0 * 4;
        puVar11 = (uint *)(uVar10 + *(uint *)(iVar12 + 0x9b8));
        iVar15 = (uint)CARRY2(uVar10,*(uint *)(iVar12 + 0x9b8)) * 0x100 + *(int *)(iVar12 + 0x9ba);
        uVar10 = *puVar11;
        uVar6 = uVar10 + *(uint *)(iVar12 + 0x9b8);
        iVar15 = (puVar11[1] + (uint)CARRY2(uVar10,*(uint *)(iVar12 + 0x9b8))) * 0x100 +
                 *(int *)(iVar12 + 0x9ba);
        local_6 = CONCAT22(iVar15,uVar6);
        if (*(char *)(uVar6 + 4) == '\x01') {
          if (DAT_1018_10c0 == 0) {
            DAT_1018_052e = 0x800;
          }
          uVar8 = 0x1088;
          ENDDIALOG(0x1008,0x800);
        }
        if (*(char *)((uint)local_6 + 4) != '\x03') {
          return 1;
        }
        if (DAT_1018_10c0 == 0) {
          DAT_1018_052e = 0x400;
        }
        iVar15 = 0x400;
      }
      goto LAB_1008_8c87;
    }
  }
  iVar15 = local_24;
  if (DAT_1018_10c0 == 0) {
    DAT_1018_052e = local_24;
  }
LAB_1008_8c87:
  ENDDIALOG(uVar8,iVar15);
  return 1;
}


