
/* ==== _SmackBufferOpen@24 @ 100012a0 ==== 
 * signature: uint * __stdcall _SmackBufferOpen@24(HWND param_1, short param_2, ushort param_3, ushort param_4, ushort param_5, ushort param_6)
 * body: 100012a0-100019fc
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * _SmackBufferOpen_24(HWND param_1,short param_2,ushort param_3,ushort param_4,ushort param_5,
                          ushort param_6)

{
  uint *puVar1;
  byte bVar2;
  LOGPALETTE *pLVar3;
  bool bVar4;
  DWORD DVar5;
  HDC pHVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  BYTE *pBVar10;
  HPALETTE pHVar11;
  UINT UVar12;
  uint *puVar13;
  undefined4 *puVar14;
  HINSTANCE hInstance;
  HWND pHVar15;
  HDC pHVar16;
  HGDIOBJ pvVar17;
  ushort uVar18;
  PALETTEENTRY *pPVar19;
  uint *puVar20;
  BOOL bForceBkgd;
  LPVOID lpParam;
  byte local_40d;
  LOGPALETTE local_404 [128];
  
                    /* 0x12a0  15  _SmackBufferOpen@24 */
  if (DAT_10017028 == 0) {
    DVar5 = GetVersion();
    DAT_10018da4 = (-(uint)((byte)DVar5 < 4) & 0x10000) + 0xa0000;
    pHVar6 = GetDC((HWND)0x0);
    iVar7 = GetDeviceCaps(pHVar6,0xc);
    iVar8 = GetDeviceCaps(pHVar6,0xe);
    DAT_10017028 = iVar7 * iVar8;
    if (0x18 < DAT_10017028) {
      DAT_10017028 = 0x18;
    }
    DAT_10017028 = 1 << ((byte)DAT_10017028 & 0x1f);
    DAT_100191e0 = 0x100;
    if (DAT_10017028 < 0x100) {
      DAT_100191e0 = (ushort)DAT_10017028;
    }
    if (DAT_10017028 == 0x100) {
      iVar7 = GetDeviceCaps(pHVar6,0x18);
      DAT_10018d98 = (ushort)(iVar7 / 2);
    }
    else {
      DAT_10018d98 = 0;
    }
    uVar9 = 0;
    puVar14 = &DAT_10018db8;
    for (iVar7 = 0x10a; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar14 = 0;
      puVar14 = puVar14 + 1;
    }
    do {
      (&DAT_10018de0)[uVar9] = (short)uVar9;
      uVar9 = uVar9 + 1;
    } while (uVar9 < 0x100);
    local_404[0].palVersion = 0x300;
    local_404[0].palNumEntries = 0x100;
    pPVar19 = local_404[0].palPalEntry;
    for (iVar7 = 0x100; iVar7 != 0; iVar7 = iVar7 + -1) {
      pPVar19->peRed = '\0';
      pPVar19->peGreen = '\0';
      pPVar19->peBlue = '\0';
      pPVar19->peFlags = '\0';
      pPVar19 = pPVar19 + 1;
    }
    pBVar10 = &local_404[0].palPalEntry[0].peFlags;
    do {
      *pBVar10 = '\x04';
      pBVar10 = pBVar10 + 4;
    } while (pBVar10 < &stack0x00000003);
    bForceBkgd = 1;
    pHVar11 = CreatePalette(local_404);
    pHVar11 = SelectPalette(pHVar6,pHVar11,bForceBkgd);
    RealizePalette(pHVar6);
    pHVar11 = SelectPalette(pHVar6,pHVar11,1);
    DeleteObject(pHVar11);
    ReleaseDC((HWND)0x0,pHVar6);
  }
  pHVar6 = GetDC((HWND)0x0);
  UVar12 = GetSystemPaletteUse(pHVar6);
  if (UVar12 == 2) {
    DAT_10018da8 = 1;
  }
  else {
    DAT_10018da8 = DAT_10018d98;
  }
  ReleaseDC((HWND)0x0,pHVar6);
  if (param_5 == 0) {
    param_5 = param_3;
  }
  uVar9 = (uint)param_4;
  if (param_6 == 0) {
    param_6 = param_4;
  }
  if ((param_5 == param_3) && (param_6 == param_4)) {
    local_40d = 0;
  }
  else {
    local_40d = 1;
  }
  if ((((uint)param_5 << 2) % (uint)param_3 == 0) && (((uint)param_6 << 2) % (uint)param_4 == 0)) {
    bVar2 = 0;
  }
  else {
    bVar2 = 1;
  }
  if (param_2 == 0) {
    uVar18 = 6;
  }
  else {
    uVar18 = param_2 + 1;
  }
  do {
    uVar18 = uVar18 - 1;
    switch(uVar18) {
    case 1:
      if ((param_3 < 0x141) && (param_4 < 0xf1)) {
joined_r0x10001504:
        if ((local_40d == 0) && (bVar4 = FUN_10001b40(), bVar4)) goto switchD_100014d1_caseD_4;
      }
      break;
    case 2:
    case 3:
      if ((param_3 < 0x141) && (param_4 < 0xc9)) goto joined_r0x10001504;
      break;
    case 4:
switchD_100014d1_caseD_4:
      puVar13 = (uint *)radmalloc(0x478);
      if (puVar13 == (uint *)0x0) {
        return (uint *)0x0;
      }
      puVar20 = puVar13;
      for (iVar7 = 0x11e; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar20 = 0;
        puVar20 = puVar20 + 1;
      }
      puVar13[2] = (uint)uVar18;
      puVar13[4] = (uint)param_3;
      puVar13[5] = (uint)param_4;
      puVar13[6] = puVar13[4] + 3 & 0xfffffffc;
      puVar13[10] = DAT_10017028;
      puVar13[8] = (uint)param_5;
      puVar13[9] = (uint)param_6;
      puVar13[7] = (uint)local_40d;
      puVar13[0x10f] = 6;
      switch((uint)uVar18) {
      case 1:
        puVar13[0xb] = 0x100;
        puVar13[0xd] = 0;
        puVar13[0xe] = 0x100;
        puVar13[1] = 1;
        puVar13[3] = 1;
        if (param_4 < 0xc9) {
          puVar13[5] = 0xcc;
          uVar9 = 0xcc;
        }
        break;
      case 2:
        puVar13[0xb] = 0x100;
        puVar13[0xd] = 0;
        puVar13[0xe] = 0x100;
        puVar13[1] = 1;
        puVar13[3] = 1;
        break;
      case 3:
        puVar13[0xb] = 0x100;
        puVar13[0xd] = 0;
        puVar13[0xe] = 0x100;
        puVar13[1] = 2;
        puVar13[3] = 1;
        puVar13[4] = 0x140;
        puVar13[5] = 200;
        puVar13[0x112] = DAT_10018da4;
        puVar14 = (undefined4 *)radmalloc(64000);
        puVar13[0x113] = (uint)puVar14;
        for (iVar7 = 16000; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
        }
        goto switchD_100015c4_default;
      case 4:
        puVar13[0xb] = (uint)DAT_100191e0;
        puVar13[0xd] = (uint)DAT_10018da8;
        puVar13[0xe] = (uint)(ushort)(DAT_100191e0 - DAT_10018da8);
        puVar13[1] = 1;
        break;
      case 5:
        puVar13[0xb] = (uint)DAT_100191e0;
        puVar13[0xd] = (uint)DAT_10018da8;
        puVar13[0xe] = (uint)(ushort)(DAT_100191e0 - DAT_10018da8);
        puVar13[1] = (uint)bVar2;
        if (DAT_10018dac == 0) {
          (*DAT_10018d90)(&DAT_10018db8);
        }
        else {
          _DAT_10018dc4 = 1;
          DAT_10018dc0 = 1;
          DAT_10018db8 = 0x28;
          _DAT_10018dc8 = 0;
          _DAT_10018dc6 = 8;
        }
        *puVar13 = (uint)(-1 < DAT_10018dc0);
        DAT_10018dbc = puVar13[6];
        DAT_10018dc0 = DAT_10018dc0 * (uint)param_4;
        if (DAT_10018dac == 0) {
          uVar9 = (*DAT_10018da0)();
          puVar13[0x117] = uVar9;
        }
        else {
          pHVar6 = GetDC((HWND)0x0);
          pHVar16 = CreateCompatibleDC(pHVar6);
          puVar13[0x117] = (uint)pHVar16;
          ReleaseDC((HWND)0x0,pHVar6);
        }
        puVar20 = puVar13 + 0x117;
        uVar9 = *puVar20;
        if (uVar9 == 0) {
          radfree((int)puVar13);
          return (uint *)0x0;
        }
        puVar1 = puVar13 + 0x112;
        if (DAT_10018dac == 0) {
          uVar9 = (*DAT_10018d94)(uVar9,&DAT_10018db8,puVar1);
        }
        else {
          uVar9 = (*DAT_10018d9c)(uVar9,&DAT_10018db8,1,puVar1,0,0);
        }
        puVar13[0x114] = uVar9;
        pvVar17 = (HGDIOBJ)puVar13[0x114];
        if ((pvVar17 == (HGDIOBJ)0x0) || (*puVar1 == 0)) {
          DeleteDC((HDC)*puVar20);
          radfree((int)puVar13);
          return (uint *)0x0;
        }
        pvVar17 = SelectObject((HDC)*puVar20,pvVar17);
        puVar13[0x115] = (uint)pvVar17;
      default:
        goto switchD_100015c4_default;
      }
      *puVar13 = 1;
      uVar9 = radmalloc(uVar9 * puVar13[6]);
      puVar13[0x112] = uVar9;
      if (uVar9 == 0) {
        radfree((int)puVar13);
        return (uint *)0x0;
      }
switchD_100015c4_default:
      puVar13[0xc] = (uint)(ushort)((short)puVar13[0xe] - (short)puVar13[0xd]);
      if (puVar13[1] != 2) {
        _SmackBufferClear_8((int)puVar13,0);
      }
      if (puVar13[10] < 0x101) {
        pHVar6 = GetDC((HWND)0x0);
        GetSystemPaletteEntries(pHVar6,0,(uint)(ushort)puVar13[0xb],local_404[0].palPalEntry);
        ReleaseDC((HWND)0x0,pHVar6);
        uVar9 = 0;
        if (puVar13[0xb] != 0) {
          pBVar10 = (BYTE *)((int)puVar13 + 0x3e);
          pLVar3 = local_404;
          do {
            uVar9 = uVar9 + 1;
            *pBVar10 = pLVar3->palPalEntry[0].peRed;
            pBVar10[-1] = pLVar3->palPalEntry[0].peGreen;
            pBVar10[-2] = pLVar3->palPalEntry[0].peBlue;
            pBVar10[1] = '\0';
            pBVar10 = pBVar10 + 4;
            pLVar3 = (LOGPALETTE *)pLVar3->palPalEntry;
          } while (uVar9 < puVar13[0xb]);
        }
      }
      puVar13[0x119] = (uint)param_1;
      if (puVar13[3] != 0) {
        lpParam = (LPVOID)0x0;
        hInstance = (HINSTANCE)GetWindowLongA(param_1,-6);
        pHVar15 = CreateWindowExA(0,s_DisplayDibWindow_100170fc,&DAT_100170f8,0x80000000,0,0,0x20,
                                  0x20,param_1,(HMENU)0x0,hInstance,lpParam);
        puVar13[0x11c] = (uint)pHVar15;
        if (pHVar15 == (HWND)0x0) {
          if (puVar13[1] == 1) {
            uVar9 = puVar13[0x112];
          }
          else {
            uVar9 = puVar13[0x113];
          }
          radfree(uVar9);
          radfree((int)puVar13);
          return (uint *)0x0;
        }
        DAT_10019820 = puVar13;
        uVar9 = SetWindowLongA((HWND)puVar13[0x11c],-4,0x10001160);
        puVar13[0x11b] = uVar9;
        uVar9 = SetWindowLongA((HWND)puVar13[0x119],-4,0x10001100);
        puVar13[0x11a] = uVar9;
        FUN_10001ba0((int)puVar13);
        _CopyData_20((HWND)puVar13[0x11c],0,
                     ((-(uint)(puVar13[2] == 1) & 4) + 1 | 0xffff8ad0) * 0x10000 + 0x400,0x428,
                     &DAT_10018db8);
        ShowWindow((HWND)puVar13[0x119],6);
        UVar12 = 0x40;
        iVar7 = GetSystemMetrics(1);
        iVar8 = GetSystemMetrics(0);
        SetWindowPos((HWND)puVar13[0x11c],(HWND)0xffffffff,0,0,iVar8,iVar7,UVar12);
        return puVar13;
      }
      return puVar13;
    case 5:
      if (DAT_10017020 == 0) {
        FUN_10001a30();
      }
      if ((DAT_10018dac != 0) || (0x1f < DAT_10017020)) goto switchD_100014d1_caseD_4;
    }
    if (param_2 != 0) {
      return (uint *)0x0;
    }
  } while( true );
}


