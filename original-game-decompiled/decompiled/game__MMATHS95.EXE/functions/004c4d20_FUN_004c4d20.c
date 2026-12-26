
/* ==== FUN_004c4d20 @ 004c4d20 ==== 
 * signature: undefined4 __stdcall FUN_004c4d20(int * param_1, byte * param_2, short param_3, UINT * param_4)
 * body: 004c4d20-004c4fd6
 */

undefined4 FUN_004c4d20(int *param_1,byte *param_2,short param_3,UINT *param_4)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  BOOL BVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  char *pcVar10;
  tagOFNA *ptVar11;
  byte *pbVar12;
  tagOFNA local_774 [3];
  byte local_620 [264];
  int local_518 [70];
  char local_400 [1024];
  
  local_620[1] = 0;
  local_620[0] = 0;
  uVar3 = FUN_004294b0(param_1);
  if ((char)uVar3 != '\0') {
    FUN_0042af00(param_1,local_620);
    bVar2 = FUN_0042af50(param_1);
    if (bVar2) {
      piVar8 = param_1;
      piVar9 = local_518;
      for (iVar7 = 0x45; iVar7 != 0; iVar7 = iVar7 + -1) {
        *piVar9 = *piVar8;
        piVar8 = piVar8 + 1;
        piVar9 = piVar9 + 1;
      }
      *(short *)piVar9 = (short)*piVar8;
      uVar4 = FUN_004294d0(local_518);
      if ((char)uVar4 != '\0') {
        FUN_00427a30(local_518,&DAT_0050fb38);
      }
    }
  }
  if (param_1 == (int *)0x0) {
    param_1 = local_518;
  }
  pcVar5 = FUN_004c4ff0(param_3,param_4,local_400,0x400);
  local_774[0].pvReserved._1_1_ = 0;
  local_774[0].pvReserved._0_1_ = 0;
  if (param_2 != (byte *)0x0) {
    FUN_00427d00(param_2,&local_774[0].pvReserved);
    if ((byte)local_774[0].pvReserved == 0xff) {
      uVar4 = 0xffffffff;
      pcVar10 = (char *)((int)&local_774[0].pvReserved + 1);
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4 - 1;
    }
    else {
      uVar4 = (uint)(byte)local_774[0].pvReserved;
    }
    if (*(char *)((int)&local_774[0].pvReserved + uVar4) == ':') {
      if ((byte)local_774[0].pvReserved == 0xff) {
        uVar4 = 0xffffffff;
        pcVar10 = (char *)((int)&local_774[0].pvReserved + 1);
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4 - 1;
      }
      else {
        uVar4 = (uint)(byte)local_774[0].pvReserved;
      }
      *(undefined1 *)((int)&local_774[0].pvReserved + uVar4) = 0;
      if ((byte)local_774[0].pvReserved == 0xff) {
        uVar4 = 0xffffffff;
        pcVar10 = (char *)((int)&local_774[0].pvReserved + 1);
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4 - 1;
      }
      else {
        uVar4 = (uint)(byte)local_774[0].pvReserved;
      }
      if ((int)(uVar4 - 1) < 0x100) {
        if ((byte)local_774[0].pvReserved == 0xff) {
          iVar7 = -1;
          pcVar10 = (char *)((int)&local_774[0].pvReserved + 1);
          do {
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
            cVar1 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar1 != '\0');
          local_774[0].pvReserved._0_1_ = ~(byte)iVar7 - 1;
        }
        local_774[0].pvReserved._0_1_ = (byte)local_774[0].pvReserved - 1;
      }
      else {
        local_774[0].pvReserved._0_1_ = 0xff;
      }
    }
  }
  ptVar11 = local_774;
  for (iVar7 = 0x13; iVar7 != 0; iVar7 = iVar7 + -1) {
    ptVar11->lStructSize = 0;
    ptVar11 = (tagOFNA *)&ptVar11->hwndOwner;
  }
  local_774[0].lpstrFilter = local_400;
  local_774[0].hwndOwner = DAT_00514408;
  local_774[0].hInstance = DAT_00514350;
  local_774[0].lStructSize = 0x4c;
  local_774[0].nFilterIndex = 1;
  local_774[0].lpstrFile = (LPSTR)FUN_004c4fe0((int)local_620);
  local_774[0].lpstrTitle = (LPCSTR)((int)&local_774[0].pvReserved + 1);
  local_774[0].nMaxFile = 0x104;
  local_774[0].lpstrInitialDir = &DAT_0050fb39;
  local_774[0].Flags = 0x580c;
  local_774[0].lpstrDefExt = pcVar5;
  iVar7 = FUN_00414960();
  if (iVar7 == 0) {
    local_774[0].Flags = local_774[0].Flags | 0x200000;
  }
  else {
    local_774[0].Flags = local_774[0].Flags | 0x80000;
  }
  FUN_004d1a80();
  BVar6 = GetOpenFileNameA(local_774);
  if (BVar6 == 0) {
    uVar3 = 0;
    CommDlgExtendedError();
  }
  else {
    pbVar12 = local_620;
    uVar4 = 0xffffffff;
    do {
      pbVar12 = pbVar12 + 1;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
    } while (*pbVar12 != 0);
    pbVar12 = local_620;
    local_620[~uVar4] = 0;
    uVar4 = 0xffffffff;
    do {
      pbVar12 = pbVar12 + 1;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
    } while (*pbVar12 != 0);
    if (~uVar4 - 1 < 0x100) {
      pbVar12 = local_620;
      iVar7 = -1;
      do {
        pbVar12 = pbVar12 + 1;
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
      } while (*pbVar12 != 0);
      local_620[0] = ~(byte)iVar7 - 1;
    }
    else {
      local_620[0] = 0xff;
    }
    FUN_00427cc0(param_1,local_620,2);
    FUN_004294d0(param_1);
    uVar3 = 1;
    FUN_00427a30(param_1,&DAT_0050fb38);
    FUN_00427cc0(param_1,local_620,2);
  }
  FUN_004d1a90();
  return uVar3;
}


