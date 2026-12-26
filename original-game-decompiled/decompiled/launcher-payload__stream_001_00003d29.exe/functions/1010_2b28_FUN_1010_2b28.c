
/* ==== FUN_1010_2b28 @ 1010:2b28 ==== 
 * signature: undefined __cdecl16far FUN_1010_2b28(void)
 * body: 1010:2b28-1010:2feb
 */

void __cdecl16far FUN_1010_2b28(undefined2 param_1,int param_2,char *param_3,uint param_4)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  int extraout_DX;
  int extraout_DX_00;
  char *pcVar9;
  undefined2 uVar10;
  int unaff_SS;
  bool bVar11;
  undefined4 uVar12;
  char local_58a [256];
  byte local_48a;
  char local_31a [256];
  undefined1 local_21a [255];
  char acStack_11b [257];
  int local_1a;
  int local_18;
  undefined2 local_16;
  int local_14;
  uint local_12;
  undefined1 *local_10;
  int local_e;
  undefined1 local_b;
  char *local_a;
  char *local_6;
  undefined2 uVar13;
  
  local_18 = 1;
  FUN_1010_38d0(0x100,acStack_11b + 1);
  iVar4 = GETDLGITEM(0x1010,param_2);
  local_16 = GETDLGITEM(0x1088,param_2 + 2);
  if ((iVar4 != 0) && (unaff_SS != 0 || &stack0x0000 != (undefined1 *)0x11a)) {
    LSTRCPY(0x1088,acStack_11b + 1,unaff_SS,local_21a);
    for (local_12 = (DAT_1018_05ae - DAT_1018_0544) + 1; local_12 != 0; local_12 = local_12 - 1) {
      while( true ) {
        if (*param_3 == '\0') break;
        param_3 = (char *)CONCAT22(param_3._2_2_ +
                                   (-(uint)((char *)0xfffe < (char *)param_3) & 0x8c),
                                   (char *)param_3 + 1);
      }
      param_3 = (char *)CONCAT22(param_3._2_2_ + (-(uint)((char *)0xfffe < (char *)param_3) & 0x8c),
                                 (char *)param_3 + 1);
    }
    local_1a = iVar4;
    if ((((param_4 & 8) == 0) || (iVar4 = LSTRLEN(0x1088,local_21a), iVar4 < 4)) &&
       (*param_3 != '\0')) {
      uVar12 = LSTRLEN(0x1088,local_21a);
      uVar10 = (undefined2)((ulong)uVar12 >> 0x10);
      if (((int)uVar12 < 4) && ((param_4 & 0x20) == 0)) {
        if (((*(byte *)(*param_3 + 0x1d9) & 3) != 0) && (((char *)param_3)[1] == ':')) {
          bVar11 = (char *)0xfffd < (char *)param_3;
          param_3._0_2_ = (char *)param_3 + 2;
          param_3._2_2_ = param_3._2_2_ + (-(uint)bVar11 & 0x8c);
        }
        _local_6 = (char *)CONCAT22(param_3._2_2_,(char *)param_3);
        if (*(char *)param_3 == '\\') {
          _local_6 = (char *)CONCAT22(param_3._2_2_,(char *)param_3 + 1);
        }
      }
      else {
        pcVar9 = (char *)FUN_1010_6bd2((char *)param_3,param_3._2_2_,0x5c);
        _local_6 = (char *)CONCAT22(uVar10,pcVar9);
        pcVar5 = (char *)FUN_1010_6bd2((char *)param_3,param_3._2_2_,0x3a);
        if (pcVar9 < pcVar5) {
          _local_6 = (char *)CONCAT22(uVar10,pcVar5);
        }
        if ((*_local_6 == '\\') || (*_local_6 == ':')) {
          uVar13 = (undefined2)((ulong)_local_6 >> 0x10);
          _local_6 = (char *)CONCAT22(uVar13,local_6 + 1);
        }
      }
      pcVar2 = _local_6;
      uVar10 = 0x1010;
      cVar3 = FUN_1010_6b9a(local_21a);
      if (cVar3 != '\\') {
        uVar10 = 0x1088;
        LSTRCAT(0x1010,0x704e,0x1010,local_21a);
      }
      uVar13 = (undefined2)((ulong)_local_6 >> 0x10);
      local_6 = (char *)pcVar2;
      LSTRCAT(uVar10,local_6,uVar13,local_21a);
    }
    GETDLGITEM(0x1088,param_2 + -1);
    SETWINDOWTEXT(0x1088,local_21a);
    iVar4 = LSTRLEN(0x1088,acStack_11b + 1);
    if (acStack_11b[iVar4] == '\\') {
      acStack_11b[iVar4] = '\0';
    }
    SENDMESSAGE(0x1088,0,0,0,0xb);
    SENDMESSAGE(0x1088,0,0,0,0x405);
    SENDMESSAGE(0x1088,0,0,0,0x405);
    pcVar9 = acStack_11b + 1;
    SETWINDOWTEXT(0x1088,pcVar9);
    _WSPRINTF(0x1088,local_21a);
    iVar4 = extraout_DX;
    iVar7 = unaff_SS;
    while( true ) {
      uVar10 = 0x1010;
      local_a = pcVar9;
      puVar6 = (undefined1 *)FUN_1010_6b62(pcVar9,iVar7,0x5c);
      local_e = iVar4;
      if (iVar4 == 0 && puVar6 == (undefined1 *)0x0) {
        if (((local_a == acStack_11b + 1) && (iVar7 == unaff_SS)) && (local_18 != 0)) {
          uVar10 = 0x1088;
          LSTRCAT(0x1010,0x704e,0x1010,local_a);
        }
      }
      else {
        if (local_18 != 0) {
          puVar6 = puVar6 + 1;
        }
        local_b = *puVar6;
        *puVar6 = 0;
      }
      LSTRCPY(uVar10,local_a,iVar7,local_31a);
      pcVar9 = local_31a;
      local_10 = puVar6;
      while ((*pcVar9 != '\0' &&
             (((*(byte *)(*pcVar9 + 0x1d9) & 1) != 0 || ((*(byte *)(*pcVar9 + 0x1d9) & 3) == 0)))))
      {
        pcVar9 = pcVar9 + 1;
      }
      if (*pcVar9 == '\0') {
        ANSILOWER(0x1088,local_31a);
      }
      local_14 = SENDMESSAGE(0x1088,local_31a,unaff_SS,0,0x401);
      if (local_e == 0 && puVar6 == (undefined1 *)0x0) {
        local_12 = 0xc;
      }
      else {
        local_12 = 0xb;
      }
      SENDMESSAGE(0x1088,local_14,local_12,local_14,0x41b);
      iVar4 = local_14;
      if (local_e == 0 && puVar6 == (undefined1 *)0x0) break;
      *puVar6 = local_b;
      pcVar9 = puVar6 + (local_18 == 0);
      local_18 = 0;
      iVar4 = extraout_DX_00;
      iVar7 = local_e;
    }
    iVar7 = local_14 + 1;
    SENDMESSAGE(0x1088,0,0,0,0x405);
    local_12 = FUN_1010_3952(local_21a);
    while( true ) {
      uVar10 = 0x1010;
      if (local_12 != 0) break;
      if ((local_58a[0] != '.') && ((local_48a & 0x10) != 0)) {
        pcVar9 = local_58a;
        while ((*pcVar9 != '\0' &&
               (((*(byte *)(*pcVar9 + 0x1d9) & 1) != 0 || ((*(byte *)(*pcVar9 + 0x1d9) & 3) == 0))))
              ) {
          pcVar9 = pcVar9 + 1;
        }
        if (*pcVar9 == '\0') {
          uVar10 = 0x1088;
          ANSILOWER(0x1010,local_58a);
        }
        SENDMESSAGE(uVar10,local_58a,unaff_SS,0,0x401);
      }
      local_12 = FUN_1010_3b4a(local_58a);
    }
    FUN_1010_3bf0(local_58a);
    uVar8 = SENDMESSAGE(0x1010,0,0,0,0x40c);
    iVar1 = local_1a;
    for (local_12 = 0; local_12 < uVar8; local_12 = local_12 + 1) {
      SENDMESSAGE(0x1088,local_21a,unaff_SS,local_12,0x40a);
      local_14 = SENDMESSAGE(0x1088,local_21a,unaff_SS,0,0x401);
      SENDMESSAGE(0x1088,iVar7,10,local_14,0x41b);
    }
    SENDMESSAGE(0x1088,0,0,1,0xb);
    INVALIDATERECT(0x1088,1,0,0,iVar1);
    GETSCROLLRANGE(0x1088,&local_14,unaff_SS,&local_12,unaff_SS,1);
    if ((local_12 != 0) || (local_14 != 0)) {
      iVar7 = iVar4 + -1;
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      SENDMESSAGE(0x1088,0,0,iVar7,0x418);
    }
    SENDMESSAGE(0x1088,0,0,iVar4,0x407);
  }
  return;
}


