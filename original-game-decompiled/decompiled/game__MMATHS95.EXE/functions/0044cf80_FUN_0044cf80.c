
/* ==== FUN_0044cf80 @ 0044cf80 ==== 
 * signature: ushort * __stdcall FUN_0044cf80(HWND param_1, ushort * param_2, undefined4 * param_3, byte * param_4, byte param_5, ushort param_6, int param_7, undefined1 param_8, undefined4 param_9)
 * body: 0044cf80-0044dc28
 */

ushort * FUN_0044cf80(HWND param_1,ushort *param_2,undefined4 *param_3,byte *param_4,byte param_5,
                     ushort param_6,int param_7,undefined1 param_8,undefined4 param_9)

{
  bool bVar1;
  HWND pHVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  ushort *dwNewLong;
  uint uVar6;
  BOOL BVar7;
  int *piVar8;
  HCURSOR dwNewLong_00;
  undefined4 uVar9;
  HWND pHVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  ushort uVar14;
  uint uVar15;
  short sVar16;
  tagRECT *lpRect;
  short local_1a2;
  undefined2 uStack_19c;
  byte bStack_19a;
  byte bStack_199;
  DWORD local_198;
  int local_190;
  int local_18c;
  int local_188;
  undefined4 local_184;
  undefined *local_180;
  int local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  tagPOINT local_16c;
  tagRECT local_164;
  tagRECT local_154;
  undefined1 local_144 [12];
  short local_138;
  tagRECT local_134;
  undefined4 local_124;
  byte *local_120;
  HINSTANCE local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  uint local_108;
  undefined4 local_104;
  byte local_100 [256];
  
  local_1a2 = 0;
  sVar4 = FUN_0044ccd0(0);
  if (sVar4 == -1) {
    return (ushort *)0x0;
  }
  local_174 = *param_3;
  local_170 = param_3[1];
  if ((((DAT_00518034 & 1) != 0) && (DAT_005182b0 == 0)) &&
     ((param_6 == 0 || (((param_6 == 4 || (param_6 == 8)) || (param_6 == 0xc)))))) {
    FUN_00494b20((short *)&local_174,0,1);
  }
  local_17c = FUN_00404b50();
  pHVar10 = DAT_0051439c;
  local_16c.y = 0;
  local_16c.x = 0;
  if ((param_4 == (byte *)0x0) || (*param_4 == 0)) {
    sVar4 = 0;
  }
  else {
    iVar5 = FUN_00414b90(param_4 + 1,local_100,(ushort)*param_4);
    sVar4 = (short)iVar5;
  }
  local_100[sVar4] = 0;
  dwNewLong = param_2;
  if (param_2 == (ushort *)0x0) {
    dwNewLong = FUN_0040e030(0x9c);
  }
  pHVar2 = DAT_00514408;
  if (dwNewLong == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  DAT_00512f72 = param_6 & 0xff;
  local_184 = (int)(short)param_6;
  bVar1 = false;
  DAT_005196e8 = 0;
  local_18c = 0;
  local_198 = 0;
  switch(local_184) {
  case 0:
    if (DAT_005182b0 == 0) {
      uStack_19c = 0;
      bStack_19a = 0xcc;
      bStack_199 = 0x44;
      iVar5 = GetSystemMetrics(0x21);
      iVar11 = GetSystemMetrics(0x20);
      sVar4 = (short)iVar11;
      DAT_00512f72 = DAT_00512f72 | 0x1000;
      local_1a2 = (short)iVar5;
    }
    else if (DAT_00519668 == 0) {
      ClientToScreen(DAT_00514408,&local_16c);
      local_198 = 1;
      uStack_19c = 0xc0;
      bStack_19a = 200;
      bStack_199 = 0x84;
      iVar5 = GetSystemMetrics(8);
      iVar11 = GetSystemMetrics(7);
      sVar4 = (short)iVar11;
      local_18c = 1;
      pHVar10 = pHVar2;
      local_1a2 = (short)iVar5;
    }
    else {
      uStack_19c = 0x40;
      bStack_19a = 0xcc;
      bStack_199 = 0x44;
      iVar5 = GetSystemMetrics(0x21);
      iVar11 = GetSystemMetrics(0x20);
      sVar4 = (short)iVar11;
      local_1a2 = (short)iVar5;
    }
    GetSystemMetrics(4);
    break;
  case 1:
    uStack_19c = 0;
    local_198 = 1;
    if ((3 < (byte)DAT_005145bc) || (((byte)DAT_005145bc == 3 && (0x94 < DAT_005145bc._1_1_)))) {
      uStack_19c = 4;
    }
    bStack_199 = 0x80;
    bStack_19a = 0x40;
    iVar5 = GetSystemMetrics(8);
    iVar11 = 7;
    local_1a2 = (short)iVar5;
    goto LAB_0044d34b;
  case 2:
  case 3:
    iVar5 = (-(uint)(DAT_005182b0 == 0) & 0xc4000000) + 0x80800000;
    bStack_19a = (byte)((uint)iVar5 >> 0x10);
    bStack_199 = (byte)((uint)iVar5 >> 0x18);
    goto LAB_0044d33c;
  case 4:
  case 0x10:
    bStack_19a = 200;
    goto LAB_0044d334;
  case 5:
    uStack_19c = 0xc0;
    local_198 = 1;
    if ((3 < (byte)DAT_005145bc) || (((byte)DAT_005145bc == 3 && (0x94 < DAT_005145bc._1_1_)))) {
      uStack_19c = 0xc4;
    }
    bStack_199 = 0x84;
    bStack_19a = 200;
    GetSystemMetrics(4);
    iVar5 = GetSystemMetrics(8);
    iVar11 = GetSystemMetrics(7);
    local_18c = 1;
    local_1a2 = (short)iVar5;
    sVar4 = (short)iVar11;
    break;
  default:
    sVar4 = 0;
    switch(param_6 & 0xf) {
    case 1:
      DAT_005196e8 = 1;
      bVar1 = true;
      uStack_19c = 0;
      bStack_19a = 0xc0;
      bStack_199 = 0x44;
      local_198 = 8;
      local_1a2 = DAT_005196b8;
      pHVar10 = pHVar2;
      sVar4 = DAT_005196b4;
      break;
    case 3:
      DAT_005196e8 = 1;
      uStack_19c = 0;
      bStack_19a = 0xc0;
      bStack_199 = 0x44;
      local_198 = 8;
      bVar1 = true;
      iVar5 = GetSystemMetrics(0x21);
      iVar11 = GetSystemMetrics(0x20);
      DAT_00512f72 = DAT_00512f72 | 0x1000;
      pHVar10 = pHVar2;
      local_1a2 = (short)iVar5;
      sVar4 = (short)iVar11;
      break;
    case 5:
      bStack_19a = 0x80;
      bStack_199 = 0x44;
      goto LAB_0044d33c;
    case 0xf:
      local_1a2 = 1;
      bVar1 = true;
      uStack_19c = 0;
      bStack_19a = 0x80;
      bStack_199 = 0x80;
      pHVar10 = pHVar2;
      sVar4 = 1;
    }
    break;
  case 8:
    uStack_19c = 0;
    bStack_19a = 0xcd;
    bStack_199 = 0x44;
    GetSystemMetrics(4);
    iVar5 = GetSystemMetrics(0x21);
    iVar11 = GetSystemMetrics(0x20);
    DAT_00512f72 = DAT_00512f72 | 0x1000;
    local_1a2 = (short)iVar5;
    sVar4 = (short)iVar11;
    break;
  case 0xc:
    bStack_19a = 0xc9;
LAB_0044d334:
    bStack_199 = 0x44;
    GetSystemMetrics(4);
LAB_0044d33c:
    uStack_19c = 0;
    iVar5 = GetSystemMetrics(6);
    iVar11 = 5;
    local_1a2 = (short)iVar5;
LAB_0044d34b:
    iVar5 = GetSystemMetrics(iVar11);
    sVar4 = (short)iVar5;
  }
  local_178 = 0;
  if ((bStack_199 & 0x80) == 0) {
    if (bVar1) {
      DAT_00512f72 = DAT_00512f72 | 0x4000;
    }
    else {
      if (DAT_005182b0 != 0) {
        if (DAT_00519668 == 0) {
          uVar15 = CONCAT13(bStack_199,CONCAT12(bStack_19a,uStack_19c)) & 0xbfffffff;
          bStack_199 = (byte)(uVar15 >> 0x18) | 0x80;
          uStack_19c = (undefined2)uVar15;
          bStack_19a = (byte)(uVar15 >> 0x10);
          pHVar10 = DAT_00514408;
        }
        if (DAT_005182b0 != 0) goto LAB_0044d3b5;
      }
      local_178 = 1;
    }
LAB_0044d3b5:
    ClientToScreen(pHVar10,&local_16c);
  }
  else {
    DAT_00512f72 = DAT_00512f72 | 0x2000;
  }
  if (DAT_005182b0 != 0) {
    DAT_00512f72 = DAT_00512f72 | 0x8000;
  }
  GetClientRect(pHVar10,&local_134);
  sVar16 = local_174._2_2_ - (short)local_16c.x;
  uVar14 = (short)local_174 - (short)local_16c.y;
  uVar15 = (uint)uVar14;
  if ((bStack_19a & 0xc0) == 0xc0) {
    if (-(int)sVar16 != (int)sVar4 && (int)sVar16 <= -(int)sVar4) {
      sVar16 = -sVar4;
    }
    iVar5 = local_134.right - DAT_00518288;
    if (iVar5 < sVar16) {
      if (iVar5 < 1) {
        iVar5 = 0;
      }
      sVar16 = (short)iVar5;
    }
    if (-(int)(short)uVar14 != (int)local_1a2 && (int)(short)uVar14 <= -(int)local_1a2) {
      uVar15 = (uint)(ushort)-local_1a2;
    }
    uVar6 = local_134.bottom - DAT_0051828c;
    if (((int)uVar6 < (int)(short)uVar15) && (uVar15 = uVar6, (int)uVar6 < 1)) {
      uVar15 = 0;
    }
  }
  local_154.left = (LONG)sVar16;
  local_154.top = (LONG)(short)uVar15;
  local_154.right = ((int)local_170._2_2_ - (int)local_174._2_2_) + local_154.left;
  local_154.bottom = ((int)(short)local_170 - (int)(short)local_174) + local_154.top;
  FUN_0044cdf0((uint)(pHVar10 == DAT_0051439c),&local_154,DAT_005196e8,
               CONCAT13(bStack_199,CONCAT12(bStack_19a,uStack_19c)),local_198,
               local_170._2_2_ - local_174._2_2_,(short)local_170 - (short)local_174,&local_190,
               &local_188);
  sVar16 = (short)local_154.left;
  local_164.left = CONCAT13(bStack_199,CONCAT12(bStack_19a,uStack_19c));
  sVar3 = (short)local_154.top;
  DAT_005196e0 = 1;
  if ((DAT_005145bc == 3) && ((bStack_19a & 9) != 0)) {
    local_164.left = local_164.left & 0xfff6ffff;
  }
  DAT_005196e4 = dwNewLong;
  if (((((DAT_00518034 & 1) == 0) || (pHVar10 != DAT_0051439c)) || (local_198 != 0)) ||
     ((bStack_199 & 0x40) == 0)) {
    if (param_1 == (HWND)0x0) {
      param_1 = CreateWindowExA(local_198,DAT_005143f0,(LPCSTR)local_100,local_164.left,
                                (int)(short)local_154.left,(int)(short)local_154.top,local_190,
                                local_188,pHVar10,(HMENU)0x0,DAT_00514350,(LPVOID)0x0);
    }
  }
  else {
    local_120 = local_100;
    bStack_19a = bStack_19a | 0xd;
    local_164.left = local_164.left | 0xd0000;
    local_124 = DAT_005143f4;
    DAT_00512f72 = DAT_00512f72 | 0x200;
    local_11c = DAT_00514350;
    if ((DAT_00518034 & 0x2000) == 0) {
      BVar7 = IsZoomed(DAT_00514408);
      if (BVar7 == 0) {
        local_118 = (int)sVar16 + (int)sVar4;
      }
      else {
        local_118 = (int)sVar16;
      }
      local_114 = (int)sVar3 + (int)local_1a2;
      local_110 = local_190;
      local_10c = local_188;
    }
    else {
      local_10c = -0x80000000;
      local_110 = -0x80000000;
      local_114 = -0x80000000;
      local_118 = -0x80000000;
    }
    local_108 = local_164.left;
    FUN_004955a0((int)&local_124);
    local_104 = 0;
    param_1 = (HWND)SendMessageA(DAT_0051439c,0x220,0,(LPARAM)&local_124);
  }
  if (param_1 == (HWND)0x0) {
    DAT_005196e0 = 0;
    DAT_005196e4 = (ushort *)0x0;
    return (ushort *)0x0;
  }
  FUN_00401700(&local_180);
  piVar8 = FUN_0040ac10(0x1a);
  *(int **)(dwNewLong + 0x41) = piVar8;
  if (piVar8 == (int *)0x0) {
    return (ushort *)0x0;
  }
  *(HWND *)(*piVar8 + 0x10) = param_1;
  *(ushort *)(**(int **)(dwNewLong + 0x41) + 0x14) = DAT_00512f72;
  *(ushort *)(**(int **)(dwNewLong + 0x41) + 0x16) =
       *(ushort *)(**(int **)(dwNewLong + 0x41) + 0x16) & 0xfffe;
  uVar14 = *(ushort *)(**(int **)(dwNewLong + 0x41) + 0x16);
  *(ushort *)(**(int **)(dwNewLong + 0x41) + 0x16) =
       ((ushort)(param_2 != (ushort *)0x0) * 2 ^ uVar14) & 2 ^ uVar14;
  *(ushort *)(**(int **)(dwNewLong + 0x41) + 0x16) =
       *(ushort *)(**(int **)(dwNewLong + 0x41) + 0x16) & 0xfffb;
  *(ushort *)(**(int **)(dwNewLong + 0x41) + 0x16) =
       *(ushort *)(**(int **)(dwNewLong + 0x41) + 0x16) & 0xfff7;
  uVar14 = *(ushort *)(**(int **)(dwNewLong + 0x41) + 0x16);
  *(ushort *)(**(int **)(dwNewLong + 0x41) + 0x16) =
       ((short)DAT_005196e8 << 4 ^ uVar14) & 0x10 ^ uVar14;
  if ((DAT_00518034 & 1) == 0) {
    if (((local_178 == 0) && (DAT_00519668 == 0)) ||
       ((pHVar10 != DAT_0051439c || ((bStack_199 & 0x40) == 0)))) goto LAB_0044d7b6;
  }
  else if ((DAT_00512f72 & 0x200) == 0) goto LAB_0044d7b6;
  *(byte *)(**(int **)(dwNewLong + 0x41) + 0x16) =
       *(byte *)(**(int **)(dwNewLong + 0x41) + 0x16) | 4;
LAB_0044d7b6:
  SetPropA(param_1,(LPCSTR)(uint)DAT_005180f4,(HANDLE)0x1);
  SetWindowLongA(param_1,0x1e,(LONG)dwNewLong);
  SetWindowLongA(param_1,0x22,DAT_005181f8);
  SetWindowWord(param_1,0x26,(WORD)(CONCAT13(bStack_199,CONCAT12(bStack_19a,uStack_19c)) >> 0x10));
  GetClientRect(param_1,&local_154);
  FUN_00401d90((undefined2 *)&local_174,(short)local_154.left,(short)local_154.top,
               (short)local_154.right,(short)local_154.bottom);
  dwNewLong_00 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  SetClassLongA(param_1,-0xc,(LONG)dwNewLong_00);
  DAT_00518318 = 0;
  DAT_005193e4 = GetDC(param_1);
  DAT_005193ec = DAT_005193e4;
  FUN_0044ba40(dwNewLong);
  FUN_0044bd00(local_170._2_2_ - local_174._2_2_,(short)local_170 - (short)local_174);
  FUN_0044dc90((int)dwNewLong,param_1);
  FUN_0044a920(DAT_005193e4);
  *(HWND *)(DAT_005193e0 + 6) = param_1;
  FUN_00444650((int)dwNewLong,(ushort)param_5);
  FUN_0041d1a0();
  FUN_004165b0(1);
  dwNewLong[0x36] = 8;
  *(int *)(dwNewLong + 0x3f) = local_184;
  *(byte *)((int)dwNewLong + 0x6f) = (byte)DAT_00518034 & 1;
  *(undefined1 *)(dwNewLong + 0x38) = param_8;
  *(undefined1 *)((int)dwNewLong + 0x71) = 0;
  uVar9 = FUN_0040f680(sVar16,sVar3,sVar16 + (short)local_190,sVar3 + (short)local_188);
  *(undefined4 *)(dwNewLong + 0x39) = uVar9;
  GetClientRect(param_1,(LPRECT)local_144);
  ClientToScreen(param_1,(LPPOINT)local_144);
  ClientToScreen(param_1,(LPPOINT)(local_144 + 8));
  uVar9 = FUN_0040f680(local_144._0_2_,local_144._4_2_,local_144._8_2_,local_138);
  *(undefined4 *)(dwNewLong + 0x3b) = uVar9;
  uVar9 = FUN_0040f680(local_144._0_2_,local_144._4_2_,local_144._8_2_,local_138);
  *(undefined4 *)(dwNewLong + 0x3d) = uVar9;
  puVar13 = (undefined4 *)**(int **)(dwNewLong + 0x41);
  *puVar13 = local_174;
  puVar13[1] = local_170;
  pHVar10 = *(HWND *)(**(int **)(dwNewLong + 0x41) + 0x10);
  GetWindowRect(pHVar10,&local_164);
  local_178._0_2_ = (short)local_164.bottom;
  local_178._0_2_ = (short)local_178 - (short)local_164.top;
  local_178._2_2_ = (undefined2)((uint)local_164.bottom >> 0x10);
  local_184._0_2_ = (short)local_164.right;
  local_184 = CONCAT22((short)((uint)local_164.right >> 0x10),
                       (short)local_184 - (short)local_164.left);
  GetClientRect(pHVar10,&local_164);
  local_198._0_2_ = (short)local_178 + ((short)local_164.top - (short)local_164.bottom);
  local_178._0_2_ = ((short)local_164.left - (short)local_164.right) + (short)local_184;
  if ((short)local_198 < 0) {
    local_198._0_2_ = 0;
  }
  if ((short)local_178 < 0) {
    local_178._0_2_ = 0;
  }
  lpRect = &local_164;
  pHVar10 = GetParent(pHVar10);
  GetClientRect(pHVar10,lpRect);
  iVar11 = GetSystemMetrics(0x20);
  iVar12 = GetSystemMetrics(0x21);
  iVar5 = **(int **)(dwNewLong + 0x41);
  *(short *)(iVar5 + 8) = -(short)iVar12;
  *(short *)(iVar5 + 10) = -(short)iVar11;
  *(short *)(iVar5 + 0xc) = ((short)local_164.bottom - (short)local_198) - (short)local_164.top;
  *(short *)(iVar5 + 0xe) = ((short)local_164.right - (short)local_178) - (short)local_164.left;
  if ((param_4 == (byte *)0x0) || (*param_4 == 0)) {
    puVar13 = FUN_0040ac10(1);
    *(undefined4 **)(dwNewLong + 0x43) = puVar13;
    if (puVar13 != (undefined4 *)0x0) {
      *(undefined1 *)*puVar13 = 0;
    }
  }
  else {
    puVar13 = FUN_0040ac10(*param_4 + 1);
    *(undefined4 **)(dwNewLong + 0x43) = puVar13;
    if (puVar13 != (undefined4 *)0x0) {
      FUN_0044be90(param_4,(byte *)*puVar13);
    }
  }
  dwNewLong[0x45] = 0;
  dwNewLong[0x46] = 0;
  dwNewLong[0x47] = 0;
  dwNewLong[0x4a] = 0;
  dwNewLong[0x4b] = 0;
  *(undefined4 *)(dwNewLong + 0x4c) = param_9;
  DAT_005196e0 = 0;
  DAT_005196e4 = (ushort *)0x0;
  if (local_18c == 0) {
    if ((bStack_19a & 8) != 0) {
      FUN_0045e9d0(param_1);
    }
  }
  else {
    FUN_00473c50();
  }
  if ((DAT_005145bc == 3) && (0x40 < local_190)) {
    uVar15 = GetWindowLongA(param_1,-0x10);
    if ((bStack_19a & 9) != 0) {
      SetWindowLongA(param_1,-0x10,uVar15 & 0xfff6ffff | CONCAT12(bStack_19a,uStack_19c) & 0x90000);
      SetWindowPos(param_1,(HWND)0x0,0,0,0,0,0x37);
    }
  }
  *(undefined4 *)(dwNewLong + 0x48) = *DAT_00514354;
  *DAT_00514354 = dwNewLong;
  DAT_0050f474 = 0;
  if (param_7 == -1) {
    if ((param_5 != 0) && (FUN_0044a950((int)dwNewLong,1,(uint)!bVar1,1), !bVar1)) {
      FUN_0044aac0(local_17c,(int)dwNewLong,(uint)((bStack_199 & 0x80) == 0));
    }
  }
  else {
    FUN_00494860((int)dwNewLong,param_7);
    if (param_5 != 0) {
      FUN_0044a950((int)dwNewLong,1,1,1);
    }
  }
  FUN_0044caa0();
  FUN_00401750(local_180);
  FUN_00446930();
  if ((param_5 != 0) && ((*(byte *)(**(int **)(dwNewLong + 0x41) + 0x16) & 4) != 0)) {
    SetFocus(param_1);
  }
  DAT_00519668 = 0;
  return dwNewLong;
}


