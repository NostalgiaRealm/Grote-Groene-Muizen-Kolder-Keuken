
/* ==== FUN_00456ad0 @ 00456ad0 ==== 
 * signature: undefined __stdcall FUN_00456ad0(undefined * param_1, int param_2, int param_3, int param_4, short param_5, short param_6, short param_7, short param_8, char param_9, char param_10)
 * body: 00456ad0-00456f29
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00456ad0(undefined *param_1,int param_2,int param_3,int param_4,short param_5,short param_6
                 ,short param_7,short param_8,char param_9,char param_10)

{
  HWND hWnd;
  int iVar1;
  uint uVar2;
  WORD WVar3;
  HWND hWnd_00;
  uint uVar4;
  BOOL BVar5;
  DWORD DVar6;
  short *psVar7;
  ushort uVar8;
  short sVar9;
  short sVar10;
  int *piVar11;
  int *piVar12;
  short local_52;
  short local_50;
  short local_4e;
  short sStack_4c;
  short local_48;
  short local_46;
  uint local_44;
  int local_40;
  undefined *local_3c;
  int local_38;
  int local_34;
  tagRECT local_30;
  tagRECT local_20;
  tagRECT local_10;
  
  FUN_00401700(&local_3c);
  FUN_00401750(param_1);
  hWnd = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
  hWnd_00 = GetParent(hWnd);
  local_44 = GetWindowLongA(hWnd,-0x10);
  uVar8 = *(ushort *)(**(int **)(param_1 + 0x82) + 0x14);
  local_4e = 0;
  sStack_4c = 0;
  if (param_2 != 0) {
    GetClientRect(hWnd_00,&local_30);
    FUN_00456930(hWnd,hWnd_00,&local_46,&local_48);
    local_52 = local_46 + param_5;
    local_50 = local_48 + param_6;
    uVar4 = GetWindowLongA(hWnd,-0x10);
    if ((uVar4 & 0xc00000) == 0xc00000) {
      if (local_52 < -1) {
        local_52 = -1;
      }
      if (local_30.right - DAT_00518288 < (int)local_52) {
        local_52 = (short)local_30.right - DAT_00518288;
      }
      if (local_50 < -1) {
        local_50 = -1;
      }
      if (local_30.bottom - DAT_0051828c < (int)local_50) {
        local_50 = (short)local_30.bottom - DAT_0051828c;
      }
    }
    GetWindowRect(hWnd,&local_20);
    MapWindowPoints((HWND)0x0,hWnd_00,(LPPOINT)&local_20,2);
    local_4e = local_52 - (short)local_20.left;
    sStack_4c = local_50 - (short)local_20.top;
  }
  iVar1 = **(int **)(param_1 + 0x82);
  psVar7 = (short *)(iVar1 + 8);
  if (param_3 != 0) {
    if ((uVar8 & 0x4000) != 0) {
      local_40 = (int)param_7;
      if ((int)*(short *)(iVar1 + 0xe) - (int)*(short *)(iVar1 + 10) < local_40) {
        *(short *)(iVar1 + 0xe) = *(short *)(iVar1 + 10) + param_7;
      }
      if ((int)*(short *)(iVar1 + 0xc) - (int)*psVar7 < (int)param_8) {
        *(short *)(iVar1 + 0xc) = *psVar7 + param_8;
      }
      if ((param_1[0x71] == param_9) &&
         ((local_40 < (int)*(short *)(iVar1 + 0xe) - (int)*(short *)(iVar1 + 10) ||
          (param_9 = '\x01', (int)param_8 < (int)*(short *)(iVar1 + 0xc) - (int)*psVar7)))) {
        param_9 = '\0';
      }
    }
    if ((uVar8 & 0x200) != 0) {
      BVar5 = IsIconic(hWnd);
      if (BVar5 != 0) {
        local_40 = 0;
        goto LAB_00456d4d;
      }
    }
    GetClientRect(hWnd,&local_10);
    uVar4 = FUN_00444540(hWnd);
    piVar11 = &local_38;
    piVar12 = &local_34;
    sVar9 = param_7;
    sVar10 = param_8;
    DVar6 = GetWindowLongA(hWnd,-0x14);
    local_40 = FUN_0044cdf0((uint)(hWnd_00 == DAT_0051439c),&local_10,uVar4,local_44,DVar6,sVar9,
                            sVar10,piVar11,piVar12);
  }
LAB_00456d4d:
  if (((param_4 != 0) || (param_2 != 0)) || ((param_3 != 0 && (local_40 != 0)))) {
    DAT_005196f4 = 1;
    uVar8 = (-(ushort)(param_10 == '\0') & 8) + 0x14;
    if (param_2 == 0) {
      uVar8 = uVar8 | 2;
    }
    if ((param_3 == 0) || (local_40 == 0)) {
      uVar8 = uVar8 | 1;
    }
    _DAT_005196f8 = hWnd;
    if ((param_4 != 0) && (param_1[0x71] != param_9)) {
      uVar8 = uVar8 | 0x20;
      param_1[0x71] = param_9;
    }
    if (((param_3 != 0) && (DAT_005145bc == 3)) && ((local_44 & 0x90000) != 0)) {
      uVar8 = uVar8 | 0x20;
      SetWindowLongA(hWnd,-0x10,local_44 & 0xfff6ffff);
    }
    SetWindowPos(hWnd,(HWND)0x0,(int)local_52,(int)local_50,local_38,local_34,(uint)uVar8);
    if (((param_3 != 0) && (DAT_005145bc == 3)) && (0x40 < param_7)) {
      local_44 = local_44 & 0xfff6ffff;
      WVar3 = GetWindowWord(hWnd,0x26);
      uVar4 = local_44 | (uint)(WVar3 & 9) << 0x10;
      uVar2 = local_44 & 0x90000;
      local_44 = uVar4;
      if (uVar2 != 0 || (WVar3 & 9) != 0) {
        SetWindowLongA(hWnd,-0x10,uVar4);
        SetWindowPos(hWnd,(HWND)0x0,0,0,0,0,0x37);
      }
    }
    DAT_005196f4 = 0;
    _DAT_005196f8 = (HWND)0x0;
  }
  if ((param_2 != 0) && (param_4 == 0)) {
    FUN_004569c0((int)param_1,param_5,param_6);
  }
  if (param_3 != 0) {
    if ((local_40 != 0) && (param_4 == 0)) {
      FUN_00456a50((int)param_1,param_7,param_8);
    }
    FUN_0044bd00(param_7,param_8);
  }
  if (param_4 != 0) {
    param_1[0x71] = param_9;
  }
  FUN_00447b10(hWnd);
  if ((local_4e != 0) || (sStack_4c != 0)) {
    FUN_004260a0(*(int **)(param_1 + 0x7a),local_4e,sStack_4c);
  }
  FUN_00401750(local_3c);
  return;
}


