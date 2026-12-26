
/* ==== FUN_1000_3d6c @ 1000:3d6c ==== 
 * signature: undefined __cdecl16near FUN_1000_3d6c(void)
 * body: 1000:3d6c-1000:63b0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16near FUN_1000_3d6c(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined1 uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char cVar7;
  uint extraout_DX;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_CS;
  undefined2 uVar13;
  undefined2 unaff_SS;
  undefined4 uVar14;
  undefined2 uVar15;
  char *local_1440;
  undefined2 local_1338;
  undefined2 local_1336;
  int local_1334;
  int local_1332;
  char local_1330 [256];
  char local_1230 [260];
  int local_112c;
  int local_112a;
  int local_1128;
  undefined4 local_1126;
  int local_1122;
  char *local_1120;
  int local_111e;
  int local_111c;
  int local_111a;
  undefined2 local_1118;
  int local_1116;
  int local_1114;
  char *local_1112;
  undefined1 local_110e [260];
  undefined1 local_100a [260];
  undefined1 local_f06 [260];
  undefined1 local_e02 [512];
  undefined1 local_c02 [511];
  char acStack_a03 [512];
  char acStack_803 [5];
  char local_7fe;
  char local_7fd;
  undefined1 local_7fc;
  char local_7fb [4];
  char local_7f7;
  char local_7f6;
  char local_7f5;
  char local_7f4;
  char local_7f3;
  char local_7f2 [2032];
  
  uVar15 = param_3._2_2_;
  LSTRCPY(unaff_CS,param_1,param_2,(uint)param_3);
  _local_1112 = (char *)FUN_1000_a7b0((uint)param_3,param_3._2_2_,uVar15);
  if ((uint)param_3 < (uint)_local_1112) {
    *(undefined1 *)((uint)_local_1112 - 1) = 0;
  }
  FUN_1000_98a4((uint)param_3,param_3._2_2_,0);
  uVar11 = param_3._2_2_;
  LSTRCAT(0x1070,0xad2c,0x1000,(uint)param_3);
  local_112c = 0;
  local_1128 = GETDRIVETYPE(0x1070,0,uVar11);
  local_112a = GETDRIVETYPE(0x1070,1);
  uVar14 = FUN_1000_1619(0x10a);
  iVar8 = DAT_1008_07ae * 4;
  uVar11 = (undefined2)((ulong)DAT_1008_06d4 >> 0x10);
  iVar9 = (int)DAT_1008_06d4;
  *(undefined2 *)(iVar8 + iVar9) = (int)uVar14;
  *(undefined2 *)(iVar8 + iVar9 + 2) = (int)((ulong)uVar14 >> 0x10);
  uVar14 = *(undefined4 *)(DAT_1008_07ae * 4 + (int)DAT_1008_06d4);
  *(undefined2 *)((int)uVar14 + 0x104) = 0;
  uVar14 = *(undefined4 *)(DAT_1008_07ae * 4 + (int)DAT_1008_06d4);
  *(undefined2 *)((int)uVar14 + 0x106) = 0;
  uVar14 = *(undefined4 *)(DAT_1008_07ae * 4 + (int)DAT_1008_06d4);
  *(undefined2 *)((int)uVar14 + 0x108) = 0x7fff;
  uVar11 = (undefined2)((ulong)DAT_1008_06d4 >> 0x10);
  pcVar6 = (char *)*(undefined2 *)(DAT_1008_07ae * 4 + (int)DAT_1008_06d4);
  uVar11 = *(undefined2 *)(DAT_1008_07ae * 4 + (int)DAT_1008_06d4 + 2);
  local_1126 = (char *)CONCAT22(uVar11,pcVar6);
  LSTRCPY(0x1070,param_1,param_2,pcVar6);
  FUN_1000_98a4((char *)local_1126,local_1126._2_2_,1,uVar11);
  iVar8 = LSTRLEN(0x1070,(char *)local_1126);
  _local_1112 = (char *)CONCAT22(local_1126._2_2_,(char *)local_1126 + iVar8 + -1);
  while( true ) {
    pcVar1 = _local_1112;
    uVar15 = (undefined2)((ulong)_local_1112 >> 0x10);
    if ((local_1112 <= (char *)local_1126) || (*pcVar1 == '\\')) break;
    *pcVar1 = '\0';
    _local_1112 = (char *)CONCAT22(uVar15,local_1112 + -1);
  }
  if (*pcVar1 == '\\') {
    local_1112[1] = '\0';
  }
  _local_1112 = local_1126;
  iVar8 = LSTRLEN(0x1070,(char *)local_1126);
  if (iVar8 < 4) {
    *local_1126 = '\0';
  }
  local_111e = 1;
  for (local_111c = 0; local_111c < 2; local_111c = local_111c + 1) {
    if (local_111c == 0) {
      GETSYSTEMDIRECTORY(0x1070,0x100,acStack_803 + 1);
    }
    else {
      GETWINDOWSDIRECTORY(0x1070,0x100,acStack_803 + 1);
    }
    iVar8 = LSTRLEN(0x1070,acStack_803 + 1);
    if (acStack_803[iVar8] != '\\') {
      LSTRCAT(0x1070,0xad2c,0x1000,acStack_803 + 1);
    }
    LSTRLEN(0x1070,local_1112);
    pcVar1 = _local_1112;
    uVar15 = (undefined2)((ulong)_local_1112 >> 0x10);
    uVar11 = uVar15;
    local_1112 = (char *)pcVar1;
    pcVar6 = local_1112;
    _local_1112 = pcVar1;
    iVar8 = FUN_1000_106a(pcVar6,uVar11,acStack_803 + 1);
    if (iVar8 == 0) {
      local_111e = 0;
    }
  }
  GETWINDOWSDIRECTORY(0x1070,0x104,local_f06);
  GETSYSTEMDIRECTORY(0x1070,0x104,local_100a);
  LSTRCPY(0x1070,local_100a,unaff_SS,local_110e);
  LSTRCAT(0x1070,0xad98,0x1000,local_110e);
  if (DAT_1008_03d0 == 1) {
    FUN_1000_aa18(DAT_1008_0710,DAT_1008_0712,2,0,2,0,DAT_1008_06bc,DAT_1008_06be,0x104,0);
    LSTRCPY(0x1000,DAT_1008_06bc,DAT_1008_06be,local_1230);
    LSTRCAT(0x1070,0xad2c,0x1000,local_1230);
    LSTRLEN(0x1070,local_1112);
    pcVar1 = _local_1112;
    uVar15 = (undefined2)((ulong)_local_1112 >> 0x10);
    uVar11 = uVar15;
    local_1112 = (char *)pcVar1;
    pcVar6 = local_1112;
    _local_1112 = pcVar1;
    iVar8 = FUN_1000_106a(pcVar6,uVar11,local_1230);
    if (iVar8 == 0) {
      local_111e = 0;
    }
  }
  else {
    LSTRCPY(0x1070,local_100a,unaff_SS,DAT_1008_06bc);
  }
  if ((local_111e == 0) || (*_local_1112 == '\0')) {
    uVar11 = (undefined2)((ulong)DAT_1008_06d4 >> 0x10);
    FUN_1000_1606(*(undefined2 *)(DAT_1008_07ae * 4 + (int)DAT_1008_06d4),
                  *(undefined2 *)(DAT_1008_07ae * 4 + (int)DAT_1008_06d4 + 2));
  }
  else {
    DAT_1008_07ae = DAT_1008_07ae + 1;
  }
  local_1122 = _LOPEN(0x1070,0,param_1);
  if (local_1122 == -1) {
    FUN_1000_9ca8(DAT_1008_078e,3,acStack_803 + 1);
    FUN_1000_9ca8(DAT_1008_078e,2,acStack_a03 + 1);
    MESSAGEBOX(0x1070,0,acStack_a03 + 1,unaff_SS,acStack_803 + 1,unaff_SS);
  }
  else {
    local_1114 = 1;
    FUN_1000_63b2(acStack_803 + 1);
    if (local_7fe == ' ') {
      DAT_1008_069e = 1;
    }
    DAT_1008_03ee = DAT_1008_03ee + 1;
    local_7fe = '\0';
    iVar8 = LSTRCMP(0x1070,0xada0,0x1000,acStack_803 + 1);
    if (iVar8 == 0) {
      do {
        FUN_1000_63b2(acStack_803 + 1);
        local_7fc = 0;
        iVar8 = LSTRCMP(0x1070,0xada6,0x1000,acStack_803 + 1);
        if (iVar8 == 0) break;
      } while (acStack_803[1] != '\0');
      if (acStack_803[1] != '\0') {
        local_1114 = 0;
        LSTRCPY(0x1070,local_7fb,unaff_SS,DAT_1008_06da);
        local_111c = LSTRLEN(0x1070,DAT_1008_06da);
        if (0xd < local_111c) {
          iVar8 = LSTRCMPI(0x1070,0xadae,0x1000,local_111c + DAT_1008_06da + -0xd);
          if (iVar8 == 0) {
            *(undefined1 *)((int)_DAT_1008_06da + local_111c + -0xd) = 0;
          }
        }
        local_111c = LSTRLEN(0x1070,DAT_1008_06da);
        if (8 < local_111c) {
          iVar8 = LSTRCMPI(0x1070,0xadbc,0x1000,local_111c + DAT_1008_06da + -8);
          if (iVar8 == 0) {
            *(undefined1 *)((int)_DAT_1008_06da + local_111c + -8) = 0;
          }
        }
        if (DAT_1008_0686 == 0 && DAT_1008_0684 == 0) {
          FUN_1000_9ca8(DAT_1008_078e,0x19,local_1330);
          uVar11 = 0x1000;
          _WSPRINTF(0x1070,local_1230);
          SETWINDOWTEXT(uVar11,local_1230);
        }
      }
    }
    uVar11 = 0x1070;
    if (local_1114 == 0) {
      do {
        FUN_1000_63b2(acStack_803 + 1);
        do {
          if (acStack_803[1] == '\0') {
            _LCLOSE(uVar11,local_1122);
            return 0;
          }
          local_1116 = 1;
          iVar8 = FUN_1000_106a(acStack_803 + 1);
          if (iVar8 == 0) {
            uVar4 = LSTRLEN(uVar11,acStack_803 + 1);
            iVar8 = (DAT_1008_06ca - uVar4) + DAT_1008_03c8;
            DAT_1008_06a4 = iVar8 + -1;
            DAT_1008_06a6 =
                 (((((int)DAT_1008_06ca >> 0xf) - ((int)uVar4 >> 0xf)) -
                  (uint)(DAT_1008_06ca < uVar4)) + DAT_1008_03ca +
                 (uint)CARRY2(DAT_1008_06ca - uVar4,DAT_1008_03c8)) - (uint)(iVar8 == 0);
            DAT_1008_03ee = DAT_1008_03ee + 1;
            uVar13 = 0x1070;
            if (local_7fe == ' ') {
              DAT_1008_069e = 1;
            }
            else {
              DAT_1008_069e = 0;
            }
          }
          else {
            iVar8 = FUN_1000_106a(acStack_803 + 1);
            if (iVar8 == 0) {
              uVar13 = 0x3fe;
LAB_1000_4397:
              pcVar6 = &local_7f3;
            }
            else {
              iVar8 = FUN_1000_106a(acStack_803 + 1);
              if (iVar8 == 0) {
                uVar13 = 0x47e;
                pcVar6 = &local_7f4;
              }
              else {
                iVar8 = FUN_1000_106a(acStack_803 + 1);
                if (iVar8 == 0) {
                  uVar13 = 0x4fe;
                  pcVar6 = local_7fb + 2;
                }
                else {
                  iVar8 = FUN_1000_106a(acStack_803 + 1);
                  if (iVar8 != 0) {
                    iVar8 = FUN_1000_106a(acStack_803 + 1);
                    uVar13 = uVar11;
                    if (iVar8 != 0) goto LAB_1000_43a2;
                    uVar13 = 0x5fe;
                    goto LAB_1000_4397;
                  }
                  uVar13 = 0x57e;
                  pcVar6 = local_7f2;
                }
              }
            }
            LSTRCPY(uVar11,pcVar6,unaff_SS,uVar13);
            uVar13 = 0x1070;
          }
LAB_1000_43a2:
          uVar14 = FUN_1000_1024(acStack_803 + 1);
          iVar8 = (int)((ulong)uVar14 >> 0x10);
          if ((((int)uVar14 == 0) && (local_112c == 0)) && (DAT_1008_03d0 == 1)) {
            local_112c = 1;
            uVar11 = 0x1000;
            local_1334 = FUN_1000_aa18(DAT_1008_0744,DAT_1008_0746,6,0,3,0,0,0,0,0,1,0x2000);
            local_1332 = iVar8;
            if (iVar8 == 0 && local_1334 == 0) {
              FUN_1000_9ca8(DAT_1008_078e,0x19,local_1230);
              FUN_1000_9ca8(DAT_1008_078e,0x43,local_1330);
              pcVar6 = local_1330;
              pcVar3 = local_1230;
              goto LAB_1000_4279;
            }
            uVar13 = 0x1000;
            FUN_1000_aa18(DAT_1008_0754,DAT_1008_0756,0,0,1,0,local_1334,0);
          }
          iVar8 = FUN_1000_1024(acStack_803 + 1);
          if (iVar8 == 0) {
            local_1118 = 1;
            FUN_1000_63b2(acStack_803 + 1);
          }
          else {
            local_1118 = 0;
          }
          iVar8 = FUN_1000_1024(acStack_803 + 1);
          if (iVar8 == 0) {
            local_111a = 1;
            FUN_1000_63b2(acStack_803 + 1);
          }
          else {
            local_111a = 0;
          }
          iVar8 = FUN_1000_106a(acStack_803 + 1);
          if (((iVar8 == 0) || (iVar8 = FUN_1000_106a(acStack_803 + 1), iVar8 == 0)) ||
             (iVar8 = FUN_1000_106a(acStack_803 + 1), iVar8 == 0)) {
            local_1334 = 0;
            if (acStack_803[1] == 'S') {
              pcVar6 = &local_7f6;
LAB_1000_451e:
              uVar11 = 0x1070;
              LSTRCPY(uVar13,pcVar6,unaff_SS,local_1330);
            }
            else {
              if (local_7fd == 'C') {
                pcVar6 = &local_7f7;
                goto LAB_1000_451e;
              }
              uVar11 = 0x1070;
              LSTRCPY(uVar13,local_7f2,unaff_SS,local_1330);
              local_1334 = 1;
              if (DAT_1008_03f4 != 0) {
                uVar11 = 0x1000;
                uVar4 = extraout_DX;
                uVar5 = FUN_1000_aa18(DAT_1008_0724,DAT_1008_0726,9,0,5,0,2,0x8000,DAT_1008_0098,
                                      DAT_1008_009a,0,0,0x3f,0,&local_1338);
                uVar4 = uVar4 | uVar5;
                if (uVar4 == 0) {
                  iVar8 = FUN_1000_aa18(DAT_1008_0740,DAT_1008_0742,0x1f,0,6,0,local_1338,local_1336
                                        ,local_1330);
                  if (uVar4 == 0 && iVar8 == 0) {
                    local_1334 = 0;
                  }
                  uVar11 = 0x1000;
                  FUN_1000_aa18(DAT_1008_072c,DAT_1008_072e,0,0,1,0,local_1338,local_1336);
                }
              }
            }
            FUN_1000_63b2(acStack_803 + 1);
            local_1230[0] = '\0';
            iVar8 = FUN_1000_106a(acStack_803 + 1);
            if (iVar8 == 0) {
              LSTRCPY(uVar11,&local_7f5,unaff_SS,local_1230);
              DAT_1008_07b0 = 1;
              uVar11 = 0x1070;
            }
            else {
              local_1116 = 0;
            }
            iVar8 = FUN_1000_106a(local_1330);
            if (((iVar8 != 0) || (local_1128 != 2)) &&
               (((iVar8 = FUN_1000_106a(local_1330), iVar8 != 0 || (local_112a != 2)) &&
                (((local_1334 == 0 || (local_1230[0] != '\0')) &&
                 (iVar8 = FUN_1000_9a44(local_1330), iVar8 == 0)))))) {
              LSTRCPY(uVar11,local_1330,unaff_SS,acStack_a03 + 1);
              iVar8 = LSTRLEN(0x1070,acStack_a03 + 1);
              _local_1112 = (char *)CONCAT22(unaff_SS,acStack_a03 + iVar8);
              while ((acStack_a03 + 1 < local_1112 && (*_local_1112 != '\\'))) {
                *_local_1112 = '\0';
                uVar15 = (undefined2)((ulong)_local_1112 >> 0x10);
                _local_1112 = (char *)CONCAT22(uVar15,local_1112 + -1);
              }
              if (*_local_1112 == '\\') {
                *_local_1112 = '\0';
              }
              iVar8 = LSTRCMPI(0x1070,local_f06,unaff_SS,acStack_a03 + 1);
              if (((iVar8 == 0) ||
                  (iVar8 = LSTRCMPI(0x1070,local_100a,unaff_SS,acStack_a03 + 1), iVar8 == 0)) ||
                 ((iVar8 = LSTRCMPI(0x1070,DAT_1008_06bc,DAT_1008_06be,acStack_a03 + 1), iVar8 == 0
                  || (iVar8 = LSTRCMPI(0x1070,local_110e,unaff_SS,acStack_a03 + 1), iVar8 == 0)))) {
                local_111e = 0;
                while ((local_111e < DAT_1008_076c &&
                       (uVar11 = (undefined2)((ulong)DAT_1008_06f2 >> 0x10),
                       iVar8 = LSTRCMPI(0x1070,*(undefined2 *)(local_111e * 4 + (int)DAT_1008_06f2),
                                        *(undefined2 *)(local_111e * 4 + (int)DAT_1008_06f2 + 2),
                                        local_1330), iVar8 != 0))) {
                  local_111e = local_111e + 1;
                }
                if (local_111e < DAT_1008_076c) {
                  uVar14 = *(undefined4 *)(local_111e * 4 + (int)DAT_1008_06f2);
                  *(int *)((int)uVar14 + 0x210) = DAT_1008_03ee;
                  if (local_111a == 0) {
                    uVar14 = *(undefined4 *)(local_111e * 4 + (int)DAT_1008_06f2);
                    *(int *)((int)uVar14 + 0x214) = DAT_1008_03ee;
                  }
                  uVar11 = 0x1070;
                  if (local_1230[0] != '\0') {
                    iVar9 = local_111e * 4;
                    LSTRCPY(0x1070,local_1230,unaff_SS,*(int *)(iVar9 + (int)DAT_1008_06f2) + 0x104)
                    ;
                    uVar11 = (undefined2)((ulong)DAT_1008_06f2 >> 0x10);
                    iVar8 = (int)DAT_1008_06f2;
                    goto LAB_1000_499d;
                  }
                }
                else {
                  uVar14 = FUN_1000_1619(0x216);
                  iVar8 = DAT_1008_076c * 4;
                  uVar11 = (undefined2)((ulong)DAT_1008_06f2 >> 0x10);
                  iVar9 = (int)DAT_1008_06f2;
                  *(undefined2 *)(iVar8 + iVar9) = (int)uVar14;
                  *(undefined2 *)(iVar8 + iVar9 + 2) = (int)((ulong)uVar14 >> 0x10);
                  uVar14 = *(undefined4 *)(DAT_1008_076c * 4 + (int)DAT_1008_06f2);
                  *(undefined2 *)((int)uVar14 + 0x208) = local_1118;
                  iVar8 = (int)DAT_1008_06f2;
                  uVar11 = (undefined2)((ulong)DAT_1008_06f2 >> 0x10);
                  if (DAT_1008_069e == 0) {
                    Ordinal_6(0x1070,*(undefined2 *)(DAT_1008_076c * 4 + iVar8),
                              *(undefined2 *)(DAT_1008_076c * 4 + iVar8 + 2),local_1330);
                  }
                  else {
                    LSTRCPY(0x1070,local_1330,unaff_SS,*(undefined2 *)(DAT_1008_076c * 4 + iVar8));
                  }
                  iVar8 = (int)DAT_1008_06f2;
                  uVar11 = (undefined2)((ulong)DAT_1008_06f2 >> 0x10);
                  if (DAT_1008_069e == 0) {
                    Ordinal_6(0x1070,*(int *)(DAT_1008_076c * 4 + iVar8) + 0x104,
                              *(undefined2 *)(DAT_1008_076c * 4 + iVar8 + 2),local_1230);
                  }
                  else {
                    LSTRCPY(0x1070,local_1230,unaff_SS,*(int *)(DAT_1008_076c * 4 + iVar8) + 0x104);
                  }
                  uVar14 = *(undefined4 *)(DAT_1008_076c * 4 + (int)DAT_1008_06f2);
                  *(undefined2 *)((int)uVar14 + 0x20e) = 0;
                  uVar14 = *(undefined4 *)(DAT_1008_076c * 4 + (int)DAT_1008_06f2);
                  uVar11 = (undefined2)((ulong)uVar14 >> 0x10);
                  iVar8 = (int)uVar14;
                  *(undefined2 *)(iVar8 + 0x20c) = *(undefined2 *)(iVar8 + 0x20e);
                  uVar14 = *(undefined4 *)(DAT_1008_076c * 4 + (int)DAT_1008_06f2);
                  *(int *)((int)uVar14 + 0x210) = DAT_1008_03ee;
                  uVar14 = *(undefined4 *)(DAT_1008_076c * 4 + (int)DAT_1008_06f2);
                  *(int *)((int)uVar14 + 0x212) = DAT_1008_03ee;
                  uVar11 = (undefined2)((ulong)DAT_1008_06f2 >> 0x10);
                  if (local_111a == 0) {
                    uVar14 = *(undefined4 *)(DAT_1008_076c * 4 + (int)DAT_1008_06f2);
                    *(int *)((int)uVar14 + 0x214) = DAT_1008_03ee;
                  }
                  else {
                    uVar14 = *(undefined4 *)(DAT_1008_076c * 4 + (int)DAT_1008_06f2);
                    *(undefined2 *)((int)uVar14 + 0x214) = 0;
                  }
                  uVar11 = (undefined2)((ulong)DAT_1008_06f2 >> 0x10);
                  if ((local_1334 == 0) && (local_1230[0] == '\0')) {
                    uVar14 = *(undefined4 *)(DAT_1008_076c * 4 + (int)DAT_1008_06f2);
                    *(undefined2 *)((int)uVar14 + 0x20a) = 1;
                  }
                  else {
                    uVar14 = *(undefined4 *)(DAT_1008_076c * 4 + (int)DAT_1008_06f2);
                    *(undefined2 *)((int)uVar14 + 0x20a) = 0;
                  }
                  DAT_1008_076c = DAT_1008_076c + 1;
                  uVar11 = 0x1070;
                }
              }
              else {
                local_111e = 0;
                while ((local_111e < DAT_1008_03fa &&
                       (uVar11 = (undefined2)((ulong)_DAT_1008_03e2 >> 0x10),
                       iVar8 = LSTRCMPI(0x1070,*(undefined2 *)(local_111e * 4 + (int)_DAT_1008_03e2)
                                        ,*(undefined2 *)(local_111e * 4 + (int)_DAT_1008_03e2 + 2),
                                        local_1330), iVar8 != 0))) {
                  local_111e = local_111e + 1;
                }
                if (local_111e < DAT_1008_03fa) {
                  uVar14 = *(undefined4 *)(local_111e * 4 + (int)_DAT_1008_03e2);
                  *(int *)((int)uVar14 + 0x210) = DAT_1008_03ee;
                  if (local_111a == 0) {
                    uVar14 = *(undefined4 *)(local_111e * 4 + (int)_DAT_1008_03e2);
                    *(int *)((int)uVar14 + 0x214) = DAT_1008_03ee;
                  }
                  uVar11 = 0x1070;
                  if (local_1230[0] != '\0') {
                    iVar9 = local_111e * 4;
                    LSTRCPY(0x1070,local_1230,unaff_SS,*(int *)(iVar9 + (int)_DAT_1008_03e2) + 0x104
                           );
                    uVar11 = (undefined2)((ulong)_DAT_1008_03e2 >> 0x10);
                    iVar8 = (int)_DAT_1008_03e2;
LAB_1000_499d:
                    *(int *)((int)*(undefined4 *)(iVar8 + iVar9) + 0x212) = DAT_1008_03ee;
                    uVar11 = 0x1070;
                  }
                }
                else {
                  uVar14 = FUN_1000_1619(0x216);
                  iVar8 = DAT_1008_03fa * 4;
                  uVar11 = (undefined2)((ulong)_DAT_1008_03e2 >> 0x10);
                  iVar9 = (int)_DAT_1008_03e2;
                  *(undefined2 *)(iVar8 + iVar9) = (int)uVar14;
                  *(undefined2 *)(iVar8 + iVar9 + 2) = (int)((ulong)uVar14 >> 0x10);
                  uVar14 = *(undefined4 *)(DAT_1008_03fa * 4 + (int)_DAT_1008_03e2);
                  *(undefined2 *)((int)uVar14 + 0x208) = 0;
                  iVar8 = (int)_DAT_1008_03e2;
                  uVar11 = (undefined2)((ulong)_DAT_1008_03e2 >> 0x10);
                  if (DAT_1008_069e == 0) {
                    Ordinal_6(0x1070,*(undefined2 *)(DAT_1008_03fa * 4 + iVar8),
                              *(undefined2 *)(DAT_1008_03fa * 4 + iVar8 + 2),local_1330);
                  }
                  else {
                    LSTRCPY(0x1070,local_1330,unaff_SS,*(undefined2 *)(DAT_1008_03fa * 4 + iVar8));
                  }
                  iVar8 = (int)_DAT_1008_03e2;
                  uVar11 = (undefined2)((ulong)_DAT_1008_03e2 >> 0x10);
                  if (DAT_1008_069e == 0) {
                    Ordinal_6(0x1070,*(int *)(DAT_1008_03fa * 4 + iVar8) + 0x104,
                              *(undefined2 *)(DAT_1008_03fa * 4 + iVar8 + 2),local_1230);
                  }
                  else {
                    LSTRCPY(0x1070,local_1230,unaff_SS,*(int *)(DAT_1008_03fa * 4 + iVar8) + 0x104);
                  }
                  uVar14 = *(undefined4 *)(DAT_1008_03fa * 4 + (int)_DAT_1008_03e2);
                  *(undefined2 *)((int)uVar14 + 0x20e) = 0;
                  uVar14 = *(undefined4 *)(DAT_1008_03fa * 4 + (int)_DAT_1008_03e2);
                  uVar11 = (undefined2)((ulong)uVar14 >> 0x10);
                  iVar8 = (int)uVar14;
                  *(undefined2 *)(iVar8 + 0x20c) = *(undefined2 *)(iVar8 + 0x20e);
                  uVar14 = *(undefined4 *)(DAT_1008_03fa * 4 + (int)_DAT_1008_03e2);
                  *(int *)((int)uVar14 + 0x210) = DAT_1008_03ee;
                  uVar14 = *(undefined4 *)(DAT_1008_03fa * 4 + (int)_DAT_1008_03e2);
                  *(int *)((int)uVar14 + 0x212) = DAT_1008_03ee;
                  uVar11 = (undefined2)((ulong)_DAT_1008_03e2 >> 0x10);
                  if (local_111a == 0) {
                    uVar14 = *(undefined4 *)(DAT_1008_03fa * 4 + (int)_DAT_1008_03e2);
                    *(int *)((int)uVar14 + 0x214) = DAT_1008_03ee;
                  }
                  else {
                    uVar14 = *(undefined4 *)(DAT_1008_03fa * 4 + (int)_DAT_1008_03e2);
                    *(undefined2 *)((int)uVar14 + 0x214) = 0;
                  }
                  uVar11 = (undefined2)((ulong)_DAT_1008_03e2 >> 0x10);
                  if ((local_1334 == 0) && (local_1230[0] == '\0')) {
                    uVar14 = *(undefined4 *)(DAT_1008_03fa * 4 + (int)_DAT_1008_03e2);
                    *(undefined2 *)((int)uVar14 + 0x20a) = 1;
                  }
                  else {
                    uVar14 = *(undefined4 *)(DAT_1008_03fa * 4 + (int)_DAT_1008_03e2);
                    *(undefined2 *)((int)uVar14 + 0x20a) = 0;
                  }
                  DAT_1008_03fa = DAT_1008_03fa + 1;
                  uVar11 = 0x1070;
                }
              }
            }
          }
          else {
            iVar8 = FUN_1000_106a(acStack_803 + 1);
            if (iVar8 == 0) {
              LSTRCPY(uVar13,&local_7f7,unaff_SS,&local_1440);
              FUN_1000_63b2(acStack_803 + 1);
              local_1330[0] = '\0';
              iVar8 = FUN_1000_106a(acStack_803 + 1);
              if (iVar8 == 0) {
                LSTRCPY(0x1070,&local_7f5,unaff_SS,local_1330);
              }
              else {
                local_1116 = 0;
              }
              uVar11 = 0x1070;
              iVar8 = FUN_1000_106a(&local_1440);
              if ((((iVar8 != 0) || (local_1128 != 2)) &&
                  ((iVar8 = FUN_1000_106a(&local_1440), iVar8 != 0 || (local_112a != 2)))) &&
                 ((local_1330[0] != '\0' && (iVar8 = FUN_1000_9a44(&local_1440), iVar8 == 0)))) {
                LSTRCPY(0x1070,&local_1440,unaff_SS,acStack_a03 + 1);
                local_111e = 0;
                while ((local_111e < DAT_1008_076e &&
                       (uVar11 = (undefined2)((ulong)_DAT_1008_0760 >> 0x10),
                       iVar8 = LSTRCMPI(0x1070,*(undefined2 *)(local_111e * 4 + (int)_DAT_1008_0760)
                                        ,*(undefined2 *)(local_111e * 4 + (int)_DAT_1008_0760 + 2),
                                        &local_1440), iVar8 != 0))) {
                  local_111e = local_111e + 1;
                }
                if (local_111e < DAT_1008_076e) {
                  uVar14 = *(undefined4 *)(local_111e * 4 + (int)_DAT_1008_0760);
                  *(int *)((int)uVar14 + 0x208) = DAT_1008_03ee;
                  iVar8 = *(int *)(local_111e * 4 + (int)_DAT_1008_0760) + 0x104;
                  pcVar6 = local_1330;
LAB_1000_4df4:
                  LSTRCPY(0x1070,pcVar6,unaff_SS,iVar8);
                  uVar11 = 0x1070;
                }
                else {
                  uVar14 = FUN_1000_1619(0x20a);
                  iVar8 = DAT_1008_076e * 4;
                  uVar11 = (undefined2)((ulong)_DAT_1008_0760 >> 0x10);
                  iVar9 = (int)_DAT_1008_0760;
                  *(undefined2 *)(iVar8 + iVar9) = (int)uVar14;
                  *(undefined2 *)(iVar8 + iVar9 + 2) = (int)((ulong)uVar14 >> 0x10);
                  iVar8 = (int)_DAT_1008_0760;
                  uVar11 = (undefined2)((ulong)_DAT_1008_0760 >> 0x10);
                  if (DAT_1008_069e == 0) {
                    Ordinal_6(0x1070,*(undefined2 *)(DAT_1008_076e * 4 + iVar8),
                              *(undefined2 *)(DAT_1008_076e * 4 + iVar8 + 2),&local_1440);
                  }
                  else {
                    LSTRCPY(0x1070,&local_1440,unaff_SS,*(undefined2 *)(DAT_1008_076e * 4 + iVar8));
                  }
                  iVar8 = (int)_DAT_1008_0760;
                  uVar11 = (undefined2)((ulong)_DAT_1008_0760 >> 0x10);
                  if (DAT_1008_069e == 0) {
                    Ordinal_6(0x1070,*(int *)(DAT_1008_076e * 4 + iVar8) + 0x104,
                              *(undefined2 *)(DAT_1008_076e * 4 + iVar8 + 2),local_1330);
                  }
                  else {
                    LSTRCPY(0x1070,local_1330,unaff_SS,*(int *)(DAT_1008_076e * 4 + iVar8) + 0x104);
                  }
                  uVar14 = *(undefined4 *)(DAT_1008_076e * 4 + (int)_DAT_1008_0760);
                  *(int *)((int)uVar14 + 0x208) = DAT_1008_03ee;
                  DAT_1008_076e = DAT_1008_076e + 1;
                  uVar11 = 0x1070;
                }
              }
            }
            else {
              iVar8 = FUN_1000_106a(acStack_803 + 1);
              if (iVar8 == 0) {
                for (local_111e = 0; uVar11 = uVar13, local_111e < DAT_1008_07a6;
                    local_111e = local_111e + 1) {
                  uVar12 = (undefined2)((ulong)_DAT_1008_0798 >> 0x10);
                  uVar11 = 0x1070;
                  iVar8 = LSTRCMPI(uVar13,*(undefined2 *)(local_111e * 4 + (int)_DAT_1008_0798),
                                   *(undefined2 *)(local_111e * 4 + (int)_DAT_1008_0798 + 2),
                                   local_7f2);
                  if (iVar8 == 0) break;
                  uVar13 = uVar11;
                }
                if (local_111e < DAT_1008_07a6) {
                  uVar14 = *(undefined4 *)(local_111e * 4 + (int)_DAT_1008_0798);
                  *(int *)((int)uVar14 + 0x106) = DAT_1008_03ee;
                }
                else {
                  uVar14 = FUN_1000_1619(0x108);
                  iVar8 = DAT_1008_07a6 * 4;
                  uVar13 = (undefined2)((ulong)_DAT_1008_0798 >> 0x10);
                  iVar9 = (int)_DAT_1008_0798;
                  *(undefined2 *)(iVar8 + iVar9) = (int)uVar14;
                  *(undefined2 *)(iVar8 + iVar9 + 2) = (int)((ulong)uVar14 >> 0x10);
                  uVar14 = *(undefined4 *)(DAT_1008_07a6 * 4 + (int)_DAT_1008_0798);
                  *(undefined2 *)((int)uVar14 + 0x104) = 0;
                  uVar14 = *(undefined4 *)(DAT_1008_07a6 * 4 + (int)_DAT_1008_0798);
                  *(int *)((int)uVar14 + 0x106) = DAT_1008_03ee;
                  LSTRCPY(uVar11,local_7f2,unaff_SS,
                          *(undefined2 *)(DAT_1008_07a6 * 4 + (int)_DAT_1008_0798));
                  DAT_1008_07a6 = DAT_1008_07a6 + 1;
                  uVar11 = 0x1070;
                }
              }
              else {
                iVar8 = FUN_1000_106a(acStack_803 + 1);
                if (iVar8 == 0) {
                  local_1440 = &local_7f6;
                  for (local_111e = 0; local_111e < DAT_1008_03fa; local_111e = local_111e + 1) {
                    iVar9 = local_111e * 4;
                    iVar8 = LSTRCMPI(uVar13,local_1440,unaff_SS,
                                     *(undefined2 *)(iVar9 + (int)_DAT_1008_03e2));
                    if (iVar8 == 0) {
                      uVar14 = *(undefined4 *)((int)_DAT_1008_03e2 + iVar9);
                      *(int *)((int)uVar14 + 0x20e) = DAT_1008_03ee;
                    }
                    uVar13 = 0x1070;
                  }
                  for (local_111e = 0; uVar11 = uVar13, local_111e < DAT_1008_076c;
                      local_111e = local_111e + 1) {
                    iVar9 = local_111e * 4;
                    iVar8 = LSTRCMPI(uVar13,local_1440,unaff_SS,
                                     *(undefined2 *)(iVar9 + (int)DAT_1008_06f2));
                    if (iVar8 == 0) {
                      uVar14 = *(undefined4 *)((int)DAT_1008_06f2 + iVar9);
                      *(int *)((int)uVar14 + 0x20e) = DAT_1008_03ee;
                    }
                    uVar13 = 0x1070;
                  }
                }
                else {
                  iVar8 = FUN_1000_106a(acStack_803 + 1);
                  if (iVar8 == 0) {
                    LSTRCPY(uVar13,&local_7f3,unaff_SS,acStack_a03 + 1);
                    FUN_1000_98a4(acStack_a03 + 1);
                    for (local_111e = 0; local_111e < DAT_1008_03fa; local_111e = local_111e + 1) {
                      iVar9 = local_111e * 4;
                      uVar11 = (undefined2)((ulong)_DAT_1008_03e2 >> 0x10);
                      LSTRCPY(0x1070,*(undefined2 *)(iVar9 + (int)_DAT_1008_03e2),
                              *(undefined2 *)(iVar9 + (int)_DAT_1008_03e2 + 2),local_c02);
                      FUN_1000_98a4(local_c02);
                      iVar8 = LSTRCMPI(0x1070,acStack_a03 + 1,unaff_SS,local_c02);
                      if (iVar8 == 0) {
                        uVar14 = *(undefined4 *)((int)_DAT_1008_03e2 + iVar9);
                        *(int *)((int)uVar14 + 0x20c) = DAT_1008_03ee;
                      }
                    }
                    for (local_111e = 0; uVar11 = 0x1070, local_111e < DAT_1008_076c;
                        local_111e = local_111e + 1) {
                      iVar9 = local_111e * 4;
                      uVar11 = (undefined2)((ulong)DAT_1008_06f2 >> 0x10);
                      LSTRCPY(0x1070,*(undefined2 *)(iVar9 + (int)DAT_1008_06f2),
                              *(undefined2 *)(iVar9 + (int)DAT_1008_06f2 + 2),local_c02);
                      FUN_1000_98a4(local_c02);
                      iVar8 = LSTRCMPI(0x1070,acStack_a03 + 1,unaff_SS,local_c02);
                      if (iVar8 == 0) {
                        uVar14 = *(undefined4 *)((int)DAT_1008_06f2 + iVar9);
                        *(int *)((int)uVar14 + 0x20c) = DAT_1008_03ee;
                      }
                    }
                  }
                  else {
                    iVar8 = FUN_1000_106a(acStack_803 + 1);
                    uVar11 = uVar13;
                    if (iVar8 == 0) {
                      local_1116 = iVar8;
                      FUN_1000_63b2(acStack_803 + 1);
                      iVar8 = FUN_1000_106a(acStack_803 + 1);
                      if (iVar8 == 0) {
                        local_1440 = local_7fb + 3;
                        iVar8 = FUN_1000_106a(local_1440);
                        if ((((iVar8 != 0) || (local_1128 != 2)) &&
                            ((iVar8 = FUN_1000_106a(local_1440,unaff_SS,0xae98,0x1000,2), iVar8 != 0
                             || (local_112a != 2)))) &&
                           (iVar8 = FUN_1000_9a44(local_1440,unaff_SS,0), iVar8 == 0)) {
                          for (local_111e = 0; uVar13 = uVar11, local_111e < DAT_1008_06a8;
                              local_111e = local_111e + 1) {
                            uVar12 = (undefined2)((ulong)_DAT_1008_0698 >> 0x10);
                            uVar13 = 0x1070;
                            iVar8 = LSTRCMPI(uVar11,*(undefined2 *)
                                                     (local_111e * 4 + (int)_DAT_1008_0698),
                                             *(undefined2 *)
                                              (local_111e * 4 + (int)_DAT_1008_0698 + 2),local_1440)
                            ;
                            if (iVar8 == 0) break;
                            uVar11 = uVar13;
                          }
                          if (local_111e < DAT_1008_06a8) {
                            uVar14 = *(undefined4 *)(local_111e * 4 + (int)_DAT_1008_0698);
                            *(int *)((int)uVar14 + 0x106) = DAT_1008_03ee;
                          }
                          else {
                            uVar14 = FUN_1000_1619(0x108);
                            iVar8 = DAT_1008_06a8 * 4;
                            uVar11 = (undefined2)((ulong)_DAT_1008_0698 >> 0x10);
                            iVar9 = (int)_DAT_1008_0698;
                            *(undefined2 *)(iVar8 + iVar9) = (int)uVar14;
                            *(undefined2 *)(iVar8 + iVar9 + 2) = (int)((ulong)uVar14 >> 0x10);
                            uVar14 = *(undefined4 *)(DAT_1008_06a8 * 4 + (int)_DAT_1008_0698);
                            *(undefined2 *)((int)uVar14 + 0x104) = 0;
                            iVar8 = (int)_DAT_1008_0698;
                            uVar11 = (undefined2)((ulong)_DAT_1008_0698 >> 0x10);
                            if (DAT_1008_069e == 0) {
                              Ordinal_6(uVar13,*(undefined2 *)(DAT_1008_06a8 * 4 + iVar8),
                                        *(undefined2 *)(DAT_1008_06a8 * 4 + iVar8 + 2),local_1440,
                                        unaff_SS);
                            }
                            else {
                              LSTRCPY(uVar13,local_1440,unaff_SS,
                                      *(undefined2 *)(DAT_1008_06a8 * 4 + iVar8));
                            }
                            uVar13 = 0x1070;
                            uVar14 = *(undefined4 *)(DAT_1008_06a8 * 4 + (int)_DAT_1008_0698);
                            *(int *)((int)uVar14 + 0x106) = DAT_1008_03ee;
                            DAT_1008_06a8 = DAT_1008_06a8 + 1;
                          }
                        }
                        do {
                          FUN_1000_63b2(acStack_803 + 1);
                          iVar8 = FUN_1000_106a(acStack_803 + 1);
                          uVar11 = uVar13;
                          if ((iVar8 != 0) || (local_7fe == 'F')) break;
                        } while (local_7fe != 'N');
                      }
                    }
                    else {
                      iVar8 = FUN_1000_106a(acStack_803 + 1);
                      if (iVar8 == 0) {
                        iVar8 = FUN_1000_106a(local_7fb + 3);
                        if (((iVar8 == 0) && (local_1128 == 2)) ||
                           ((iVar8 = FUN_1000_106a(local_7fb + 3), iVar8 == 0 && (local_112a == 2)))
                           ) {
                          local_1440 = (char *)0x0;
                        }
                        else {
                          local_1440 = (char *)0x1;
                        }
                        uVar14 = FUN_1000_1619(0x708);
                        iVar8 = DAT_1008_03fc * 4;
                        uVar11 = (undefined2)((ulong)DAT_1008_03f0 >> 0x10);
                        iVar9 = (int)DAT_1008_03f0;
                        *(undefined2 *)(iVar8 + iVar9) = (int)uVar14;
                        *(undefined2 *)(iVar8 + iVar9 + 2) = (int)((ulong)uVar14 >> 0x10);
                        uVar14 = *(undefined4 *)(DAT_1008_03fc * 4 + (int)DAT_1008_03f0);
                        *(undefined2 *)((int)uVar14 + 0x704) = 0;
                        uVar14 = *(undefined4 *)(DAT_1008_03fc * 4 + (int)DAT_1008_03f0);
                        *(int *)((int)uVar14 + 0x706) = DAT_1008_03ee;
                        iVar8 = (int)DAT_1008_03f0;
                        uVar11 = (undefined2)((ulong)DAT_1008_03f0 >> 0x10);
                        if (DAT_1008_069e == 0) {
                          Ordinal_6(uVar13,*(undefined2 *)(DAT_1008_03fc * 4 + iVar8),
                                    *(undefined2 *)(DAT_1008_03fc * 4 + iVar8 + 2),local_7fb + 3);
                        }
                        else {
                          LSTRCPY(uVar13,local_7fb + 3,unaff_SS,
                                  *(undefined2 *)(DAT_1008_03fc * 4 + iVar8));
                        }
                        local_111c = DAT_1008_03fc;
                        FUN_1000_63b2(acStack_803 + 1);
                        if (local_1440 != (char *)0x0) {
                          local_1116 = 0;
                          iVar8 = FUN_1000_106a(acStack_803 + 1);
                          if (iVar8 == 0) {
                            LSTRCPY(0x1070,local_7fb + 3,unaff_SS,
                                    *(int *)(DAT_1008_03fc * 4 + (int)DAT_1008_03f0) + 0x104);
                            FUN_1000_63b2(acStack_803 + 1);
                            iVar8 = FUN_1000_106a(acStack_803 + 1);
                            if (iVar8 == 0) {
                              LSTRCPY(0x1070,local_7fb + 3,unaff_SS,
                                      *(int *)(DAT_1008_03fc * 4 + (int)DAT_1008_03f0) + 0x204);
                              FUN_1000_63b2(acStack_803 + 1);
                              uVar11 = (undefined2)((ulong)DAT_1008_03f0 >> 0x10);
                              iVar8 = *(int *)(DAT_1008_03fc * 4 + (int)DAT_1008_03f0);
                              uVar11 = *(undefined2 *)(DAT_1008_03fc * 4 + (int)DAT_1008_03f0 + 2);
                              GETPRIVATEPROFILESTRING
                                        (0x1070,iVar8,uVar11,0x100,acStack_a03 + 1,unaff_SS,0xad58,
                                         0x1000,iVar8 + 0x204,uVar11,iVar8 + 0x104);
                              if ((acStack_a03[1] != '\0') &&
                                 (iVar8 = FUN_1000_106a(acStack_803 + 1), iVar8 == 0)) {
                                FUN_1000_63b2(acStack_803 + 1);
                                iVar8 = FUN_1000_106a(acStack_803 + 1);
                                uVar11 = (undefined2)((ulong)DAT_1008_03f0 >> 0x10);
                                if (iVar8 == 0) {
                                  local_1116 = 1;
                                  LSTRCPY(0x1070,local_7fb + 2,unaff_SS,
                                          *(int *)(DAT_1008_03fc * 4 + (int)DAT_1008_03f0) + 0x304);
                                }
                                else {
                                  uVar14 = *(undefined4 *)(DAT_1008_03fc * 4 + (int)DAT_1008_03f0);
                                  *(undefined1 *)((int)uVar14 + 0x304) = 0;
                                }
                                uVar11 = (undefined2)((ulong)DAT_1008_03f0 >> 0x10);
                                iVar8 = *(int *)(DAT_1008_03fc * 4 + (int)DAT_1008_03f0);
                                LSTRCPY(0x1070,iVar8 + 0x304,
                                        *(undefined2 *)(DAT_1008_03fc * 4 + (int)DAT_1008_03f0 + 2),
                                        iVar8 + 0x504);
                                for (local_111e = 0; local_111e < DAT_1008_03fc;
                                    local_111e = local_111e + 1) {
                                  uVar11 = (undefined2)((ulong)DAT_1008_03f0 >> 0x10);
                                  iVar8 = (int)DAT_1008_03f0;
                                  iVar9 = local_111e * 4;
                                  iVar8 = LSTRCMPI(0x1070,*(undefined2 *)(iVar9 + iVar8),
                                                   *(undefined2 *)(iVar9 + iVar8 + 2),
                                                   *(undefined2 *)(DAT_1008_03fc * 4 + iVar8));
                                  if (iVar8 == 0) {
                                    uVar11 = (undefined2)((ulong)DAT_1008_03f0 >> 0x10);
                                    puVar10 = (undefined2 *)(iVar9 + (int)DAT_1008_03f0);
                                    iVar8 = LSTRCMPI(0x1070,*puVar10,puVar10[1],
                                                     *(int *)(DAT_1008_03fc * 4 + (int)DAT_1008_03f0
                                                             ) + 0x104);
                                    if (iVar8 == 0) {
                                      uVar11 = (undefined2)((ulong)DAT_1008_03f0 >> 0x10);
                                      puVar10 = (undefined2 *)(iVar9 + (int)DAT_1008_03f0);
                                      iVar8 = LSTRCMPI(0x1070,*puVar10,puVar10[1],
                                                       *(int *)(DAT_1008_03fc * 4 +
                                                               (int)DAT_1008_03f0) + 0x204);
                                      if (iVar8 == 0) break;
                                    }
                                  }
                                }
                                if (local_111e < DAT_1008_03fc) {
                                  uVar11 = (undefined2)((ulong)DAT_1008_03f0 >> 0x10);
                                  iVar8 = (int)DAT_1008_03f0;
                                  LSTRCPY(0x1070,*(int *)(DAT_1008_03fc * 4 + iVar8) + 0x504,
                                          *(undefined2 *)(DAT_1008_03fc * 4 + iVar8 + 2),
                                          *(int *)(local_111e * 4 + iVar8) + 0x504);
                                  local_1440 = (char *)0x0;
                                }
                                if (local_1440 != (char *)0x0) {
                                  DAT_1008_03fc = DAT_1008_03fc + 1;
                                }
                              }
                            }
                          }
                        }
                        uVar11 = 0x1070;
                        if (local_111c == DAT_1008_03fc) {
                          uVar13 = (undefined2)((ulong)DAT_1008_03f0 >> 0x10);
                          FUN_1000_1606(*(undefined2 *)(DAT_1008_03fc * 4 + (int)DAT_1008_03f0),
                                        *(undefined2 *)(DAT_1008_03fc * 4 + (int)DAT_1008_03f0 + 2))
                          ;
                        }
                      }
                      else {
                        iVar8 = FUN_1000_106a(acStack_803 + 1);
                        if ((iVar8 == 0) || (iVar8 = FUN_1000_106a(acStack_803 + 1), iVar8 == 0)) {
                          if (local_7fb[2] == 'r') {
                            local_1120 = (char *)((int)(undefined2 *)&DAT_1008_0010 + 1);
                          }
                          else {
                            local_1120 = (char *)0xe;
                          }
                          for (local_111e = 0; uVar11 = uVar13, local_111e < DAT_1008_06b2;
                              local_111e = local_111e + 1) {
                            uVar12 = (undefined2)((ulong)DAT_1008_06b6 >> 0x10);
                            uVar11 = 0x1070;
                            iVar8 = LSTRCMPI(uVar13,*(undefined2 *)
                                                     (local_111e * 4 + (int)DAT_1008_06b6),
                                             *(undefined2 *)
                                              (local_111e * 4 + (int)DAT_1008_06b6 + 2),
                                             acStack_803 + 1 + (int)local_1120);
                            if (iVar8 == 0) break;
                            uVar13 = uVar11;
                          }
                          if (local_111e < DAT_1008_06b2) {
                            uVar14 = *(undefined4 *)(local_111e * 4 + (int)DAT_1008_06b6);
                            *(int *)((int)uVar14 + 0x206) = DAT_1008_03ee;
                          }
                          else {
                            uVar14 = FUN_1000_1619(0x208);
                            iVar8 = DAT_1008_06b2 * 4;
                            uVar13 = (undefined2)((ulong)DAT_1008_06b6 >> 0x10);
                            iVar9 = (int)DAT_1008_06b6;
                            *(undefined2 *)(iVar8 + iVar9) = (int)uVar14;
                            *(undefined2 *)(iVar8 + iVar9 + 2) = (int)((ulong)uVar14 >> 0x10);
                            uVar14 = *(undefined4 *)(DAT_1008_06b2 * 4 + (int)DAT_1008_06b6);
                            *(undefined2 *)((int)uVar14 + 0x204) = 0;
                            uVar14 = *(undefined4 *)(DAT_1008_06b2 * 4 + (int)DAT_1008_06b6);
                            *(int *)((int)uVar14 + 0x206) = DAT_1008_03ee;
                            LSTRCPY(uVar11,acStack_803 + 1 + (int)local_1120,unaff_SS,
                                    *(undefined2 *)(DAT_1008_06b2 * 4 + (int)DAT_1008_06b6));
                            uVar14 = *(undefined4 *)(DAT_1008_06b2 * 4 + (int)DAT_1008_06b6);
                            *(undefined1 *)((int)uVar14 + 0x104) = 0;
                            FUN_1000_63b2(acStack_803 + 1);
                            iVar8 = FUN_1000_106a(acStack_803 + 1);
                            if (iVar8 == 0) {
                              LSTRCPY(0x1070,&local_7f4,unaff_SS,
                                      *(int *)(DAT_1008_06b2 * 4 + (int)DAT_1008_06b6) + 0x104);
                            }
                            else {
                              local_1116 = 0;
                            }
                            DAT_1008_06b2 = DAT_1008_06b2 + 1;
                            uVar11 = 0x1070;
                          }
                        }
                        else {
                          iVar8 = FUN_1000_106a(acStack_803 + 1);
                          if (iVar8 == 0) {
                            LSTRCPY(uVar13,&local_7f6,unaff_SS,acStack_a03 + 1);
                            FUN_1000_63b2(acStack_803 + 1);
                            iVar8 = FUN_1000_106a(acStack_803 + 1);
                            if (iVar8 == 0) {
                              LSTRCPY(0x1070,&local_7f7,unaff_SS,local_c02);
                              FUN_1000_63b2(acStack_803 + 1);
                              iVar8 = FUN_1000_106a(acStack_803 + 1);
                              if (iVar8 == 0) {
                                for (local_111e = 0; local_111e < DAT_1008_06c2;
                                    local_111e = local_111e + 1) {
                                  iVar9 = local_111e * 4;
                                  iVar8 = LSTRCMPI(0x1070,acStack_a03 + 1,unaff_SS,
                                                   *(undefined2 *)(iVar9 + (int)DAT_1008_03d8));
                                  if ((iVar8 == 0) &&
                                     (uVar11 = *(undefined2 *)((int)DAT_1008_03d8 + iVar9),
                                     iVar8 = LSTRCMPI(0x1070,local_c02,unaff_SS,
                                                      CONCAT11((char)((uint)uVar11 >> 8) + '\x01',
                                                               (char)uVar11)), iVar8 == 0)) break;
                                }
                                if (local_111e < DAT_1008_06c2) {
                                  uVar11 = *(undefined2 *)(local_111e * 4 + (int)DAT_1008_03d8);
                                  iVar8 = CONCAT11((char)((uint)uVar11 >> 8) + '\x02',(char)uVar11);
                                  pcVar6 = local_7fb + 3;
                                  goto LAB_1000_4df4;
                                }
                                uVar14 = FUN_1000_1619(0x304);
                                iVar8 = DAT_1008_06c2 * 4;
                                uVar11 = (undefined2)((ulong)DAT_1008_03d8 >> 0x10);
                                iVar9 = (int)DAT_1008_03d8;
                                *(undefined2 *)(iVar8 + iVar9) = (int)uVar14;
                                *(undefined2 *)(iVar8 + iVar9 + 2) = (int)((ulong)uVar14 >> 0x10);
                                uVar14 = *(undefined4 *)(DAT_1008_06c2 * 4 + (int)DAT_1008_03d8);
                                *(undefined2 *)((int)uVar14 + 0x300) = 0;
                                uVar14 = *(undefined4 *)(DAT_1008_06c2 * 4 + (int)DAT_1008_03d8);
                                *(int *)((int)uVar14 + 0x302) = DAT_1008_03ee;
                                uVar11 = *(undefined2 *)(DAT_1008_06c2 * 4 + (int)DAT_1008_03d8);
                                LSTRCPY(0x1070,local_c02,unaff_SS,
                                        CONCAT11((char)((uint)uVar11 >> 8) + '\x01',(char)uVar11));
                                LSTRCPY(0x1070,acStack_a03 + 1,unaff_SS,
                                        *(undefined2 *)(DAT_1008_06c2 * 4 + (int)DAT_1008_03d8));
                                uVar11 = *(undefined2 *)(DAT_1008_06c2 * 4 + (int)DAT_1008_03d8);
                                LSTRCPY(0x1070,local_7fb + 3,unaff_SS,
                                        CONCAT11((char)((uint)uVar11 >> 8) + '\x02',(char)uVar11));
                                DAT_1008_06c2 = DAT_1008_06c2 + 1;
                                uVar11 = 0x1070;
                                goto LAB_1000_637c;
                              }
                            }
                            local_1116 = 0;
                            uVar11 = 0x1070;
                          }
                          else {
                            iVar8 = FUN_1000_106a(acStack_803 + 1);
                            if (iVar8 == 0) {
                              iVar8 = LSTRLEN(uVar13,&local_7f7);
                              uVar14 = FUN_1000_1619(iVar8 + 1);
                              DAT_1008_0696 = (undefined2)((ulong)uVar14 >> 0x10);
                              DAT_1008_0694 = (undefined2)uVar14;
                              LSTRCPY(0x1070,&local_7f7,unaff_SS,DAT_1008_0694);
                              DAT_1008_0792 = 0;
                              uVar11 = 0x1070;
                            }
                            else {
                              iVar8 = FUN_1000_106a(acStack_803 + 1);
                              if (iVar8 == 0) {
                                LSTRCAT(uVar13,0xad2c,0x1000,acStack_803 + 1);
                                LSTRCPY(0x1070,local_7fb + 3,unaff_SS,acStack_a03 + 1);
                                FUN_1000_98a4(acStack_a03 + 1);
                                LSTRLEN(0x1070,acStack_a03 + 1);
                                iVar8 = FUN_1000_106a(acStack_a03 + 1);
                                if (iVar8 == 0) {
                                  iVar8 = LSTRLEN(0x1070,acStack_a03 + 1);
                                  *(undefined1 *)(iVar8 + (uint)param_3) = 0;
                                }
                                uVar11 = 0x1070;
                                local_1120 = (char *)LSTRLEN(0x1070,local_7fb + 3);
                                if ((3 < (int)local_1120) &&
                                   (((local_7fb[3] == '\\' && (local_7f7 == '\\')) ||
                                    (((*(byte *)(local_7fb[3] + 0x143) & 3) != 0 &&
                                     ((local_7f7 == ':' && (local_7f6 == '\\')))))))) {
                                  for (local_111e = 0; local_111e < DAT_1008_07ae;
                                      local_111e = local_111e + 1) {
                                    iVar9 = local_111e * 4;
                                    iVar8 = LSTRLEN(0x1070,*(undefined2 *)
                                                            (iVar9 + (int)DAT_1008_06d4));
                                    pcVar6 = local_1120;
                                    if (iVar8 <= (int)local_1120) {
                                      pcVar6 = (char *)LSTRLEN(0x1070,*(undefined2 *)
                                                                       (iVar9 + (int)DAT_1008_06d4))
                                      ;
                                    }
                                    local_1440 = pcVar6;
                                    iVar8 = FUN_1000_106a(local_7fb + 3);
                                    if (iVar8 == 0) break;
                                  }
                                  if (DAT_1008_07ae <= local_111e) {
                                    uVar14 = FUN_1000_1619(0x10a);
                                    iVar8 = DAT_1008_07ae * 4;
                                    uVar11 = (undefined2)((ulong)DAT_1008_06d4 >> 0x10);
                                    iVar9 = (int)DAT_1008_06d4;
                                    *(undefined2 *)(iVar8 + iVar9) = (int)uVar14;
                                    *(undefined2 *)(iVar8 + iVar9 + 2) =
                                         (int)((ulong)uVar14 >> 0x10);
                                    uVar14 = *(undefined4 *)(DAT_1008_07ae * 4 + (int)DAT_1008_06d4)
                                    ;
                                    *(undefined2 *)((int)uVar14 + 0x104) = 0;
                                    uVar14 = *(undefined4 *)(DAT_1008_07ae * 4 + (int)DAT_1008_06d4)
                                    ;
                                    *(undefined2 *)((int)uVar14 + 0x106) = 0;
                                    uVar14 = *(undefined4 *)(DAT_1008_07ae * 4 + (int)DAT_1008_06d4)
                                    ;
                                    *(int *)((int)uVar14 + 0x108) = DAT_1008_03ee;
                                    iVar8 = (int)DAT_1008_06d4;
                                    uVar11 = (undefined2)((ulong)DAT_1008_06d4 >> 0x10);
                                    if (DAT_1008_069e != 0) {
                                      uVar11 = *(undefined2 *)(DAT_1008_07ae * 4 + iVar8);
                                      pcVar6 = local_7fb + 3;
                                      goto LAB_1000_5d4f;
                                    }
                                    Ordinal_6(0x1070,*(undefined2 *)(DAT_1008_07ae * 4 + iVar8),
                                              *(undefined2 *)(DAT_1008_07ae * 4 + iVar8 + 2),
                                              local_7fb + 3);
                                    goto LAB_1000_5d56;
                                  }
                                  iVar9 = local_111e * 4;
                                  iVar8 = LSTRLEN(0x1070,*(undefined2 *)(iVar9 + (int)DAT_1008_06d4)
                                                 );
                                  pcVar6 = local_1120;
                                  if (iVar8 <= (int)local_1120) {
                                    pcVar6 = (char *)LSTRLEN(0x1070,*(undefined2 *)
                                                                     (iVar9 + (int)DAT_1008_06d4));
                                  }
                                  iVar8 = local_111e * 4;
                                  uVar14 = *(undefined4 *)(iVar8 + (int)DAT_1008_06d4);
                                  pcVar6[(int)uVar14] = '\0';
                                  local_1440 = pcVar6;
LAB_1000_5bf3:
                                  uVar14 = *(undefined4 *)(iVar8 + (int)DAT_1008_06d4);
                                  *(int *)((int)uVar14 + 0x108) = DAT_1008_03ee;
                                  uVar11 = 0x1070;
                                }
                              }
                              else {
                                iVar8 = FUN_1000_106a(acStack_803 + 1);
                                if (iVar8 == 0) {
                                  local_1120 = (char *)LSTRLEN(uVar13,&local_7f7);
                                  pcVar6 = local_7fb + (int)local_1120;
                                  iVar8 = LSTRCMP(0x1070,0xaf9e,0x1000,pcVar6);
                                  if (iVar8 == 0) {
                                    *pcVar6 = '\0';
                                  }
                                  LSTRCAT(0x1070,0xad2c,0x1000,acStack_803 + 1);
                                  uVar11 = 0x1070;
                                  local_1120 = (char *)LSTRLEN(0x1070,&local_7f7);
                                  if ((3 < (int)local_1120) &&
                                     (((local_7f7 == '\\' && (local_7f6 == '\\')) ||
                                      (((*(byte *)(local_7f7 + 0x143) & 3) != 0 &&
                                       ((local_7f6 == ':' && (local_7f5 == '\\')))))))) {
                                    local_111e = 0;
                                    while ((local_111e < DAT_1008_07ae &&
                                           (uVar11 = (undefined2)((ulong)DAT_1008_06d4 >> 0x10),
                                           iVar8 = LSTRCMPI(0x1070,*(undefined2 *)
                                                                    (local_111e * 4 +
                                                                    (int)DAT_1008_06d4),
                                                            *(undefined2 *)
                                                             (local_111e * 4 + (int)DAT_1008_06d4 +
                                                             2),&local_7f7), iVar8 != 0))) {
                                      local_111e = local_111e + 1;
                                    }
                                    if (local_111e < DAT_1008_07ae) {
                                      iVar8 = local_111e * 4;
                                      uVar14 = *(undefined4 *)(iVar8 + (int)DAT_1008_06d4);
                                      *(int *)((int)uVar14 + 0x106) = DAT_1008_03ee;
                                      goto LAB_1000_5bf3;
                                    }
                                    uVar14 = FUN_1000_1619(0x10a);
                                    iVar8 = DAT_1008_07ae * 4;
                                    uVar11 = (undefined2)((ulong)DAT_1008_06d4 >> 0x10);
                                    iVar9 = (int)DAT_1008_06d4;
                                    *(undefined2 *)(iVar8 + iVar9) = (int)uVar14;
                                    *(undefined2 *)(iVar8 + iVar9 + 2) =
                                         (int)((ulong)uVar14 >> 0x10);
                                    uVar14 = *(undefined4 *)(DAT_1008_07ae * 4 + (int)DAT_1008_06d4)
                                    ;
                                    *(undefined2 *)((int)uVar14 + 0x104) = 0;
                                    uVar14 = *(undefined4 *)(DAT_1008_07ae * 4 + (int)DAT_1008_06d4)
                                    ;
                                    *(int *)((int)uVar14 + 0x106) = DAT_1008_03ee;
                                    uVar14 = *(undefined4 *)(DAT_1008_07ae * 4 + (int)DAT_1008_06d4)
                                    ;
                                    *(int *)((int)uVar14 + 0x108) = DAT_1008_03ee;
                                    uVar11 = *(undefined2 *)(DAT_1008_07ae * 4 + (int)DAT_1008_06d4)
                                    ;
                                    pcVar6 = &local_7f7;
LAB_1000_5d4f:
                                    LSTRCPY(0x1070,pcVar6,unaff_SS,uVar11);
LAB_1000_5d56:
                                    DAT_1008_07ae = DAT_1008_07ae + 1;
                                    uVar11 = 0x1070;
                                  }
                                }
                                else {
                                  iVar8 = FUN_1000_106a(acStack_803 + 1);
                                  if (iVar8 == 0) {
                                    LSTRCPY(uVar13,&local_7f6,unaff_SS,local_c02);
                                    local_1116 = 0;
                                    FUN_1000_63b2(acStack_803 + 1);
                                    local_1120 = (char *)0x0;
                                    iVar8 = FUN_1000_106a(acStack_803 + 1);
                                    if (iVar8 == 0) {
                                      local_1120 = (char *)thunk_FUN_1000_0dc4(&local_7f6);
                                      FUN_1000_63b2(acStack_803 + 1);
                                    }
                                    for (local_111e = 0; local_111e < DAT_1008_06d2;
                                        local_111e = local_111e + 1) {
                                      iVar9 = local_111e * 4;
                                      uVar11 = (undefined2)((ulong)_DAT_1008_0780 >> 0x10);
                                      iVar8 = LSTRCMPI(0x1070,*(undefined2 *)
                                                               (iVar9 + (int)_DAT_1008_0780),
                                                       *(undefined2 *)
                                                        (iVar9 + (int)_DAT_1008_0780 + 2),local_c02)
                                      ;
                                      if ((iVar8 == 0) &&
                                         (uVar14 = *(undefined4 *)((int)_DAT_1008_0780 + iVar9),
                                         (char *)*(int *)((int)uVar14 + 0x100) == local_1120))
                                      break;
                                    }
                                    if (local_111e < DAT_1008_06d2) {
                                      uVar14 = *(undefined4 *)(local_111e * 4 + (int)_DAT_1008_0780)
                                      ;
                                      *(int *)((int)uVar14 + 0x104) = DAT_1008_03ee;
                                      uVar11 = 0x1070;
                                    }
                                    else {
                                      uVar14 = FUN_1000_1619(0x106);
                                      iVar8 = DAT_1008_06d2 * 4;
                                      uVar11 = (undefined2)((ulong)_DAT_1008_0780 >> 0x10);
                                      iVar9 = (int)_DAT_1008_0780;
                                      *(undefined2 *)(iVar8 + iVar9) = (int)uVar14;
                                      *(undefined2 *)(iVar8 + iVar9 + 2) =
                                           (int)((ulong)uVar14 >> 0x10);
                                      uVar14 = *(undefined4 *)
                                                (DAT_1008_06d2 * 4 + (int)_DAT_1008_0780);
                                      *(undefined2 *)((int)uVar14 + 0x102) = 0;
                                      uVar14 = *(undefined4 *)
                                                (DAT_1008_06d2 * 4 + (int)_DAT_1008_0780);
                                      *(int *)((int)uVar14 + 0x100) = (int)local_1120;
                                      uVar14 = *(undefined4 *)
                                                (DAT_1008_06d2 * 4 + (int)_DAT_1008_0780);
                                      *(int *)((int)uVar14 + 0x104) = DAT_1008_03ee;
                                      LSTRCPY(0x1070,local_c02,unaff_SS,
                                              *(undefined2 *)
                                               (DAT_1008_06d2 * 4 + (int)_DAT_1008_0780));
                                      DAT_1008_06d2 = DAT_1008_06d2 + 1;
                                      uVar11 = 0x1070;
                                    }
                                  }
                                  else {
                                    iVar8 = FUN_1000_106a(acStack_803 + 1);
                                    if (iVar8 == 0) {
                                      uVar11 = 0x1070;
                                      LSTRCPY(uVar13,&local_7f7,unaff_SS,local_c02);
                                      local_1116 = 0;
                                      FUN_1000_63b2(acStack_803 + 1);
                                      iVar8 = FUN_1000_106a(acStack_803 + 1);
                                      if (iVar8 == 0) {
                                        FUN_1000_63b2(acStack_803 + 1);
                                        local_e02[0] = 0;
                                        local_111e = 0;
                                        local_111c = 0;
                                        iVar8 = FUN_1000_106a(acStack_803 + 1);
                                        if (iVar8 == 0) {
                                          LSTRCPY(0x1070,&local_7f6,unaff_SS,local_e02);
                                          FUN_1000_63b2(acStack_803 + 1);
                                        }
                                        iVar8 = FUN_1000_106a(acStack_803 + 1);
                                        if (iVar8 == 0) {
                                          local_111c = thunk_FUN_1000_0dc4(&local_7f6);
                                          FUN_1000_63b2(acStack_803 + 1);
                                        }
                                        iVar8 = FUN_1000_106a(acStack_803 + 1);
                                        if (iVar8 == 0) {
                                          local_111e = thunk_FUN_1000_0dc4(&local_7f6);
                                          FUN_1000_63b2(acStack_803 + 1);
                                        }
                                        iVar8 = FUN_1000_106a(acStack_803 + 1);
                                        if (iVar8 == 0) {
                                          uVar14 = FUN_1000_1619(0x1208);
                                          iVar8 = DAT_1008_06c8 * 4;
                                          uVar11 = (undefined2)((ulong)DAT_1008_06cc >> 0x10);
                                          iVar9 = (int)DAT_1008_06cc;
                                          *(undefined2 *)(iVar8 + iVar9) = (int)uVar14;
                                          *(undefined2 *)(iVar8 + iVar9 + 2) =
                                               (int)((ulong)uVar14 >> 0x10);
                                          uVar14 = *(undefined4 *)
                                                    (DAT_1008_06c8 * 4 + (int)DAT_1008_06cc);
                                          *(undefined2 *)((int)uVar14 + 0x1204) = 0;
                                          uVar14 = *(undefined4 *)
                                                    (DAT_1008_06c8 * 4 + (int)DAT_1008_06cc);
                                          *(int *)((int)uVar14 + 0x1202) = local_111c;
                                          uVar14 = *(undefined4 *)
                                                    (DAT_1008_06c8 * 4 + (int)DAT_1008_06cc);
                                          *(int *)((int)uVar14 + 0x1200) = local_111e;
                                          uVar14 = *(undefined4 *)
                                                    (DAT_1008_06c8 * 4 + (int)DAT_1008_06cc);
                                          *(int *)((int)uVar14 + 0x1206) = DAT_1008_03ee;
                                          LSTRCPY(0x1070,local_c02,unaff_SS,
                                                  *(undefined2 *)
                                                   (DAT_1008_06c8 * 4 + (int)DAT_1008_06cc));
                                          uVar11 = *(undefined2 *)
                                                    (DAT_1008_06c8 * 4 + (int)DAT_1008_06cc);
                                          LSTRCPY(0x1070,local_e02,unaff_SS,
                                                  CONCAT11((char)((uint)uVar11 >> 8) + '\x01',
                                                           (char)uVar11));
                                          uVar11 = (undefined2)((ulong)DAT_1008_06cc >> 0x10);
                                          uVar15 = *(undefined2 *)
                                                    (DAT_1008_06c8 * 4 + (int)DAT_1008_06cc);
                                          _local_1112 = (char *)CONCAT22(*(undefined2 *)
                                                                          (DAT_1008_06c8 * 4 +
                                                                           (int)DAT_1008_06cc + 2),
                                                                         (char *)CONCAT11((char)((
                                                  uint)uVar15 >> 8) + '\x02',(char)uVar15));
                                          do {
                                            LSTRCPY(0x1070,&local_7f7,unaff_SS,local_1112);
                                            iVar8 = LSTRLEN(0x1070,local_1112);
                                            uVar15 = (undefined2)((ulong)_local_1112 >> 0x10);
                                            _local_1112 = (char *)CONCAT22(uVar15,local_1112 +
                                                                                  iVar8 + 1);
                                            FUN_1000_63b2(acStack_803 + 1);
                                            iVar8 = FUN_1000_106a(acStack_803 + 1);
                                          } while (iVar8 == 0);
                                          *_local_1112 = '\0';
                                          uVar13 = (undefined2)((ulong)DAT_1008_06cc >> 0x10);
                                          uVar11 = *(undefined2 *)
                                                    (DAT_1008_06c8 * 4 + (int)DAT_1008_06cc);
                                          cVar7 = (char)((uint)uVar11 >> 8);
                                          uVar2 = (undefined1)uVar11;
                                          LSTRCPY(0x1070,CONCAT11(cVar7 + '\x02',uVar2),
                                                  *(undefined2 *)
                                                   (DAT_1008_06c8 * 4 + (int)DAT_1008_06cc + 2),
                                                  CONCAT11(cVar7 + '\n',uVar2));
                                          for (local_1120 = (char *)0x0;
                                              (int)local_1120 < DAT_1008_06c8;
                                              local_1120 = local_1120 + 1) {
                                            iVar9 = (int)local_1120 * 4;
                                            uVar11 = (undefined2)((ulong)DAT_1008_06cc >> 0x10);
                                            iVar8 = LSTRCMPI(0x1070,*(undefined2 *)
                                                                     (iVar9 + (int)DAT_1008_06cc),
                                                             *(undefined2 *)
                                                              (iVar9 + (int)DAT_1008_06cc + 2),
                                                             local_c02);
                                            if ((iVar8 == 0) &&
                                               (uVar13 = (undefined2)((ulong)DAT_1008_06cc >> 0x10),
                                               uVar11 = *(undefined2 *)((int)DAT_1008_06cc + iVar9),
                                               iVar8 = LSTRCMPI(0x1070,CONCAT11((char)((uint)uVar11
                                                                                      >> 8) + '\x01'
                                                                                ,(char)uVar11),
                                                                *(undefined2 *)
                                                                 ((int)DAT_1008_06cc + iVar9 + 2),
                                                                local_e02), iVar8 == 0)) {
                                              uVar14 = *(undefined4 *)((int)DAT_1008_06cc + iVar9);
                                              uVar11 = (undefined2)((ulong)uVar14 >> 0x10);
                                              iVar8 = (int)uVar14;
                                              if ((*(int *)(iVar8 + 0x1200) == local_111e) &&
                                                 (*(int *)(iVar8 + 0x1202) == local_111c)) break;
                                            }
                                          }
                                          if ((int)local_1120 < DAT_1008_06c8) {
                                            iVar8 = (int)local_1120 * 4;
                                            uVar12 = (undefined2)((ulong)DAT_1008_06cc >> 0x10);
                                            iVar9 = (int)DAT_1008_06cc;
                                            uVar11 = *(undefined2 *)(iVar8 + iVar9);
                                            uVar13 = *(undefined2 *)(DAT_1008_06c8 * 4 + iVar9);
                                            LSTRCPY(0x1070,CONCAT11((char)((uint)uVar13 >> 8) +
                                                                    '\x02',(char)uVar13),
                                                    *(undefined2 *)(DAT_1008_06c8 * 4 + iVar9 + 2),
                                                    CONCAT11((char)((uint)uVar11 >> 8) + '\n',
                                                             (char)uVar11));
                                            uVar14 = *(undefined4 *)((int)DAT_1008_06cc + iVar8);
                                            *(int *)((int)uVar14 + 0x1206) = DAT_1008_03ee;
                                            uVar11 = 0x1070;
                                          }
                                          else {
                                            DAT_1008_06c8 = DAT_1008_06c8 + 1;
                                            uVar11 = 0x1070;
                                          }
                                        }
                                        else {
                                          for (local_1120 = (char *)0x0;
                                              (int)local_1120 < DAT_1008_06d8;
                                              local_1120 = local_1120 + 1) {
                                            iVar9 = (int)local_1120 * 4;
                                            uVar11 = (undefined2)((ulong)DAT_1008_06aa >> 0x10);
                                            iVar8 = LSTRCMPI(0x1070,*(undefined2 *)
                                                                     (iVar9 + (int)DAT_1008_06aa),
                                                             *(undefined2 *)
                                                              (iVar9 + (int)DAT_1008_06aa + 2),
                                                             local_c02);
                                            if (((iVar8 == 0) &&
                                                (uVar13 = (undefined2)((ulong)DAT_1008_06aa >> 0x10)
                                                , uVar11 = *(undefined2 *)
                                                            ((int)DAT_1008_06aa + iVar9),
                                                iVar8 = LSTRCMPI(0x1070,CONCAT11((char)((uint)uVar11
                                                                                       >> 8) +
                                                                                 '\x01',(char)uVar11
                                                                                ),
                                                                 *(undefined2 *)
                                                                  ((int)DAT_1008_06aa + iVar9 + 2),
                                                                 local_e02), iVar8 == 0)) &&
                                               (uVar14 = *(undefined4 *)((int)DAT_1008_06aa + iVar9)
                                               , *(int *)((int)uVar14 + 0x200) == local_111e))
                                            break;
                                          }
                                          if ((int)local_1120 < DAT_1008_06d8) {
                                            uVar14 = *(undefined4 *)
                                                      ((int)local_1120 * 4 + (int)DAT_1008_06aa);
                                            *(int *)((int)uVar14 + 0x204) = DAT_1008_03ee;
                                            uVar11 = 0x1070;
                                          }
                                          else {
                                            uVar14 = FUN_1000_1619(0x206);
                                            iVar8 = DAT_1008_06d8 * 4;
                                            uVar11 = (undefined2)((ulong)DAT_1008_06aa >> 0x10);
                                            iVar9 = (int)DAT_1008_06aa;
                                            *(undefined2 *)(iVar8 + iVar9) = (int)uVar14;
                                            *(undefined2 *)(iVar8 + iVar9 + 2) =
                                                 (int)((ulong)uVar14 >> 0x10);
                                            uVar14 = *(undefined4 *)
                                                      (DAT_1008_06d8 * 4 + (int)DAT_1008_06aa);
                                            *(undefined2 *)((int)uVar14 + 0x202) = 0;
                                            uVar14 = *(undefined4 *)
                                                      (DAT_1008_06d8 * 4 + (int)DAT_1008_06aa);
                                            *(int *)((int)uVar14 + 0x200) = local_111e;
                                            uVar14 = *(undefined4 *)
                                                      (DAT_1008_06d8 * 4 + (int)DAT_1008_06aa);
                                            *(int *)((int)uVar14 + 0x204) = DAT_1008_03ee;
                                            LSTRCPY(0x1070,local_c02,unaff_SS,
                                                    *(undefined2 *)
                                                     (DAT_1008_06d8 * 4 + (int)DAT_1008_06aa));
                                            uVar11 = *(undefined2 *)
                                                      (DAT_1008_06d8 * 4 + (int)DAT_1008_06aa);
                                            LSTRCPY(0x1070,local_e02,unaff_SS,
                                                    CONCAT11((char)((uint)uVar11 >> 8) + '\x01',
                                                             (char)uVar11));
                                            DAT_1008_06d8 = DAT_1008_06d8 + 1;
                                            uVar11 = 0x1070;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LAB_1000_637c:
        } while (local_1116 == 0);
      } while( true );
    }
    FUN_1000_9ca8(DAT_1008_078e,4,acStack_803 + 1);
    FUN_1000_9ca8(DAT_1008_078e,2,acStack_a03 + 1);
    pcVar6 = acStack_803 + 1;
    pcVar3 = acStack_a03 + 1;
LAB_1000_4279:
    uVar13 = DAT_1008_03d6;
    MESSAGEBOX(uVar11,0,pcVar3,unaff_SS,pcVar6,unaff_SS);
    _LCLOSE(0x1070,local_1122,uVar13);
  }
  return 1;
}


