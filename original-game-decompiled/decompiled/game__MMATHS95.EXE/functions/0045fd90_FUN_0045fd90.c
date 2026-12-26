
/* ==== FUN_0045fd90 @ 0045fd90 ==== 
 * signature: undefined __stdcall FUN_0045fd90(int * param_1, int param_2, int param_3)
 * body: 0045fd90-00460441
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045fd90(int *param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined2 *puVar4;
  HGLOBAL hMem;
  HDC hdc;
  short sVar5;
  short extraout_AX;
  short extraout_AX_00;
  short extraout_AX_01;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short sVar11;
  undefined4 *puVar12;
  bool bVar13;
  short local_56;
  short sStack_54;
  short local_52;
  short local_50;
  short local_4e;
  short local_4c;
  undefined2 local_4a;
  short local_48;
  short local_46;
  short local_44;
  undefined4 local_40;
  undefined4 local_3c;
  short local_38 [2];
  short local_34;
  short local_30 [2];
  short local_2c;
  CHAR local_28 [40];
  
  puVar4 = (undefined2 *)*param_1;
  sVar1 = puVar4[6];
  sVar11 = puVar4[4];
  sVar2 = puVar4[7];
  sVar3 = puVar4[5];
  if ((*(byte *)(param_2 + 0x14) & 2) == 0) {
    puVar4[0x1f] = 1;
    puVar4[0x20] = 9999;
  }
  else {
    puVar4[0x1f] = *(undefined2 *)(param_2 + 0x18);
    puVar4[0x20] = *(undefined2 *)(param_2 + 0x1a);
  }
  sVar5 = -1;
  local_56 = 100;
  hMem = *(HGLOBAL *)(param_2 + 8);
  local_50 = 0;
  local_4e = 0;
  if (hMem != (HGLOBAL)0x0) {
    puVar6 = GlobalLock(hMem);
    sVar5 = -1;
    if (puVar6 != (undefined4 *)0x0) {
      puVar12 = &DAT_005139b0;
      for (iVar9 = 0x25; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar12 = 0;
        puVar12 = puVar12 + 1;
      }
      FUN_00414aa0(puVar6,&DAT_005139b0,0x94);
      *(uint *)(puVar4 + 0x2f) = DAT_005139d8;
      *(int *)(puVar4 + 0x31) = (int)DAT_005139dc;
      *(int *)(puVar4 + 0x33) = (int)DAT_005139de;
      *(int *)(puVar4 + 0x35) = (int)DAT_005139e0;
      *(int *)(puVar4 + 0x37) = (int)DAT_005139e2;
      *(int *)(puVar4 + 0x39) = (int)DAT_005139e4;
      if ((DAT_005139d8 & 0x10) != 0) {
        local_56 = DAT_005139e4;
      }
      if ((DAT_005139d8 & 4) != 0) {
        local_50 = DAT_005139e0;
      }
      if ((DAT_005139d8 & 8) != 0) {
        local_4e = DAT_005139e2;
      }
      if ((((local_4e == 0) || (local_50 == 0)) && ((DAT_005139d8 & 2) != 0)) &&
         (*(HGLOBAL *)(param_2 + 0xc) != (HGLOBAL)0x0)) {
        FUN_0045f8f0(*(HGLOBAL *)(param_2 + 0xc),DAT_005139de,&local_4e,&local_50);
      }
      if (param_3 == 0) {
        if ((DAT_005139d8 & 1) != 0) {
          sVar5 = DAT_005139dc;
        }
      }
      else {
        sVar5 = 2;
        DAT_005139dc = sVar5;
        if ((short)(sVar2 - sVar3) <= (short)(sVar1 - sVar11)) {
          sVar5 = 1;
          DAT_005139dc = sVar5;
        }
      }
    }
    GlobalUnlock(hMem);
  }
  _DAT_0051398c = 0;
  _DAT_00513988 = 0;
  DAT_00513a70 = 1;
  hdc = *(HDC *)(param_2 + 0x10);
  if (hdc == (HDC)0x0) {
    puVar4[0x21] = *(undefined2 *)(param_2 + 0x20);
    if (puVar4[2] == 0) {
      puVar4[3] = 0x48;
      puVar4[2] = 0x48;
    }
    if (puVar4[6] == 0) {
      puVar4[7] = 0x240;
      puVar4[6] = 0x2d0;
    }
    if (puVar4[10] == 0) {
      puVar4[0xb] = 0x240;
      puVar4[10] = 0x2d0;
    }
    DAT_00513a62 = 0x48;
    DAT_00513a60 = 0x48;
  }
  else {
    uVar7 = GetDeviceCaps(hdc,0x26);
    _DAT_005187f0 = (uVar7 & 0x200) >> 9;
    iVar9 = Escape(hdc,0xe,0,(LPCSTR)0x0,&local_40);
    if (iVar9 != 0) {
      _DAT_00513988 = local_40;
      _DAT_0051398c = local_3c;
      DAT_00513a70 = 1 << ((byte)local_40 & 0x1f);
    }
    iVar9 = GetDeviceCaps(hdc,0);
    *puVar4 = (short)iVar9;
    iVar9 = GetDeviceCaps(hdc,0x5a);
    puVar4[2] = (short)iVar9;
    local_46 = (short)iVar9;
    iVar9 = GetDeviceCaps(hdc,0x58);
    extraout_AX = (short)iVar9;
    puVar4[3] = extraout_AX;
    local_44 = extraout_AX;
    if (local_56 != 100) {
      iVar9 = MulDiv((int)local_46,100,(int)local_56);
      puVar4[2] = (short)iVar9;
      iVar9 = MulDiv((int)local_44,100,(int)local_56);
      puVar4[3] = (short)iVar9;
    }
    iVar9 = GetDeviceCaps(hdc,10);
    extraout_AX_00 = (short)iVar9;
    iVar9 = GetDeviceCaps(hdc,8);
    extraout_AX_01 = (short)iVar9;
    if ((sVar5 == -1) && (sVar5 = 1, extraout_AX_00 <= extraout_AX_01)) {
      sVar5 = 2;
    }
    iVar9 = Escape(hdc,0xc,0,(LPCSTR)0x0,local_30);
    sVar1 = local_4e;
    if (iVar9 == 0) {
      sVar11 = extraout_AX_00;
      local_4c = extraout_AX_01;
      if ((local_50 != 0) && (local_4e != 0)) {
        if (sVar5 != 1) {
          local_4e = local_50;
          local_50 = sVar1;
        }
        iVar9 = MulDiv((int)local_44,(int)local_4e,0xfe);
        local_4c = (short)iVar9;
        iVar9 = MulDiv((int)local_46,(int)local_50,0xfe);
        sVar11 = (short)iVar9;
      }
    }
    else {
      local_4c = local_30[0];
      sVar11 = local_2c;
    }
    iVar9 = Escape(hdc,0xd,0,(LPCSTR)0x0,local_38);
    if (iVar9 == 0) {
      puVar4[9] = (short)(((int)extraout_AX_01 - (int)local_4c) / 2);
      local_34 = (short)(((int)extraout_AX_00 - (int)sVar11) / 2);
    }
    else {
      puVar4[9] = -local_38[0];
      local_34 = -local_34;
    }
    puVar4[8] = local_34;
    local_52 = extraout_AX_00;
    sStack_54 = extraout_AX_01;
    if (local_56 != 100) {
      iVar10 = (int)local_56;
      iVar9 = MulDiv((int)(short)puVar4[9],100,iVar10);
      puVar4[9] = (short)iVar9;
      iVar9 = MulDiv((int)(short)puVar4[8],100,iVar10);
      puVar4[8] = (short)iVar9;
      iVar9 = MulDiv((int)local_4c,100,iVar10);
      local_4c = (short)iVar9;
      iVar9 = MulDiv((int)sVar11,100,iVar10);
      iVar8 = MulDiv((int)extraout_AX_01,100,iVar10);
      iVar10 = MulDiv((int)extraout_AX_00,100,iVar10);
      sVar11 = (short)iVar9;
      local_52 = (short)iVar10;
      sStack_54 = (short)iVar8;
    }
    puVar4[0xb] = puVar4[9] + local_4c;
    puVar4[10] = puVar4[8] + sVar11;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[6] = local_52;
    puVar4[7] = sStack_54;
    iVar9 = Escape(hdc,0x14,0,(LPCSTR)0x0,local_28);
    bVar13 = false;
    if (iVar9 != 0) {
      iVar9 = lstrcmpiA(local_28,s_PostScript_005188c0);
      bVar13 = iVar9 == 0;
    }
    puVar4[0xc] = 0x300;
    if (!bVar13) {
      puVar4[0xc] = 0;
    }
    iVar8 = 0xfe;
    iVar9 = GetDeviceCaps(hdc,6);
    iVar9 = MulDiv(0x4b0,iVar9,iVar8);
    puVar4[0xd] = (short)iVar9;
    iVar8 = 0xfe;
    iVar9 = GetDeviceCaps(hdc,4);
    iVar9 = MulDiv(0x4b0,iVar9,iVar8);
    puVar4[0xe] = (short)iVar9;
    if (((byte)DAT_00518034 & 0x20) == 0) {
      _DAT_0051399c = *(undefined4 *)(puVar4 + 6);
      _DAT_00513998 = *(undefined4 *)(puVar4 + 4);
      _DAT_00513a6c = *(undefined4 *)(puVar4 + 6);
      _DAT_00513a68 = *(undefined4 *)(puVar4 + 4);
      DAT_00513a62 = puVar4[3];
      DAT_00513a60 = puVar4[2];
    }
    else {
      DAT_00513a62 = puVar4[3];
      DAT_00513a60 = puVar4[2];
      _DAT_00513998 = *(undefined4 *)(puVar4 + 4);
      _DAT_0051399c = *(undefined4 *)(puVar4 + 6);
      if (local_56 != 100) {
        FUN_0045fce0(&DAT_00513998,100,100,local_56,local_56);
      }
      FUN_0045fce0(puVar4 + 4,DAT_00513a62,DAT_00513a60,0x48,0x48);
      _DAT_00513a6c = *(undefined4 *)(puVar4 + 6);
      _DAT_00513a68 = *(undefined4 *)(puVar4 + 4);
      FUN_0045fce0(puVar4 + 8,DAT_00513a62,DAT_00513a60,0x48,0x48);
      puVar4[3] = 0x48;
      puVar4[2] = 0x48;
    }
    if ((*(byte *)(param_2 + 0x14) & 0x10) == 0) {
      local_4a = *(undefined2 *)(param_2 + 0x20);
      iVar9 = Escape(hdc,0x11,4,(LPCSTR)&local_4a,&local_48);
      if ((iVar9 == 0) || (local_48 == 0)) {
        puVar4[0x21] = *(undefined2 *)(param_2 + 0x20);
      }
      else {
        puVar4[0x21] = 1;
      }
      _DAT_0051889c = 1;
    }
    else {
      local_4a = 1;
      Escape(hdc,0x11,4,(LPCSTR)&local_4a,&local_48);
      puVar4[0x21] = 1;
      _DAT_0051889c = *(undefined2 *)(param_2 + 0x20);
    }
  }
  *(undefined1 *)((int)puVar4 + 0x1f) = 0;
  *(undefined4 *)(puVar4 + 0x10) = *(undefined4 *)(puVar4 + 1);
  *(undefined4 *)(puVar4 + 0x12) = *(undefined4 *)(puVar4 + 3);
  *(undefined4 *)(puVar4 + 0x14) = *(undefined4 *)(puVar4 + 5);
  puVar4[0x16] = puVar4[7];
  return;
}


