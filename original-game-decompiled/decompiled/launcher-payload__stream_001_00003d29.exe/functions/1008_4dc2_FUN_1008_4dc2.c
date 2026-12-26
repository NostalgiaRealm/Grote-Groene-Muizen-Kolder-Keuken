
/* ==== FUN_1008_4dc2 @ 1008:4dc2 ==== 
 * signature: undefined __cdecl16far FUN_1008_4dc2(void)
 * body: 1008:4dc2-1008:4e4e;1008:4e75-1008:544c
 */

void __cdecl16far FUN_1008_4dc2(void)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *extraout_DX;
  undefined2 uVar8;
  undefined2 unaff_SS;
  char *pcVar9;
  undefined2 uVar10;
  uint uVar11;
  undefined1 local_416 [8];
  char local_40e;
  undefined1 local_40d [615];
  char local_1a6 [2];
  undefined1 local_1a4 [254];
  undefined2 local_a6;
  undefined2 local_a4;
  uint local_a2;
  uint local_a0;
  uint local_9e;
  uint local_9c;
  uint local_9a;
  char local_92 [96];
  undefined1 local_32 [6];
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined1 local_1a [2];
  undefined1 local_18;
  undefined1 local_17;
  undefined2 local_16;
  uint local_12;
  uint local_10;
  undefined4 local_e;
  char *local_a;
  undefined4 local_8;
  
  pcVar9 = (char *)GETVERSION();
  uVar5 = (uint)((ulong)pcVar9 >> 0x10);
  local_8._2_2_ = (char *)pcVar9;
  pcVar2 = (char *)(DAT_1018_00f4 + 2);
  pcVar7 = (char *)(DAT_1018_00f6 + (-(uint)(0xfffd < DAT_1018_00f4) & 0x8c));
  local_e._2_2_ = pcVar7;
  pcVar3 = (char *)FUN_1008_c252(pcVar2,pcVar7);
  for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
  }
  local_a = pcVar3;
  local_8._0_2_ = (code *)pcVar7;
  FUN_1008_a494(local_1a6);
  local_e._2_2_ = (char *)(code *)local_8;
  *pcVar3 = '\0';
  pcVar2 = (char *)(DAT_1018_00f6 + (-(uint)(0xfffe < DAT_1018_00f4) & 0x8c));
  uVar8 = 0x1008;
  uVar10 = unaff_SS;
  switch(*(undefined1 *)(DAT_1018_00f4 + 1)) {
  case 0:
    FUN_1010_6290(pcVar3,(code *)local_8,1);
    break;
  case 1:
    if (DAT_1018_0456 != 0) {
      local_a6 = 0x94;
      local_a4 = 0;
      _WOWCALLPROC32(DAT_1018_095c,DAT_1018_095e,1,0,1,0,&local_a6);
      iVar6 = 0;
      uVar8 = 0x71ba;
      goto LAB_1008_4ed3;
    }
    pcVar7 = (char *)((uint)local_8._2_2_ >> 8);
    pcVar2 = (char *)((uint)local_8._2_2_ & 0xff);
    goto LAB_1008_4eee;
  case 2:
    pcVar2 = (char *)(uVar5 >> 8);
    pcVar7 = (char *)(uVar5 & 0xff);
LAB_1008_4eee:
    uVar10 = 0x71c6;
LAB_1008_4ef4:
    _WSPRINTF(uVar8,pcVar3,local_e._2_2_,uVar10,0x1010,pcVar2,pcVar7);
    break;
  case 3:
    pcVar7 = (char *)0x0;
    GETFREESPACE(0x1008,0);
    uVar8 = 0x1000;
    pcVar2 = extraout_DX;
    FUN_1000_0bf6();
    goto LAB_1008_4f22;
  case 4:
    local_8._2_2_ = (char *)FUN_1010_3ca8(local_1a6);
    if ((local_8._2_2_ == (char *)0xffff) && (pcVar2 == (char *)0xffff)) {
      return;
    }
    FUN_1010_3f1c(local_8._2_2_,pcVar2,&local_12);
    FUN_1010_3fb6(local_8._2_2_,pcVar2);
    iVar6 = (local_10 & 0x1f) * 2;
    local_9a = (local_10 & 0x7e0) >> 5;
    local_9c = local_10 >> 0xb;
    local_9e = ((local_12 >> 9) + 0x50) % 100;
    local_a0 = local_12 & 0x1f;
    local_a2 = (local_12 & 0x1e0) >> 5;
    uVar8 = 0x71d0;
LAB_1008_4ed3:
    _WSPRINTF(0x1010,pcVar3,local_e._2_2_,uVar8,0x1010,local_a2,local_a0,local_9e,local_9c,local_9a,
              iVar6);
    break;
  case 5:
    FUN_1010_3fea(local_1a6);
    iVar6 = FUN_1010_5566(local_1a6);
    if (iVar6 == 0) {
      _WSPRINTF(0x1010,pcVar3,local_e._2_2_,0x71ec,0x1010,local_2a,local_2c,local_26,local_28);
    }
    break;
  case 6:
  case 7:
    if ((DAT_1018_0456 == 0) || (DAT_1018_09ee != 0)) {
      uVar8 = 0x1010;
      iVar6 = GETMODULEHANDLE(0x1008,0x724e);
      if (iVar6 != 0) {
        if (*(char *)(DAT_1018_00f4 + 1) == '\x06') {
          uVar10 = 0x202;
        }
        else {
          uVar10 = 0x203;
        }
        LOADSTRING(0x1088,0x100,pcVar3,local_e._2_2_,uVar10);
        if (*pcVar3 != '\0') {
          FUN_1010_6c68(pcVar3,local_e._2_2_,0x7096,0x1010,iVar6,uVar8);
        }
      }
    }
    else {
      if (*(char *)(DAT_1018_00f4 + 1) == '\x06') {
        uVar8 = 0x71f8;
      }
      else {
        uVar8 = 0x7208;
      }
      FUN_1008_4b84(2,0x7220,0x1010,pcVar3,(code *)local_8,uVar8,0x1010,local_32);
    }
    break;
  case 8:
    pcVar3[1] = '\0';
    if ((*(byte *)(local_1a6[0] + 0x1d9) & 2) == 0) {
      iVar6 = (int)local_1a6[0];
    }
    else {
      iVar6 = local_1a6[0] + -0x20;
    }
    iVar6 = FUN_1010_342e(iVar6 + -0x41);
    if (iVar6 == 2) {
      *pcVar3 = 'F';
    }
    else if (iVar6 == 3) {
      *pcVar3 = 'H';
    }
    else if (iVar6 == 4) {
      *pcVar3 = 'N';
    }
    else if (iVar6 == 5) {
      *pcVar3 = 'C';
    }
    else if (iVar6 == 6) {
      *pcVar3 = 'R';
    }
    break;
  case 9:
  case 10:
    local_e = (char *)CONCAT22((code *)local_8,pcVar3);
    if (*(char *)(DAT_1018_00f4 + 1) == '\t') {
      iVar6 = 4;
    }
    else {
      iVar6 = 5;
    }
    uVar5 = 0;
    local_8._2_2_ = (char *)iVar6;
    while ((uVar5 < 0x1a && (iVar4 = FUN_1010_342e(uVar5), iVar4 != iVar6))) {
      uVar5 = uVar5 + 1;
    }
    if (uVar5 < 0x1a) {
      uVar8 = (undefined2)((ulong)local_e >> 0x10);
      *local_e = (char)uVar5 + 'A';
      ((char *)local_e)[1] = ':';
      ((char *)local_e)[2] = '\0';
    }
    break;
  case 0xb:
    if (DAT_1018_0456 == 0) {
      uVar8 = 0x1010;
      local_e._0_2_ = pcVar3;
      uVar5 = LOADLIBRARY(0x1008,0x7258);
      if (0x1f < uVar5) {
        uVar11 = uVar5;
        local_8 = (code *)GETPROCADDRESS(0x1088,0x7264,0x1010);
        if (local_8 != (code *)0x0) {
          iVar6 = (*(code *)local_8)(0x1088,&local_18);
          if (iVar6 == 0) {
            _WSPRINTF(0x1088,(char *)local_e,local_e._2_2_,0x7272,0x1010,local_18,local_17,local_16,
                      uVar11,uVar8);
          }
        }
        FREELIBRARY(0x1088,uVar5);
      }
    }
    break;
  case 0xc:
    LSTRCPY(0x1008,local_1a6,unaff_SS,pcVar3);
    if ((*(byte *)(*pcVar3 + 0x1d9) & 3) == 0) {
      return;
    }
    if (pcVar3[1] != ':') {
      return;
    }
    pcVar7 = (char *)(int)*pcVar3;
    _WSPRINTF(0x1088,local_1a);
    uVar8 = 0x1088;
    iVar6 = WNETGETCONNECTION(0x1088,&stack0xfffc,unaff_SS,pcVar3,local_e._2_2_,local_1a);
    pcVar2 = local_e._2_2_;
    if (iVar6 == 0) {
      LSTRCAT(0x1088,local_1a4,unaff_SS,pcVar3);
      return;
    }
    goto LAB_1008_5444;
  case 0xd:
    GETMODULEFILENAME(0x1008,0x100,pcVar3,(code *)local_8);
    break;
  case 0xe:
    local_8._2_2_ = (char *)FUN_1010_3ca8(local_1a6);
    if ((local_8._2_2_ == (char *)0xffff) && (pcVar2 == (char *)0xffff)) {
      return;
    }
    pcVar7 = pcVar2;
    local_a = (char *)FUN_1010_3e3a(local_8._2_2_,pcVar2,0,0,2);
    uVar8 = 0x1010;
    local_8._0_2_ = (code *)pcVar7;
    FUN_1010_3fb6(local_8._2_2_,pcVar2);
    pcVar2 = local_a;
    pcVar7 = (char *)(code *)local_8;
LAB_1008_4f22:
    uVar10 = 0x71cc;
    goto LAB_1008_4ef4;
  case 0xf:
    if ((*(byte *)(local_1a6[0] + 0x1d9) & 2) == 0) {
      iVar6 = (int)local_1a6[0];
    }
    else {
      iVar6 = local_1a6[0] + -0x20;
    }
    uVar8 = 0x1008;
    pcVar7 = (char *)FUN_1008_c398(iVar6 + -0x40);
    uVar10 = 0x7280;
    local_8._2_2_ = pcVar7;
    goto LAB_1008_4ef4;
  case 0x10:
    _WSPRINTF(0x1008,pcVar3,(code *)local_8,0x728a,0x1010,(int)local_1a6[0]);
    iVar6 = FUN_1010_3952(pcVar3,local_e._2_2_,8,local_416);
    cVar1 = local_40e;
    if (iVar6 == 0) {
      local_40e = 0;
      LSTRCPY(0x1010,local_416,unaff_SS,pcVar3);
      if ((cVar1 == '.') && (iVar6 = LSTRLEN(0x1088,local_416), iVar6 == 8)) {
        LSTRCAT(0x1088,local_40d,unaff_SS,pcVar3);
      }
      FUN_1010_3bf0(local_416);
      return;
    }
    goto LAB_1008_53cd;
  case 0x11:
    if (local_1a6[0] == '\0') {
      pcVar2 = (char *)0x0;
      unaff_SS = 0;
    }
    else {
      pcVar2 = local_1a6;
    }
    iVar6 = FUN_1010_5a06(pcVar3,(code *)local_8,pcVar2,unaff_SS);
    if (iVar6 != 0) {
      return;
    }
LAB_1008_53cd:
    *pcVar3 = '\0';
    break;
  case 0x12:
    if (DAT_1018_0456 == 0) {
      return;
    }
    local_a6 = 0x94;
    local_a4 = 0;
    uVar8 = 0x1010;
    _WOWCALLPROC32(DAT_1018_095c,DAT_1018_095e,1,0,1,0,&local_a6);
    pcVar2 = local_92;
    local_e._0_2_ = pcVar3;
    while ((*pcVar2 != '\0' && ((*(byte *)(*pcVar2 + 0x1d9) & 4) == 0))) {
      pcVar2 = pcVar2 + 1;
    }
    pcVar7 = pcVar3;
    if (*pcVar2 == '\0') {
      pcVar2 = (char *)0x7292;
      uVar10 = 0x1010;
    }
LAB_1008_5444:
    LSTRCPY(uVar8,pcVar2,uVar10,pcVar7);
  }
  return;
}


