
/* ==== FUN_1008_9106 @ 1008:9106 ==== 
 * signature: undefined __cdecl16far FUN_1008_9106(void)
 * body: 1008:9106-1008:9c26
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_9106(undefined2 param_1)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined2 extraout_DX;
  int extraout_DX_00;
  int extraout_DX_01;
  int iVar15;
  int extraout_DX_02;
  int extraout_DX_03;
  char *pcVar16;
  int iVar17;
  undefined2 unaff_CS;
  undefined2 uVar18;
  undefined2 uVar19;
  undefined2 unaff_SS;
  bool bVar20;
  undefined4 uVar21;
  undefined4 local_33c;
  undefined1 local_338 [256];
  char local_238;
  char local_237;
  char local_138;
  char local_137;
  char local_136 [254];
  int local_38;
  int local_36;
  int local_34;
  int local_32;
  int local_30;
  int local_2e;
  int local_2c;
  int local_2a;
  undefined4 local_28;
  uint local_24;
  int local_22;
  undefined4 local_20;
  char *local_1c;
  int local_1a;
  char *local_18;
  int local_16;
  int local_14;
  undefined4 local_12;
  char *local_e;
  undefined2 uVar22;
  undefined4 local_a;
  undefined4 local_6;
  
  local_1c = (char *)*(undefined2 *)(DAT_1018_10c0 * 4 + 0x9b4);
  local_1a = *(int *)(DAT_1018_10c0 * 4 + 0x9b6);
  local_38 = (int)*local_1c;
  local_2e = 0;
  do {
    if (local_38 <= local_2e) {
      return;
    }
    uVar5 = local_2e * 4 + 1;
    iVar14 = (uint)CARRY2(uVar5,(uint)local_1c) * 0x100 + local_1a;
    uVar4 = *(uint *)(local_1c + uVar5);
    pcVar6 = local_1c + uVar4;
    iVar14 = (*(uint *)((int)(local_1c + uVar5) + 2) + (uint)CARRY2(uVar4,(uint)local_1c)) * 0x100 +
             local_1a;
    local_6 = (char *)CONCAT22(iVar14,pcVar6);
    local_20 = (char *)CONCAT22(iVar14 + (-(uint)((char *)0xfff4 < pcVar6) & 0x8c),pcVar6 + 0xb);
    local_24 = *(uint *)(pcVar6 + 9);
    for (local_a._0_2_ = (char *)0x0; (int)(char *)local_a < DAT_1018_0544;
        local_a._0_2_ = (char *)((int)(char *)local_a + 1)) {
      while( true ) {
        if (*local_20 == '\0') break;
        local_20 = (char *)CONCAT22(local_20._2_2_ +
                                    (-(uint)((char *)0xfffe < (char *)local_20) & 0x8c),
                                    (char *)local_20 + 1);
      }
      local_20 = (char *)CONCAT22(local_20._2_2_ +
                                  (-(uint)((char *)0xfffe < (char *)local_20) & 0x8c),
                                  (char *)local_20 + 1);
    }
    local_18 = (char *)local_20;
    local_16 = local_20._2_2_;
    local_12 = local_20;
    for (; (int)(char *)local_a < DAT_1018_05ae; local_a._0_2_ = (char *)((int)(char *)local_a + 1))
    {
      while( true ) {
        if (*local_12 == '\0') break;
        local_12 = (char *)CONCAT22(local_12._2_2_ +
                                    (-(uint)((char *)0xfffe < (char *)local_12) & 0x8c),
                                    (char *)local_12 + 1);
      }
      local_12 = (char *)CONCAT22(local_12._2_2_ +
                                  (-(uint)((char *)0xfffe < (char *)local_12) & 0x8c),
                                  (char *)local_12 + 1);
    }
    if ((((*local_6 == '\x03') || (*local_6 == '\x04')) || (*local_6 == '\x05')) ||
       (*local_6 == '\x06')) {
      iVar17 = local_20._2_2_;
      pcVar7 = (char *)FUN_1010_6b62((char *)local_12,local_12._2_2_,0x7f);
      if (iVar17 != 0 || pcVar7 != (char *)0x0) {
        *pcVar7 = '\0';
      }
      uVar18 = 0x1010;
      local_28._2_2_ = iVar17;
      FUN_1010_1dba((char *)local_12,local_12._2_2_,&local_238);
      if (local_28._2_2_ != 0 || pcVar7 != (char *)0x0) {
        *pcVar7 = '\x7f';
      }
      local_28 = (char *)CONCAT22(local_28._2_2_,pcVar7);
      if ((*local_6 == '\x06') && ((local_24 & 2) != 0)) {
        bVar20 = true;
        LSTRCPY(0x1010,(char *)local_20,local_20._2_2_,&local_138);
        uVar19 = 0x1008;
        uVar18 = extraout_DX;
        FUN_1008_a494(&local_138);
        _local_e = (char *)CONCAT22(unaff_SS,&local_138);
        if (((*(byte *)(local_138 + 0x1d9) & 3) != 0) && (local_137 == ':')) {
          if ((*(byte *)(local_138 + 0x1d9) & 2) == 0) {
            iVar17 = (int)local_138;
          }
          else {
            iVar17 = local_138 + -0x20;
          }
          uVar19 = 0x1000;
          iVar17 = FUN_1000_077c(iVar17 + -0x40);
          bVar20 = iVar17 != 0;
          _local_e = (char *)CONCAT22(unaff_SS,local_136);
        }
        if (bVar20) {
          pcVar7 = (char *)FUN_1008_c252(0x73b0,0x1010);
          if ((*(byte *)(*pcVar7 + 0x199) & 2) == 0) {
            local_14 = *pcVar7 + -0x40;
          }
          else {
            local_14 = *pcVar7 + -0x60;
          }
          uVar19 = 0x1000;
          FUN_1000_077c(local_14);
        }
        bVar2 = pcVar6[1];
        uVar8 = param_1;
        uVar19 = GETDLGITEM(uVar19,bVar2 + 3);
        uVar18 = param_1;
        uVar21 = GETDLGITEM(0x1088,bVar2 + 2);
        uVar9 = (undefined2)((ulong)uVar21 >> 0x10);
        FUN_1010_2918((int)uVar21,uVar18,uVar19,uVar8);
        FUN_1010_37ce(0x704e,0x1010);
        if (*_local_e != '\0') {
          if ((local_24 & 8) == 0) {
            puVar13 = (undefined1 *)
                      FUN_1010_6bd2((char *)_local_e,(int)((ulong)_local_e >> 0x10),0x5c);
            *puVar13 = 0;
          }
          if (*_local_e == '\\') {
            FUN_1010_37ce((char *)_local_e,(int)((ulong)_local_e >> 0x10));
          }
        }
        local_a = local_12;
        while( true ) {
          iVar17 = (int)((ulong)local_a >> 0x10);
          pcVar7 = (char *)local_a;
          if (*local_a == '\0') break;
          local_a = (char *)CONCAT22(iVar17 + (-(uint)((char *)0xfffe < pcVar7) & 0x8c),pcVar7 + 1);
        }
        iVar17 = iVar17 + (-(uint)((char *)0xfffe < pcVar7) & 0x8c);
        iVar12 = iVar17;
        FUN_1008_a494(pcVar7 + 1,iVar17,(char *)local_20,local_20._2_2_);
        puVar13 = (undefined1 *)FUN_1010_6b62(pcVar7 + 1,iVar17,0xd);
        _local_e = (char *)CONCAT22(iVar12,local_e);
        if (iVar12 != 0 || puVar13 != (undefined1 *)0x0) {
          *puVar13 = 0;
        }
        iVar17 = iVar14 + (-(uint)((char *)0xfffe < pcVar6) & 0x8c);
        local_33c = (byte *)CONCAT22(iVar17,pcVar6 + 1);
        FUN_1010_2b28(param_1,(byte)pcVar6[1] + 1,(char *)local_20,local_20._2_2_,local_24);
        GETDLGITEM(0x1010,*local_33c);
        GETWINDOWRECT(0x1088,&local_36,unaff_SS);
        local_2c = local_36 + 1;
        local_2a = local_34;
        SCREENTOCLIENT(0x1088,&local_2c,unaff_SS);
        uVar19 = 0x1088;
        MOVEWINDOW(0x1088,1,local_30 - local_34,(local_32 - local_36) + -1,local_2a,local_2c);
      }
      else {
        if ((*local_6 != '\x05') || ((local_24 & 2) == 0)) {
          if (((*local_6 == '\x06') || (*local_6 == '\x05')) && ((local_24 & 1) != 0)) {
            FUN_1008_ddae();
          }
          else {
            FUN_1008_a4ae(DAT_1018_08dc,_DAT_1018_08de,(char *)local_20,local_20._2_2_,0x7800);
          }
          local_20 = _DAT_1018_08dc;
          iVar17 = 0;
          local_22 = 1;
          uVar18 = 0x1008;
          do {
            _local_e = (char *)CONCAT22(unaff_SS,&local_138);
            pcVar7 = &local_138;
            while( true ) {
              pcVar1 = _local_e;
              iVar12 = local_22;
              if (*local_20 == '\0') {
                if ((local_22 != 0) && (*local_6 == '\x03')) {
                  SENDDLGITEMMESSAGE(uVar18,0,0,1,0x401,pcVar6[1]);
                  uVar18 = 0x1088;
                }
                uVar19 = uVar18;
                if (((iVar12 != 0) && (*local_6 == '\x06')) && ((local_24 & 0x10) == 0)) {
                  uVar19 = 0x1088;
                  SENDDLGITEMMESSAGE(uVar18,0,0,0,0x407,pcVar6[1]);
                }
                goto LAB_1008_9af9;
              }
              uVar22 = (undefined2)((ulong)_local_e >> 0x10);
              _local_e = pcVar1;
              if (*local_20 == '\r') break;
              pcVar16 = pcVar7;
              if ((int)pcVar7 - (int)&local_138 < 0xff) {
                pcVar16 = pcVar7 + 1;
                pcVar1 = pcVar7;
                *pcVar1 = *local_20;
                pcVar1 = _local_e;
              }
              _local_e = pcVar1;
              local_20 = (char *)CONCAT22(local_20._2_2_ +
                                          (-(uint)((char *)0xfffe < (char *)local_20) & 0x8c),
                                          (char *)local_20 + 1);
              pcVar7 = pcVar16;
            }
            pcVar1 = pcVar7;
            *pcVar1 = '\0';
            while ((*local_20 == '\r' || (*local_20 == '\n'))) {
              local_20 = (char *)CONCAT22(local_20._2_2_ +
                                          (-(uint)((char *)0xfffe < (char *)local_20) & 0x8c),
                                          (char *)local_20 + 1);
            }
            if ((*local_6 == '\x03') || (*local_6 == '\x04')) {
              iVar12 = iVar17;
              if ((*local_6 == '\x04') && ((local_24 & 2) != 0)) {
                local_14 = GETDLGITEM(uVar18,(uint)(byte)pcVar6[1] + iVar17 * 2 + 1);
                if (*local_28 != '\0') {
                  local_28 = (char *)CONCAT22(local_28._2_2_,(char *)local_28 + 1);
                }
                FUN_1008_9f8c((char *)local_28,local_28._2_2_,&local_e);
                while ((*local_28 != '\0' && (*local_28 != '\x7f'))) {
                  local_28 = (char *)CONCAT22(local_28._2_2_,(char *)local_28 + 1);
                }
                _WSPRINTF(0x1008,local_338);
                uVar18 = 0x1088;
                SETWINDOWTEXT(0x1088,local_338);
                iVar12 = iVar17 * 2;
              }
              local_14 = GETDLGITEM(uVar18,(uint)(byte)pcVar6[1] + iVar12);
              SETWINDOWTEXT(0x1088,&local_138);
              iVar15 = extraout_DX_01;
              iVar11 = FUN_1010_6b62(&local_238);
              iVar10 = 0;
              if (iVar15 != 0 || iVar11 != 0) {
                if (*local_6 == '\x03') {
                  CHECKRADIOBUTTON(0x1010,(uint)(byte)pcVar6[1] + iVar12,(byte)pcVar6[2] - 1,
                                   (uint)(byte)pcVar6[1]);
                  iVar10 = extraout_DX_02;
                }
                else {
                  SENDDLGITEMMESSAGE(0x1010,0,0,1,0x401,(uint)(byte)pcVar6[1] + iVar12);
                  iVar10 = extraout_DX_03;
                }
                local_22 = 0;
              }
              iVar12 = FUN_1010_6b62(&local_238);
              uVar19 = 0x1010;
              if (iVar10 != 0 || iVar12 != 0) {
                ENABLEWINDOW(0x1010,0);
                uVar19 = 0x1088;
              }
            }
            else {
              if (*local_6 == '\x06') {
                uVar8 = 0x401;
              }
              else {
                uVar8 = 0x403;
              }
              uVar19 = 0x1088;
              SENDDLGITEMMESSAGE(uVar18,&local_138,unaff_SS,0,uVar8,pcVar6[1]);
              if (*local_6 == '\x06') {
                if ((local_24 & 4) == 0) {
                  uVar19 = 0x1088;
                  iVar12 = LSTRCMPI(0x1088,&local_238,unaff_SS,&local_138);
                  if (iVar12 != 0) goto LAB_1008_987c;
LAB_1008_9841:
                  bVar20 = true;
                }
                else {
                  uVar19 = 0x1010;
                  iVar12 = extraout_DX_00;
                  iVar10 = FUN_1010_6b62(&local_238);
                  if (iVar12 != 0 || iVar10 != 0) goto LAB_1008_9841;
LAB_1008_987c:
                  bVar20 = false;
                }
                if (bVar20) {
                  local_22 = 0;
                  if ((local_24 & 0x10) == 0) {
                    cVar3 = pcVar6[1];
                    uVar18 = 0x407;
                    iVar12 = 0;
                    iVar10 = iVar17;
                  }
                  else {
                    cVar3 = pcVar6[1];
                    uVar18 = 0x406;
                    iVar12 = iVar17;
                    iVar10 = 1;
                  }
                  SENDDLGITEMMESSAGE(uVar19,iVar12,0,iVar10,uVar18,cVar3);
                  uVar19 = 0x1088;
                }
              }
            }
            iVar17 = iVar17 + 1;
            uVar18 = uVar19;
          } while( true );
        }
        if ((*(byte *)(local_238 + 0x1d9) & 3) != 0) {
          if ((*(byte *)(local_238 + 0x1d9) & 2) == 0) {
            iVar17 = (int)local_238;
          }
          else {
            iVar17 = local_238 + -0x20;
          }
          uVar18 = 0x1000;
          FUN_1000_077c(iVar17 + -0x40);
        }
        bVar2 = pcVar6[1];
        uVar19 = param_1;
        uVar8 = GETDLGITEM(uVar18,bVar2 + 1);
        uVar18 = param_1;
        uVar9 = GETDLGITEM(0x1088,(uint)bVar2);
        FUN_1010_2918(uVar9,uVar18,uVar8,uVar19);
        uVar19 = 0x1010;
      }
LAB_1008_9af9:
      if (*local_6 == '\x05') {
        uVar8 = 0x1088;
        uVar18 = param_1;
        uVar21 = GETDLGITEM(uVar19,pcVar6[1]);
        iVar17 = (int)((ulong)uVar21 >> 0x10);
        local_14 = (int)uVar21;
        if ((local_24 & 1) == 0) {
          if ((local_24 & 4) != 0) {
            uVar19 = 0x1088;
            iVar17 = SENDMESSAGE(0x1088,&local_238,unaff_SS,0xffff,0x418);
            if (iVar17 != -1) {
              uVar19 = 0x1088;
              SENDMESSAGE(0x1088,0,0,iVar17,0x40e);
            }
            goto LAB_1008_9bb8;
          }
          pcVar7 = &local_238;
        }
        else {
          FUN_1008_a4ae(DAT_1018_08dc,_DAT_1018_08de,local_18,local_16,0x7800,uVar18);
          uVar8 = 0x1010;
          puVar13 = (undefined1 *)FUN_1010_6b62(DAT_1018_08dc,_DAT_1018_08de,0xd);
          _local_e = (char *)CONCAT22(iVar17,local_e);
          if (iVar17 != 0 || puVar13 != (undefined1 *)0x0) {
            *puVar13 = 0;
          }
          pcVar7 = DAT_1018_08dc;
        }
        uVar19 = 0x1088;
        SETWINDOWTEXT(uVar8,pcVar7);
      }
    }
    else {
      uVar8 = 0x1088;
      uVar18 = param_1;
      local_14 = GETDLGITEM(unaff_CS,pcVar6[1]);
      local_a = local_12;
      while( true ) {
        if (*local_a == '\0') break;
        local_a = (char *)CONCAT22(local_a._2_2_ +
                                   (-(uint)((char *)0xfffe < (char *)local_a) & 0x8c),
                                   (char *)local_a + 1);
      }
      local_a = (char *)CONCAT22(local_a._2_2_ + (-(uint)((char *)0xfffe < (char *)local_a) & 0x8c),
                                 (char *)local_a + 1);
      if ((*local_6 == '\x01') && (*local_a != '\0')) {
        iVar17 = local_12._2_2_;
        FUN_1008_a494(&local_138);
        uVar8 = 0x1010;
        pcVar7 = (char *)FUN_1010_3ca8(&local_138);
        _local_e = (char *)CONCAT22(iVar17,pcVar7);
        if ((pcVar7 != (char *)0xffff) || (iVar17 != -1)) {
          iVar17 = FUN_1010_3d6e(pcVar7,iVar17,DAT_1018_08dc,_DAT_1018_08de,0x77ff,uVar18);
          if (0 < iVar17) {
            ((char *)_DAT_1018_08dc)[iVar17] = '\0';
            SETWINDOWTEXT(0x1010,DAT_1018_08dc,_DAT_1018_08de,local_14);
          }
          pcVar1 = _local_e;
          uVar22 = (undefined2)((ulong)_local_e >> 0x10);
          uVar18 = uVar22;
          local_e = (char *)pcVar1;
          uVar8 = 0x1010;
          pcVar7 = local_e;
          _local_e = pcVar1;
          FUN_1010_3fb6(pcVar7,uVar18);
        }
      }
      else if ((*local_6 != '\0') || (pcVar6[4] != '\x02')) {
        FUN_1008_a4ae(DAT_1018_08dc,_DAT_1018_08de,(char *)local_20,local_20._2_2_,0x7800);
        if (((*local_6 == '\0') && (pcVar6[4] == '\0')) && ((pcVar6[3] & 2U) != 0)) {
          FUN_1008_9c28(local_14,DAT_1018_08dc,_DAT_1018_08de);
        }
        uVar8 = 0x1088;
        SETWINDOWTEXT(0x1008,DAT_1018_08dc,_DAT_1018_08de,local_14);
      }
      uVar19 = uVar8;
      if ((*local_6 == '\0') && (local_24 != 0)) {
        uVar21 = *(undefined4 *)(DAT_1018_10c0 * 4 + 0x4c4);
        uVar19 = 0x1088;
        SENDMESSAGE(uVar8,0,0,*(undefined2 *)(local_24 * 2 + (int)uVar21 + -2),0x30);
      }
      if ((*local_6 == '\x02') && (*local_12 != '\0')) {
        uVar19 = 0x1010;
        FUN_1010_1dba((char *)local_12,local_12._2_2_,&local_238);
        if ((local_238 == '!') && (local_237 == '\0')) {
          uVar19 = 0x1088;
          ENABLEWINDOW(0x1010,0);
        }
      }
    }
LAB_1008_9bb8:
    if (*local_6 == '\x01') {
      SENDDLGITEMMESSAGE(uVar19,0,0,*(undefined2 *)(pcVar6 + 7),0x415,pcVar6[1]);
    }
    unaff_CS = 0x1008;
    FUN_1008_9e5e(param_1,pcVar6,iVar14,(char *)local_12,local_12._2_2_);
    local_2e = local_2e + 1;
  } while( true );
}


