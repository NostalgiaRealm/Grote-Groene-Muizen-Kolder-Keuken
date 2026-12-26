
/* ==== MESSAGEBOXDLG @ 1010:4584 ==== 
 * signature: undefined __stdcall16far MESSAGEBOXDLG(void)
 * body: 1010:4584-1010:4a40
 */

undefined2 __stdcall16far
MESSAGEBOXDLG(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,
             undefined2 param_5)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int *piVar9;
  undefined2 uVar10;
  int local_74 [4];
  int local_6c;
  undefined1 local_67;
  undefined1 local_62 [32];
  undefined1 local_42 [32];
  int local_22 [2];
  int local_1e;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  undefined2 local_e;
  int local_c;
  byte local_a;
  byte local_9;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  if (param_4 == 2) {
    if (DAT_1018_0a12 != 0) {
      DELETEOBJECT();
    }
    return 0;
  }
  if (param_4 == 0xf) {
    BEGINPAINT(unaff_CS,local_42,unaff_SS,param_5);
    if (DAT_1018_0500 != 0) {
      DRAWICON(0x1088,DAT_1018_0500,0xc,8);
    }
    ENDPAINT(0x1088,local_42,unaff_SS);
    return 0;
  }
  if (param_4 != 0x110) {
    if (param_4 == 0x111) {
      ENDDIALOG(unaff_CS,param_3);
      return 1;
    }
    return 0;
  }
  FUN_1010_4ae6(param_5,0x1018);
  uVar10 = param_5;
  local_6 = GETDLGITEM(0x1010,1);
  uVar6 = param_5;
  uVar2 = GETDLGITEM(0x1088,3);
  uVar4 = param_5;
  uVar3 = GETDLGITEM(0x1088,2);
  local_a = 7;
  local_9 = 4;
  local_4 = uVar3;
  if ((DAT_1018_10c6 & 3) < 2) {
    iVar7 = (int)DAT_1018_0522;
    uVar8 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
    if ((DAT_1018_10c6 & 0x40) == 0) {
      local_e = *(undefined2 *)(iVar7 + 0x70);
      local_c = *(undefined2 *)(iVar7 + 0x72);
    }
    else {
      local_e = *(undefined2 *)(iVar7 + 0xa0);
      local_c = *(undefined2 *)(iVar7 + 0xa2);
    }
    SETWINDOWTEXT(0x1088,local_e,local_c,uVar3,uVar4,uVar6,uVar10);
  }
  else {
    SHOWWINDOW(0x1088,0);
    local_a = 3;
    local_9 = 3;
  }
  if ((DAT_1018_10c6 & 1) == 0) {
    if (DAT_1018_0522._2_2_ == 0 && (int)DAT_1018_0522 == 0) {
      local_e = 0x792c;
      local_c = 0x1010;
    }
    else {
      local_e = *(undefined2 *)((int)DAT_1018_0522 + 0x6c);
      local_c = *(undefined2 *)((int)DAT_1018_0522 + 0x6e);
    }
    SETWINDOWTEXT(0x1088,local_e,local_c,local_6,uVar3);
    SHOWWINDOW(0x1088,0);
    local_a = local_a & 5;
    local_9 = local_9 - 1;
  }
  else {
    if ((DAT_1018_10c6 & 0x40) == 0) {
      local_e = *(undefined2 *)((int)DAT_1018_0522 + 0x8c);
      local_c = *(undefined2 *)((int)DAT_1018_0522 + 0x8e);
    }
    else {
      local_e = *(undefined2 *)((int)DAT_1018_0522 + 0x98);
      local_c = *(undefined2 *)((int)DAT_1018_0522 + 0x9a);
    }
    SETWINDOWTEXT(0x1088,local_e,local_c,local_6,uVar3);
    iVar7 = (int)DAT_1018_0522;
    uVar4 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
    if ((DAT_1018_10c6 & 0x40) == 0) {
      local_12 = *(undefined2 *)(iVar7 + 0x90);
      local_10 = *(undefined2 *)(iVar7 + 0x92);
    }
    else {
      local_12 = *(undefined2 *)(iVar7 + 0x9c);
      local_10 = *(undefined2 *)(iVar7 + 0x9e);
    }
    SETWINDOWTEXT(0x1088,local_12,local_10,uVar2);
  }
  DAT_1018_0500 = 0;
  bVar1 = DAT_1018_10c6 & 0x1c;
  if (bVar1 == 0x10) {
    uVar4 = 0x7f01;
  }
  else {
    if (0x10 < bVar1) goto LAB_1010_476a;
    if (bVar1 == 4) {
      uVar4 = 0x7f04;
    }
    else if (bVar1 == 8) {
      uVar4 = 0x7f03;
    }
    else {
      if (bVar1 != 0xc) goto LAB_1010_476a;
      uVar4 = 0x7f02;
    }
  }
  DAT_1018_0500 = LOADICON(0x1088,uVar4,0);
LAB_1010_476a:
  SETWINDOWTEXT(0x1088,DAT_1018_10c8,DAT_1018_10ca,param_5,uVar2);
  uVar4 = param_5;
  local_6 = GETDLGITEM(0x1088,0x3ed);
  SETWINDOWTEXT(0x1088,DAT_1018_09d4,DAT_1018_09d6,local_6,uVar4);
  FUN_1010_4a42(param_5,local_6,&local_1a);
  iVar7 = local_16 - local_1a;
  local_10 = local_14 - local_18;
  local_4 = GETDC(0x1010,local_6);
  uVar4 = GETDEVICECAPS(0x1088,0x5a);
  local_8 = MULDIV(0x1088,0x48,uVar4);
  local_8 = -local_8;
  DAT_1018_0a12 = 0;
  local_c = SENDMESSAGE(0x1088,0,0,0,0x31);
  if ((local_c != 0) && (iVar5 = GETOBJECT(0x1088,local_74,unaff_SS,0x32), iVar5 != 0)) {
    local_6c = (-(uint)(DAT_1018_0502 == 0) & 400) + 300;
    local_74[0] = local_8;
    LSTRCPY(0x1088,DAT_1018_0a98,DAT_1018_0a9a,local_62);
    local_67 = DAT_1018_0530;
    DAT_1018_0a12 = CREATEFONTINDIRECT(0x1088,local_74);
    SENDMESSAGE(0x1088,0,0,DAT_1018_0a12,0x30);
  }
  local_c = SELECTOBJECT(0x1088,DAT_1018_0a12);
  DRAWTEXT(0x1088,0xc50,&local_1a,unaff_SS,0xffff,DAT_1018_09d4,DAT_1018_09d6);
  SELECTOBJECT(0x1088,local_c);
  RELEASEDC(0x1088,local_4);
  piVar9 = local_22;
  uVar4 = param_5;
  uVar6 = GETDLGITEM(0x1088,1);
  FUN_1010_4a42(param_5,uVar6,uVar4,piVar9);
  local_8 = (local_1e - local_22[0]) / 2 + (local_1e - local_22[0]) * (local_9 - 1);
  if (local_16 - local_1a < local_8) {
    local_16 = local_8 + local_1a;
  }
  iVar7 = (local_16 - local_1a) - iVar7;
  local_10 = (local_14 - local_10) - local_18;
  if ((DAT_1018_10c6 & 0x1c) != 0) {
    local_1a = local_1a + 0x18;
    local_16 = local_16 + 0x18;
    iVar7 = iVar7 + 0x18;
  }
  uVar10 = local_6;
  MOVEWINDOW(0x1010,0,local_14 - local_18,local_16 - local_1a,local_18,local_1a);
  uVar6 = param_5;
  GETWINDOWRECT(0x1088,&local_1a,unaff_SS);
  local_12 = (local_16 - local_1a) + iVar7;
  uVar4 = param_5;
  MOVEWINDOW(0x1088,0,(local_10 - local_18) + local_14,local_12,local_18,local_1a);
  local_c = 1;
  local_4 = 0;
  iVar5 = 1;
  for (iVar7 = 0; iVar7 < 3; iVar7 = iVar7 + 1) {
    if ((1 << ((byte)iVar7 & 0x1f) & (uint)local_a) != 0) {
      if (iVar7 == 0) {
        local_e = 1;
      }
      else if (iVar7 == 2) {
        local_e = 2;
      }
      else {
        local_e = 3;
      }
      local_6 = GETDLGITEM(0x1088,local_e);
      SENDMESSAGE(0x1088,0,0,DAT_1018_0a12,0x30);
      FUN_1010_4a42(param_5,local_6,&local_1a);
      local_8 = (local_1a - local_16) / 2 + (local_12 / (int)(uint)local_9) * iVar5;
      if ((iVar7 == 0) && (local_9 == 4)) {
        local_8 = local_8 + -0x14;
      }
      if ((iVar7 == 2) && (local_9 == 4)) {
        local_8 = local_8 + 0x14;
      }
      MOVEWINDOW(0x1010,0,local_14 - local_18,local_16 - local_1a,local_10 + local_18,local_8);
      iVar5 = iVar5 + 1;
    }
  }
  FUN_1010_24e6(param_5,1,uVar4,uVar6,uVar10);
  return 1;
}


