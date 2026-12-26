
/* ==== _MainWndProc@16 @ 00402283 ==== 
 * signature: UINT __stdcall _MainWndProc@16(HWND param_1, UINT param_2, HWND param_3, LPARAM param_4)
 * body: 00402283-004024c7
 */

UINT _MainWndProc_16(HWND param_1,UINT param_2,HWND param_3,LPARAM param_4)

{
  byte *pbVar1;
  UINT UVar2;
  uint uVar3;
  int iVar4;
  HBRUSH h;
  HGDIOBJ h_00;
  HDC pHVar5;
  HPALETTE hPal;
  COLORREF color;
  tagPAINTSTRUCT local_7c;
  tagRECT local_3c;
  byte local_2c [4];
  byte local_28;
  byte local_24;
  int local_1c;
  int local_14;
  undefined4 local_10;
  uint local_c;
  ushort local_6;
  
                    /* 0x2283  2  _MainWndProc@16 */
  if (param_2 == 2) {
    PostQuitMessage(0);
  }
  else if (param_2 == 0xf) {
    pHVar5 = BeginPaint(param_1,&local_7c);
    GetClientRect(param_1,&local_3c);
    if (DAT_00410e90 != (HPALETTE)0x0) {
      SelectPalette(pHVar5,DAT_00410e90,0);
      RealizePalette(pHVar5);
    }
    local_14 = -1;
    local_c = 0;
    do {
      local_1c = local_14;
      local_6 = 0;
      local_14 = (int)((local_c + 1) * local_3c.bottom) / 0x60;
      do {
        uVar3 = (uint)local_6;
        local_10 = 0x5f;
        pbVar1 = local_2c + uVar3 * 4;
        iVar4 = (int)(*(int *)(&DAT_004111bc + uVar3 * 4) * local_c) / 0x5f +
                *(int *)(&DAT_004111b0 + uVar3 * 4);
        *(int *)pbVar1 = iVar4;
        if (iVar4 < 0) {
          pbVar1[0] = 0;
          pbVar1[1] = 0;
          pbVar1[2] = 0;
          pbVar1[3] = 0;
        }
        if (0xff < *(int *)pbVar1) {
          pbVar1[0] = 0xff;
          pbVar1[1] = 0;
          pbVar1[2] = 0;
          pbVar1[3] = 0;
        }
        local_6 = local_6 + 1;
      } while (local_6 < 3);
      if (DAT_00410e90 == (HPALETTE)0x0) {
        color = (uint)local_28 << 8 | (uint)local_24 << 0x10 | (uint)local_2c[0];
      }
      else {
        color = local_c & 0xffff | 0x1000000;
      }
      local_c = local_c + 1;
      h = CreateSolidBrush(color);
      h_00 = SelectObject(pHVar5,h);
      PatBlt(pHVar5,0,local_1c,local_3c.right,local_14 - local_1c,0xf00021);
      SelectObject(pHVar5,h_00);
      DeleteObject(h);
    } while ((int)local_c < 0x60);
    EndPaint(param_1,&local_7c);
  }
  else {
    if (param_2 == 0x14) {
      return 1;
    }
    if (param_2 == 0x112) {
      UVar2 = DefWindowProcA(param_1,0x112,(WPARAM)param_3,param_4);
      return UVar2;
    }
    if (param_2 != 0x113) {
      if (param_2 != 0x30f) {
        if (param_2 != 0x311) {
          UVar2 = DefWindowProcA(param_1,param_2,(WPARAM)param_3,param_4);
          return UVar2;
        }
        if (param_3 == param_1) {
          return 0;
        }
      }
      if (DAT_00410e90 != (HPALETTE)0x0) {
        pHVar5 = GetDC(param_1);
        hPal = SelectPalette(pHVar5,DAT_00410e90,0);
        UVar2 = RealizePalette(pHVar5);
        if (UVar2 != 0) {
          InvalidateRect(param_1,(RECT *)0x0,1);
        }
        SelectPalette(pHVar5,hPal,1);
        RealizePalette(pHVar5);
        ReleaseDC(param_1,pHVar5);
        return UVar2;
      }
      return 0;
    }
    DAT_00411188 = 0;
  }
  return 0;
}


