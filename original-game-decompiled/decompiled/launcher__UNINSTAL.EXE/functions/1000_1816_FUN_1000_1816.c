
/* ==== FUN_1000_1816 @ 1000:1816 ==== 
 * signature: undefined __stdcall16near FUN_1000_1816(void)
 * body: 1000:1816-1000:298d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2
FUN_1000_1816(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  char *pcVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  char *unaff_SS;
  undefined4 uVar8;
  undefined1 *puVar9;
  code *pcVar10;
  undefined4 uVar11;
  long lVar12;
  int iVar13;
  char *pcVar14;
  char *pcVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined1 local_9f8 [511];
  char acStack_7f9 [254];
  undefined1 auStack_6fb [4];
  undefined1 local_6f7 [252];
  char acStack_5fb [256];
  undefined1 auStack_4fb [258];
  char local_3f9 [257];
  char local_2f8 [256];
  undefined1 local_1f8;
  undefined1 local_f8 [136];
  undefined2 local_70;
  undefined2 local_6e;
  char *local_6c;
  undefined2 local_6a;
  undefined1 *local_68;
  undefined1 local_28 [4];
  undefined2 local_24;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  int local_10;
  undefined4 local_e;
  char *local_a;
  
  local_1f8 = 0;
  FUN_1000_931c();
  uVar8 = FUN_1000_1619(0x100);
  DAT_1008_03ec = (undefined2)((ulong)uVar8 >> 0x10);
  DAT_1008_03ea = (int)uVar8;
  uVar2 = param_5;
  GETMODULEFILENAME(unaff_CS,0x100,uVar8);
  uVar16 = DAT_1008_03ec;
  iVar1 = LSTRLEN(0x1070,DAT_1008_03ea);
  uVar7 = DAT_1008_03ec;
  LSTRCPY(0x1070,0xac4e,0x1000,iVar1 + DAT_1008_03ea + -3);
  uVar8 = FUN_1000_1619(0x4000,uVar7,uVar16,uVar2);
  DAT_1008_06e6 = (undefined2)((ulong)uVar8 >> 0x10);
  DAT_1008_06e4 = (undefined2)uVar8;
  local_10 = 1;
  LSTRCPY(0x1070,param_2,param_3,local_2f8);
  if (local_2f8[0] == '\0') {
    LSTRCPY(0x1070,DAT_1008_03ea,DAT_1008_03ec,local_3f9 + 1);
    FUN_1000_98a4(local_3f9 + 1);
    iVar1 = LSTRLEN(0x1070,local_3f9 + 1);
    for (pcVar5 = local_3f9 + iVar1; (local_3f9 + 1 < pcVar5 && (*pcVar5 != '\\'));
        pcVar5 = pcVar5 + -1) {
    }
    if (*pcVar5 == '\\') {
      pcVar5 = pcVar5 + 1;
    }
    LSTRCPY(0x1070,0xac52,0x1000,pcVar5);
    iVar1 = FUN_1000_9a44(local_3f9 + 1);
    if (iVar1 == 0) {
      LSTRCPY(0x1070,local_3f9 + 1,unaff_SS,local_2f8);
    }
  }
  iVar1 = FUN_1000_106a(local_2f8);
  if (iVar1 != 0) {
    if (DAT_1008_03d0 != 2) {
      GETTEMPFILENAME(0x1070,auStack_4fb + 3,unaff_SS,0x1a2b,0xac62,0x1000);
      iVar1 = LSTRLEN(0x1070,auStack_4fb + 3);
      LSTRCPY(0x1070,0xac66,0x1000,auStack_4fb + iVar1);
      GETMODULEFILENAME(0x1070,0x100,acStack_5fb + 3,unaff_SS);
      iVar1 = FUN_1000_9a9a(acStack_5fb + 3);
      if (iVar1 != 0) {
        FUN_1000_a7ee(auStack_4fb + 3);
      }
      if (DAT_1008_03f4 == 0) {
        if (iVar1 == 0) {
          OPENFILE(0x1070,0x200,local_f8,unaff_SS,auStack_4fb + 3);
        }
        else {
          LSTRCPY(0x1070,auStack_4fb + 3,unaff_SS,acStack_5fb + 3);
          LSTRCAT(0x1070,0xac6a,0x1000,acStack_5fb + 3);
          LSTRCAT(0x1070,local_2f8,unaff_SS,acStack_5fb + 3);
          LSTRCPY(0x1070,auStack_4fb + 3,unaff_SS,auStack_6fb + 3);
          iVar1 = LSTRLEN(0x1070,auStack_6fb + 3);
          LSTRCPY(0x1070,0xac4e,0x1000,auStack_6fb + iVar1);
          iVar1 = FUN_1000_9a9a(DAT_1008_03ea,DAT_1008_03ec,auStack_6fb + 3);
          if (iVar1 != 0) {
            FUN_1000_a7ee(auStack_6fb + 3);
          }
          uVar3 = WINEXEC(0x1070,5,acStack_5fb + 3);
          if (0x1f < uVar3) {
            return 0;
          }
        }
      }
    }
    local_10 = 0;
  }
  uVar7 = param_5;
  uVar16 = param_5;
  local_12 = FINDRESOURCE(0x1070,5,0,0x6a,0);
  local_12 = LOADRESOURCE(0x1070,local_12);
  LOCKRESOURCE(0x1070,local_12,uVar7,uVar16);
  uVar7 = param_5;
  uVar16 = param_5;
  local_14 = FINDRESOURCE(0x1070,5,0,0x68,0);
  local_14 = LOADRESOURCE(0x1070,local_14);
  LOCKRESOURCE(0x1070,local_14,uVar7,uVar16);
  uVar7 = param_5;
  uVar16 = param_5;
  uVar2 = FINDRESOURCE(0x1070,2,0,0x6a,0);
  uVar2 = LOADRESOURCE(0x1070,uVar2);
  LOCKRESOURCE(0x1070,uVar2,uVar7,uVar16);
  DAT_1008_06ec = LOADBITMAP(0x1070,0x6a,0);
  local_e._0_2_ = (char *)0x0;
  local_a = local_2f8;
  local_16 = uVar2;
  local_e._0_2_ = (char *)0x0;
  while (*local_a == '/') {
    if ((*(byte *)(local_a[1] + 0x143) & 2) == 0) {
      iVar1 = (int)local_a[1];
    }
    else {
      iVar1 = local_a[1] + -0x20;
    }
    if (iVar1 == 0x5a) {
      if (local_a[1] == 'z') {
        DAT_1008_06c6 = 1;
      }
      for (local_a = local_a + 2; *local_a == ' '; local_a = local_a + 1) {
      }
    }
    else {
      if ((*(byte *)(local_a[1] + 0x143) & 2) == 0) {
        iVar1 = (int)local_a[1];
      }
      else {
        iVar1 = local_a[1] + -0x20;
      }
      if (iVar1 == 0x41) {
        local_e._0_2_ = (char *)0x1;
      }
      else {
        if ((*(byte *)(local_a[1] + 0x143) & 2) == 0) {
          iVar1 = (int)local_a[1];
        }
        else {
          iVar1 = local_a[1] + -0x20;
        }
        if (iVar1 == 0x53) {
          local_e._0_2_ = (char *)0x1;
          DAT_1008_06b4 = 1;
        }
        else {
          if ((*(byte *)(local_a[1] + 0x143) & 2) == 0) {
            iVar1 = (int)local_a[1];
          }
          else {
            iVar1 = local_a[1] + -0x20;
          }
          if (iVar1 != 0x52) break;
          DAT_1008_06ba = 1;
        }
      }
      local_a = local_a + 2;
    }
    for (; *local_a == ' '; local_a = local_a + 1) {
    }
  }
  for (; *local_a == ' '; local_a = local_a + 1) {
  }
  puVar9 = (undefined1 *)FUN_1000_0ff2(local_a);
  uVar7 = (undefined2)((ulong)puVar9 >> 0x10);
  if ((puVar9 != (undefined1 *)0x0) && (DAT_1008_06c6 == 0)) {
    *puVar9 = 0;
    pcVar5 = (undefined1 *)puVar9 + 1;
    if (*pcVar5 == '\"') {
      pcVar5 = (undefined1 *)puVar9 + 2;
    }
    _DAT_1008_0684 = (char *)CONCAT22(uVar7,pcVar5);
    iVar1 = LSTRLEN(0x1070,pcVar5);
    iVar1 = iVar1 + -1;
    if (-1 < iVar1) {
      uVar7 = (undefined2)((ulong)_DAT_1008_0684 >> 0x10);
      if (((char *)_DAT_1008_0684)[iVar1] == '\"') {
        ((char *)_DAT_1008_0684)[iVar1] = '\0';
      }
    }
  }
  DAT_1008_0688 = GETPRIVATEPROFILEINT(0x1070,DAT_1008_03ea,DAT_1008_03ec,0,0xac70,0x1000,0xac7a);
  DAT_1008_068a = GETPRIVATEPROFILEINT(0x1070,DAT_1008_03ea,DAT_1008_03ec,0,0xac84,0x1000,0xac7a);
  DAT_1008_068c = GETPRIVATEPROFILEINT(0x1070,DAT_1008_03ea,DAT_1008_03ec,0xff,0xac90,0x1000,0xac7a)
  ;
  uVar17 = 0x1000;
  iVar1 = GETPRIVATEPROFILEINT(0x1070,DAT_1008_03ea,DAT_1008_03ec,0,0xac9c,0x1000,0xac7a);
  DAT_1008_068e = iVar1 - DAT_1008_0688;
  uVar2 = 0x1000;
  iVar1 = GETPRIVATEPROFILEINT(0x1070,DAT_1008_03ea,DAT_1008_03ec,0,0xaca4,0x1000,0xac7a);
  DAT_1008_0690 = iVar1 - DAT_1008_068a;
  uVar16 = 0x1000;
  iVar1 = GETPRIVATEPROFILEINT(0x1070,DAT_1008_03ea,DAT_1008_03ec,0,0xacae,0x1000,0xac7a);
  DAT_1008_0692 = iVar1 - DAT_1008_068c;
  uVar7 = 0x1000;
  DAT_1008_06a2 = GETPRIVATEPROFILEINT(0x1070,DAT_1008_03ea,DAT_1008_03ec,0,0xacb8,0x1000,0xac7a);
  FUN_1000_a0ee(uVar7,uVar16,uVar2,uVar17);
  if (((param_4 == 0) && (iVar1 = FUN_1000_298e(param_5), iVar1 == 0)) ||
     (iVar1 = FUN_1000_29f6(param_5,param_1), pcVar5 = local_a, iVar1 == 0)) {
    return 0;
  }
  if ((DAT_1008_06c6 != 0) && (*local_a != '\0')) {
    DAT_1008_06c4 = 1;
    SETTIMER(0x1070,0,0,1000,0x206a);
    do {
      while (iVar1 = PEEKMESSAGE(0x1070,1,0,0,0,local_28,unaff_SS), iVar1 != 0) {
        TRANSLATEMESSAGE(0x1070,local_28);
        DISPATCHMESSAGE(0x1070,local_28);
      }
    } while (DAT_1008_06c4 != 0);
    KILLTIMER(0x1070,0x206a);
    LSTRCPY(0x1070,pcVar5,unaff_SS,acStack_5fb + 3);
    local_e = (char *)FUN_1000_0ff2(acStack_5fb + 3);
    if (local_e != (char *)0x0) {
      *local_e = '\0';
    }
    iVar1 = LSTRLEN(0x1070,acStack_5fb + 3);
    for (pcVar5 = acStack_5fb + iVar1 + 2; (acStack_5fb + 3 < pcVar5 && (*pcVar5 != '\\'));
        pcVar5 = pcVar5 + -1) {
    }
    if (*pcVar5 == '\\') {
      *pcVar5 = '\0';
    }
    iVar1 = 0;
    FUN_1000_7e8e(acStack_5fb + 3);
    if (local_e._2_2_ != 0 || (char *)local_e != (char *)0x0) {
      local_e._0_2_ = (char *)local_e + 1;
      if (*local_e != '\0') {
        iVar1 = local_e._2_2_;
        iVar6 = LSTRLEN(0x1070,(char *)local_e);
        if (((char *)local_e)[iVar6 + -1] == '\\') {
          ((char *)local_e)[iVar6 + -1] = '\0';
        }
        FUN_1000_7e8e((char *)local_e,local_e._2_2_,0,iVar1);
      }
    }
    pcVar5 = DAT_1008_03d6;
    DESTROYWINDOW(0x1070,DAT_1008_03d6,iVar1);
    while (iVar1 = GETMESSAGE(0x1070,0,0,0,local_28,unaff_SS,pcVar5), uVar16 = local_14,
          uVar7 = local_16, iVar1 != 0) {
      pcVar5 = unaff_SS;
      TRANSLATEMESSAGE(0x1070,local_28);
      DISPATCHMESSAGE(0x1070,local_28);
    }
    DELETEOBJECT(0x1070,DAT_1008_06ec);
    GLOBALUNLOCK(0x1070,uVar7);
    FREERESOURCE(0x1070,uVar7);
    GLOBALUNLOCK(0x1070,uVar16);
    FREERESOURCE(0x1070,uVar16);
    GLOBALUNLOCK(0x1070,local_12);
    FREERESOURCE(0x1070,local_12);
    GETMODULEFILENAME(0x1070,0x100,acStack_5fb + 3,unaff_SS);
    OPENFILE(0x1070,0x200,local_f8,unaff_SS,acStack_5fb + 3);
    if (DAT_1008_06c0 != 0) {
      DELETEOBJECT(0x1070,DAT_1008_06c0);
    }
    if (DAT_1008_07a0 != 0) {
      DELETEOBJECT(0x1070,DAT_1008_07a0);
    }
    if (DAT_1008_0770 != 0) {
      DELETEOBJECT(0x1070,DAT_1008_0770);
      return local_24;
    }
    return local_24;
  }
  SETERRORMODE(0x1070,0x8000);
  uVar16 = 0x1000;
  uVar7 = 0xacc6;
  uVar3 = LOADLIBRARY(0x1070,0xacc6);
  if (0x1f < uVar3) {
    uVar7 = 0x1000;
    uVar3 = LOADLIBRARY(0x1070,0xacd0);
  }
  uVar8 = CONCAT22(DAT_1008_0774,DAT_1008_0772);
  if (0x1f < uVar3) {
    pcVar10 = (code *)GETPROCADDRESS(0x1070,0xacdc,0x1000);
    DAT_1008_07b4 = (int)((ulong)pcVar10 >> 0x10);
    DAT_1008_07b2 = (code *)pcVar10;
    pcVar10 = (code *)GETPROCADDRESS(0x1070,0xacea,0x1000);
    DAT_1008_0766 = (int)((ulong)pcVar10 >> 0x10);
    DAT_1008_0764 = (code *)pcVar10;
    pcVar10 = (code *)GETPROCADDRESS(0x1070,0xacfa,0x1000);
    DAT_1008_079e = (undefined2)((ulong)pcVar10 >> 0x10);
    DAT_1008_079c = (code *)pcVar10;
    uVar8 = GETPROCADDRESS(0x1070,0xad0c,0x1000);
  }
  DAT_1008_0774 = (undefined2)((ulong)uVar8 >> 0x10);
  DAT_1008_0772 = (undefined2)uVar8;
  DAT_1008_075c = 0xffff;
  DAT_1008_075e = 0xff;
  uVar11 = 0xffffff;
  if (DAT_1008_07b4 != 0 || DAT_1008_07b2 != (code *)0x0) {
    uVar2 = 0x1070;
    iVar1 = (*DAT_1008_07b2)(0x1070,param_5,uVar7,uVar16);
    uVar11 = CONCAT22(DAT_1008_075e,DAT_1008_075c);
    uVar8 = CONCAT22(DAT_1008_0774,DAT_1008_0772);
    if (iVar1 == 0) {
      DAT_1008_07b4 = 0;
      DAT_1008_07b2 = (code *)0x0;
    }
    else {
      if ((DAT_1008_03d0 != 1) || (DAT_1008_03f4 == 0)) {
        uVar2 = 0x1070;
        (*DAT_1008_079c)(0x1070,param_5);
      }
      uVar11 = GETSYSCOLOR(uVar2,0xf,0x1070);
      uVar8 = CONCAT22(DAT_1008_0774,DAT_1008_0772);
    }
  }
  DAT_1008_075e = (undefined2)((ulong)uVar11 >> 0x10);
  DAT_1008_075c = (undefined2)uVar11;
  DAT_1008_0774 = (undefined2)((ulong)uVar8 >> 0x10);
  DAT_1008_0772 = (undefined2)uVar8;
  acStack_7f9[1] = '\0';
  pcVar15 = unaff_SS;
  if (*pcVar5 == '\0') {
    FUN_1000_10c2(&local_70);
    local_70 = 0x48;
    local_6e = 0;
    local_6c = DAT_1008_03d6;
    local_6a = param_5;
    FUN_1000_9ca8(DAT_1008_078e,1,auStack_6fb + 3);
    iVar1 = LSTRLEN(0x1070,auStack_6fb + 3);
    puVar4 = local_6f7 + iVar1;
    pcVar5 = unaff_SS;
    LSTRCPY(0x1070,0xad20,0x1000,puVar4);
    iVar1 = LSTRLEN(0x1070,puVar4);
    puVar4[iVar1 + 1] = 0;
    local_68 = auStack_6fb + 3;
    pcVar14 = unaff_SS;
    LSTRCPY(0x1070,0xac52,0x1000,acStack_5fb + 3);
    iVar1 = GETOPENFILENAME(0x1070,&local_70);
    uVar8 = CONCAT22(DAT_1008_0774,DAT_1008_0772);
    uVar11 = CONCAT22(DAT_1008_075e,DAT_1008_075c);
    if (iVar1 == 0) goto LAB_1000_20cb;
  }
  else {
    pcVar5 = acStack_7f9 + 1;
    pcVar14 = local_a;
  }
  DAT_1008_0774 = (undefined2)((ulong)uVar8 >> 0x10);
  DAT_1008_0772 = (undefined2)uVar8;
  DAT_1008_075e = (undefined2)((ulong)uVar11 >> 0x10);
  DAT_1008_075c = (undefined2)uVar11;
  LSTRCPY(0x1070,pcVar14,pcVar15,pcVar5);
LAB_1000_20cb:
  uVar8 = FUN_1000_1619(0x100);
  DAT_1008_06dc = (undefined2)((ulong)uVar8 >> 0x10);
  DAT_1008_06da = (undefined2)uVar8;
  uVar8 = FUN_1000_1619(0x400);
  _DAT_1008_03ce = (undefined2)((ulong)uVar8 >> 0x10);
  DAT_1008_03cc = (undefined2)uVar8;
  FUN_1000_10c2(uVar8,0,0x400);
  uVar8 = FUN_1000_1619(0x100);
  DAT_1008_03e0 = (undefined2)((ulong)uVar8 >> 0x10);
  DAT_1008_03de = (undefined2)uVar8;
  uVar8 = FUN_1000_1619(0x400);
  DAT_1008_075a = (undefined2)((ulong)uVar8 >> 0x10);
  DAT_1008_0758 = (undefined2)uVar8;
  uVar8 = FUN_1000_1619(0x100);
  DAT_1008_06e0 = (undefined2)((ulong)uVar8 >> 0x10);
  DAT_1008_06de = (undefined2)uVar8;
  uVar8 = FUN_1000_1619(0x104);
  DAT_1008_06be = (undefined2)((ulong)uVar8 >> 0x10);
  DAT_1008_06bc = (undefined2)uVar8;
  DAT_1008_03e6 = FUN_1000_1619(0x200);
  FUN_1000_10c2(DAT_1008_03e6,0,0x200);
  _DAT_1008_03e2 = FUN_1000_1619(0x4000);
  DAT_1008_06f2 = FUN_1000_1619(0x4000);
  _DAT_1008_0760 = FUN_1000_1619(0x4000);
  DAT_1008_06d4 = FUN_1000_1619(0x4000);
  _DAT_1008_0698 = FUN_1000_1619(0x4000);
  DAT_1008_03f0 = FUN_1000_1619(0x4000);
  DAT_1008_06aa = FUN_1000_1619(0x4000);
  _DAT_1008_0780 = FUN_1000_1619(0x4000);
  DAT_1008_06cc = FUN_1000_1619(0x4000);
  DAT_1008_03d8 = FUN_1000_1619(0x4000);
  DAT_1008_06b6 = FUN_1000_1619(0x4000);
  _DAT_1008_0798 = FUN_1000_1619(0x4000);
  if (acStack_7f9[1] != '\0') {
    uVar16 = 0;
    uVar7 = LOADCURSOR(0x1070,0x7f02,0);
    uVar7 = SETCURSOR(0x1070,uVar7,uVar16);
    iVar1 = FUN_1000_3d6c(acStack_7f9 + 1);
    if (iVar1 == 0) {
      SETCURSOR(0x1070,uVar7);
      if ((char *)local_e != (char *)0x0) {
        DAT_1008_0790 = 1000;
        DAT_1008_03dc = 0xb;
      }
      if (DAT_1008_06b4 == 0) {
        ENABLEWINDOW(0x1070,0);
        DAT_1008_078c = CREATEDIALOG(0x1070,0x2b8c,0x1000,DAT_1008_03d6,0x6a,0);
        if ((char *)local_e == (char *)0x0) {
          while ((local_e._2_2_ = uVar3, uVar3 = local_e._2_2_, DAT_1008_03d2 == 0 &&
                 (DAT_1008_067e == 0))) {
            while (iVar1 = PEEKMESSAGE(0x1070,1,0,0,0,local_28,unaff_SS), uVar3 = local_e._2_2_,
                  iVar1 != 0) {
              iVar1 = ISDIALOGMESSAGE(0x1070,local_28,unaff_SS);
              if (iVar1 == 0) {
                TRANSLATEMESSAGE(0x1070,local_28);
                DISPATCHMESSAGE(0x1070,local_28);
              }
            }
          }
        }
      }
      if (DAT_1008_03d2 == 0) {
        FUN_1000_1143(0xad2c,0x1000);
        FUN_1000_649e(acStack_7f9 + 1);
        SENDMESSAGE(0x1070,0,0,0,0x1a);
      }
      if ((DAT_1008_06e2 != 0) && (DAT_1008_06b4 == 0)) {
        FUN_1000_9ca8(DAT_1008_078e,0x19,local_3f9 + 1);
        FUN_1000_9ca8(DAT_1008_078e,0x44,local_9f8);
        iVar1 = MESSAGEBOX(0x1070,DAT_1008_03d0 != 0,local_3f9 + 1,unaff_SS,local_9f8,unaff_SS);
        if (iVar1 == 2) {
          DAT_1008_06e2 = 0;
        }
      }
      if (DAT_1008_06b4 == 0) {
        DESTROYWINDOW(0x1070,DAT_1008_078c);
      }
      FUN_1000_a2b6();
    }
    else {
      SETCURSOR(0x1070,uVar7);
    }
  }
  pcVar5 = DAT_1008_03d6;
  DESTROYWINDOW(0x1070,DAT_1008_03d6);
  local_e = (char *)CONCAT22(uVar3,(char *)local_e);
  while (iVar1 = GETMESSAGE(0x1070,0,0,0,local_28,unaff_SS,pcVar5), iVar1 != 0) {
    pcVar5 = unaff_SS;
    TRANSLATEMESSAGE(0x1070,local_28);
    DISPATCHMESSAGE(0x1070,local_28);
  }
  if (DAT_1008_0766 != 0 || DAT_1008_0764 != (code *)0x0) {
    (*DAT_1008_0764)(0x1070,param_5);
  }
  if (0x1f < uVar3) {
    FREELIBRARY(0x1070,uVar3);
  }
  if (DAT_1008_03c2 != 0 || DAT_1008_03c0 != (code *)0x0) {
    if (DAT_1008_06b0 != 0 || DAT_1008_06ae != 0) {
      (*DAT_1008_03c0)(0x1070,DAT_1008_06ae,DAT_1008_06b0);
    }
    if (DAT_1008_06f0 != 0 || DAT_1008_06ee != 0) {
      (*DAT_1008_03c0)(0x1070,DAT_1008_06ee,DAT_1008_06f0);
    }
    if (DAT_1008_077a != 0 || DAT_1008_0778 != 0) {
      (*DAT_1008_03c0)(0x1070,DAT_1008_0778,DAT_1008_077a);
    }
  }
  FUN_1000_1606(DAT_1008_06da,DAT_1008_06dc);
  FUN_1000_1606(DAT_1008_03ea,DAT_1008_03ec);
  FUN_1000_1606(DAT_1008_03cc,_DAT_1008_03ce);
  FUN_1000_1606(DAT_1008_03de,DAT_1008_03e0);
  FUN_1000_1606(DAT_1008_0758,DAT_1008_075a);
  FUN_1000_1606(DAT_1008_06de,DAT_1008_06e0);
  FUN_1000_1606(DAT_1008_06bc,DAT_1008_06be);
  if (DAT_1008_06ea != 0 || DAT_1008_06e8 != 0) {
    FUN_1000_1606(DAT_1008_06e8,DAT_1008_06ea);
  }
  iVar1 = 0;
  do {
    uVar7 = (undefined2)((ulong)DAT_1008_03e6 >> 0x10);
    iVar6 = (int)DAT_1008_03e6;
    if (*(int *)(iVar1 * 4 + iVar6 + 2) != 0 || *(int *)(iVar1 * 4 + iVar6) != 0) {
      FUN_1000_1606(*(undefined2 *)(iVar1 * 4 + iVar6),*(undefined2 *)(iVar1 * 4 + iVar6 + 2));
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x80);
  FUN_1000_1606((undefined2)DAT_1008_03e6,DAT_1008_03e6._2_2_);
  iVar1 = 0;
  while( true ) {
    if (DAT_1008_03fa <= iVar1) break;
    FUN_1000_1606(*(undefined2 *)(iVar1 * 4 + DAT_1008_03e2),
                  *(undefined2 *)(iVar1 * 4 + DAT_1008_03e2 + 2));
    iVar1 = iVar1 + 1;
  }
  FUN_1000_1606(DAT_1008_03e2,DAT_1008_03e4);
  iVar1 = 0;
  while( true ) {
    if (DAT_1008_076c <= iVar1) break;
    FUN_1000_1606(*(undefined2 *)(iVar1 * 4 + (int)DAT_1008_06f2),
                  *(undefined2 *)(iVar1 * 4 + (int)DAT_1008_06f2 + 2));
    iVar1 = iVar1 + 1;
  }
  FUN_1000_1606((int)DAT_1008_06f2,DAT_1008_06f2._2_2_);
  iVar1 = 0;
  while( true ) {
    if (DAT_1008_076e <= iVar1) break;
    FUN_1000_1606(*(undefined2 *)(iVar1 * 4 + DAT_1008_0760),
                  *(undefined2 *)(iVar1 * 4 + DAT_1008_0760 + 2));
    iVar1 = iVar1 + 1;
  }
  FUN_1000_1606(DAT_1008_0760,DAT_1008_0762);
  iVar1 = 0;
  while( true ) {
    if (DAT_1008_07ae <= iVar1) break;
    FUN_1000_1606(*(undefined2 *)(iVar1 * 4 + (int)DAT_1008_06d4),
                  *(undefined2 *)(iVar1 * 4 + (int)DAT_1008_06d4 + 2));
    iVar1 = iVar1 + 1;
  }
  FUN_1000_1606((int)DAT_1008_06d4,DAT_1008_06d4._2_2_);
  iVar1 = 0;
  while( true ) {
    if (DAT_1008_06a8 <= iVar1) break;
    FUN_1000_1606(*(undefined2 *)(iVar1 * 4 + DAT_1008_0698),
                  *(undefined2 *)(iVar1 * 4 + DAT_1008_0698 + 2));
    iVar1 = iVar1 + 1;
  }
  FUN_1000_1606(DAT_1008_0698,DAT_1008_069a);
  iVar1 = 0;
  while( true ) {
    if (DAT_1008_03fc <= iVar1) break;
    FUN_1000_1606(*(undefined2 *)(iVar1 * 4 + (int)DAT_1008_03f0),
                  *(undefined2 *)(iVar1 * 4 + (int)DAT_1008_03f0 + 2));
    iVar1 = iVar1 + 1;
  }
  FUN_1000_1606((int)DAT_1008_03f0,DAT_1008_03f0._2_2_);
  iVar1 = 0;
  while( true ) {
    if (DAT_1008_06d8 <= iVar1) break;
    FUN_1000_1606(*(undefined2 *)(iVar1 * 4 + (int)DAT_1008_06aa),
                  *(undefined2 *)(iVar1 * 4 + (int)DAT_1008_06aa + 2));
    iVar1 = iVar1 + 1;
  }
  FUN_1000_1606((int)DAT_1008_06aa,DAT_1008_06aa._2_2_);
  iVar1 = 0;
  while( true ) {
    if (DAT_1008_06d2 <= iVar1) break;
    FUN_1000_1606(*(undefined2 *)(iVar1 * 4 + DAT_1008_0780),
                  *(undefined2 *)(iVar1 * 4 + DAT_1008_0780 + 2));
    iVar1 = iVar1 + 1;
  }
  FUN_1000_1606(DAT_1008_0780,DAT_1008_0782);
  iVar1 = 0;
  while( true ) {
    if (DAT_1008_06c8 <= iVar1) break;
    FUN_1000_1606(*(undefined2 *)(iVar1 * 4 + (int)DAT_1008_06cc),
                  *(undefined2 *)(iVar1 * 4 + (int)DAT_1008_06cc + 2));
    iVar1 = iVar1 + 1;
  }
  FUN_1000_1606((int)DAT_1008_06cc,DAT_1008_06cc._2_2_);
  iVar1 = 0;
  while( true ) {
    if (DAT_1008_06c2 <= iVar1) break;
    FUN_1000_1606(*(undefined2 *)(iVar1 * 4 + (int)DAT_1008_03d8),
                  *(undefined2 *)(iVar1 * 4 + (int)DAT_1008_03d8 + 2));
    iVar1 = iVar1 + 1;
  }
  FUN_1000_1606((int)DAT_1008_03d8,DAT_1008_03d8._2_2_);
  iVar1 = 0;
  while( true ) {
    if (DAT_1008_06b2 <= iVar1) break;
    FUN_1000_1606(*(undefined2 *)(iVar1 * 4 + (int)DAT_1008_06b6),
                  *(undefined2 *)(iVar1 * 4 + (int)DAT_1008_06b6 + 2));
    iVar1 = iVar1 + 1;
  }
  FUN_1000_1606((int)DAT_1008_06b6,DAT_1008_06b6._2_2_);
  iVar1 = 0;
  while( true ) {
    if (DAT_1008_07a6 <= iVar1) break;
    FUN_1000_1606(*(undefined2 *)(iVar1 * 4 + DAT_1008_0798),
                  *(undefined2 *)(iVar1 * 4 + DAT_1008_0798 + 2));
    iVar1 = iVar1 + 1;
  }
  FUN_1000_1606(DAT_1008_0798,DAT_1008_079a);
  if (DAT_1008_0696 != 0 || DAT_1008_0694 != 0) {
    FUN_1000_1606(DAT_1008_0694,DAT_1008_0696);
  }
  uVar16 = local_14;
  uVar7 = local_16;
  DELETEOBJECT(0x1070,DAT_1008_06ec);
  GLOBALUNLOCK(0x1070,uVar7);
  FREERESOURCE(0x1070,uVar7);
  GLOBALUNLOCK(0x1070,uVar16);
  FREERESOURCE(0x1070,uVar16);
  GLOBALUNLOCK(0x1070,local_12);
  FREERESOURCE(0x1070,local_12);
  if ((DAT_1008_06e2 != 0) && ((DAT_1008_03d0 == 1 || (DAT_1008_03d0 == 0)))) {
    if (DAT_1008_03d0 == 1) {
      uVar7 = 0x75fa;
    }
    else {
      uVar7 = 0x75f9;
    }
    uVar16 = DAT_1008_078e;
    iVar1 = FINDRESOURCE(0x1070,300,0,uVar7,0);
    if (iVar1 != 0) {
      uVar2 = DAT_1008_078e;
      uVar17 = SIZEOFRESOURCE(0x1070,iVar1);
      uVar7 = DAT_1008_078e;
      iVar1 = LOADRESOURCE(0x1070,iVar1);
      if (iVar1 != 0) {
        lVar12 = LOCKRESOURCE(0x1070,iVar1,uVar7,uVar2,uVar16);
        local_a = (char *)((ulong)lVar12 >> 0x10);
        local_e = (char *)CONCAT22((int)lVar12,(char *)local_e);
        if (lVar12 != 0) {
          GETWINDOWSDIRECTORY(0x1070,0x100,acStack_7f9 + 1);
          iVar6 = LSTRLEN(0x1070,acStack_7f9 + 1);
          if (acStack_7f9[iVar6] != '\\') {
            LSTRCAT(0x1070,0xad2c,0x1000,acStack_7f9 + 1);
          }
          if (DAT_1008_03d0 == 0) {
            uVar7 = 0xad2e;
          }
          else {
            uVar7 = 0xad3c;
          }
          LSTRCAT(0x1070,uVar7,0x1000,acStack_7f9 + 1);
          iVar6 = _LCREAT(0x1070,0,acStack_7f9 + 1);
          if (iVar6 != -1) {
            iVar13 = iVar6;
            _LWRITE(0x1070,uVar17,local_e._2_2_,local_a);
            _LCLOSE(0x1070,iVar6,iVar13);
          }
          GLOBALUNLOCK(0x1070,iVar1);
        }
        FREERESOURCE(0x1070,iVar1);
      }
    }
  }
  if (DAT_1008_06c0 != 0) {
    DELETEOBJECT(0x1070,DAT_1008_06c0);
  }
  if (DAT_1008_07a0 != 0) {
    DELETEOBJECT(0x1070,DAT_1008_07a0);
  }
  if (local_10 != 0) {
    GETMODULEFILENAME(0x1070,0x100,acStack_5fb + 3,unaff_SS);
    if (DAT_1008_03d0 != 0) {
      OPENFILE(0x1070,0x200,local_f8,unaff_SS,acStack_5fb + 3);
    }
    iVar1 = LSTRLEN(0x1070,acStack_5fb + 3);
    LSTRCPY(0x1070,0xac4e,0x1000,acStack_5fb + iVar1);
    OPENFILE(0x1070,0x200,local_f8,unaff_SS,acStack_5fb + 3);
  }
  if (((local_10 == 0) && (DAT_1008_03d0 == 1)) && (DAT_1008_03f4 != 0)) {
    GETMODULEFILENAME(0x1070,0x100,auStack_6fb + 3,unaff_SS);
    FUN_1000_98a4(auStack_6fb + 3);
    _WSPRINTF(0x1070,acStack_5fb + 3);
    WINEXEC(0x1070,5,acStack_5fb + 3);
  }
  FUN_1000_1606(DAT_1008_06e4,DAT_1008_06e6);
  if (DAT_1008_0770 != 0) {
    DELETEOBJECT(0x1070,DAT_1008_0770);
  }
  if (DAT_1008_06e2 != 0) {
    if ((DAT_1008_03d0 != 1) && (DAT_1008_03d0 != 0)) {
      EXITWINDOWS(0x1070,0,0x43);
      return local_24;
    }
    WINEXEC(0x1070,5,acStack_7f9 + 1);
    return local_24;
  }
  return local_24;
}


