
/* ==== FUN_0041b450 @ 0041b450 ==== 
 * signature: undefined __stdcall FUN_0041b450(short param_1, short * param_2)
 * body: 0041b450-0041b824
 */

void FUN_0041b450(short param_1,short *param_2)

{
  byte *pbVar1;
  HDC hdc;
  HBITMAP hbm;
  HBRUSH hbr;
  int iVar2;
  HGLOBAL hMem;
  uint uVar3;
  code *pcVar4;
  LPBITMAPINFO local_40;
  HDC local_3c;
  LPVOID local_38;
  HGLOBAL local_34;
  HGDIOBJ local_30;
  HGDIOBJ local_2c;
  RECT local_28;
  undefined1 local_18 [24];
  
  if (DAT_005193a0 < param_1) {
    FUN_00463ae0(param_1 + 0x20);
  }
  if ((DAT_005193c8 == 0) || (DAT_00513798 != 0)) {
    if ((*DAT_005193e0 & 0x40) != 0) {
      ExtTextOutA(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x38),
                  (int)*(short *)(DAT_005193e0 + 0x36),0,(RECT *)0x0,DAT_00519398,(int)param_1,
                  DAT_0051939c);
      return;
    }
    TextOutA(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x38),(int)*(short *)(DAT_005193e0 + 0x36),
             DAT_00519398,(int)param_1);
  }
  else {
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = (int)param_2[3] - (int)param_2[1];
    local_28.bottom = (int)param_2[2] - (int)*param_2;
    local_3c = GetDC((HWND)0x0);
    if (local_3c != (HDC)0x0) {
      hdc = CreateCompatibleDC(local_3c);
      if (hdc != (HDC)0x0) {
        hbm = CreateBitmap(local_28.right,local_28.bottom,1,1,(void *)0x0);
        if (hbm != (HBITMAP)0x0) {
          local_30 = SelectObject(hdc,hbm);
          hbr = GetStockObject(0);
          FillRect(hdc,&local_28,hbr);
          SetBkColor(hdc,0xffffff);
          SetTextColor(hdc,0);
          local_2c = SelectObject(hdc,*(HGDIOBJ *)(DAT_005193e0 + 0x112));
          if ((*DAT_005193e0 & 0x40) == 0) {
            TextOutA(hdc,1,1,DAT_00519398,(int)param_1);
          }
          else {
            ExtTextOutA(hdc,1,1,2,(RECT *)0x0,DAT_00519398,(int)param_1,DAT_0051939c);
          }
          SelectObject(hdc,local_2c);
          SelectObject(hdc,local_30);
          iVar2 = GetObjectA(hbm,0x18,local_18);
          if ((iVar2 != 0) &&
             (iVar2 = FUN_00461290(hbm,(int)local_18,&local_34,&local_40), iVar2 != 0)) {
            local_40->bmiColors[0].rgbRed = '\0';
            local_40->bmiColors[0].rgbGreen = '\0';
            local_40->bmiColors[0].rgbBlue = '\0';
            *(undefined1 *)((int)&local_40[1].bmiHeader.biSize + 2) = 0xff;
            *(undefined1 *)((int)&local_40[1].bmiHeader.biSize + 1) = 0xff;
            *(undefined1 *)&local_40[1].bmiHeader.biSize = 0xff;
            GetDIBits(hdc,hbm,0,local_28.bottom,(LPVOID)0x0,local_40,0);
            hMem = FUN_00412910(2,(local_40->bmiHeader).biSizeImage);
            pcVar4 = GlobalUnlock_exref;
            if (hMem != (HGLOBAL)0x0) {
              local_38 = GlobalLock(hMem);
              iVar2 = GetDIBits(hdc,hbm,0,local_28.bottom,local_38,local_40,0);
              if (iVar2 != 0) {
                FUN_0048d8e0((int *)&local_2c,&local_30);
                if (local_2c != (HGDIOBJ)0x0) {
                  StretchDIBits(DAT_005193e4,(int)param_2[1],(int)*param_2,local_28.right,
                                local_28.bottom,0,0,local_28.right,local_28.bottom,local_38,local_40
                                ,0,(DWORD)local_2c);
                }
                if (local_30 != (HGDIOBJ)0x0) {
                  uVar3 = *(uint *)(DAT_005193e0 + 0x116);
                  if (((uVar3 & 0x10ff0000) == 0x10ff0000) || ((uVar3 & 0x1000000) != 0)) {
                    pbVar1 = (byte *)(DAT_00518960 + 4 + (uVar3 & 0xff) * 4);
                    uVar3 = (uint)pbVar1[1] << 8 | (uint)pbVar1[2] << 0x10 | (uint)*pbVar1;
                  }
                  local_40->bmiColors[0].rgbRed = (BYTE)uVar3;
                  local_40->bmiColors[0].rgbGreen = (BYTE)(uVar3 >> 8);
                  local_40->bmiColors[0].rgbBlue = (BYTE)(uVar3 >> 0x10);
                  StretchDIBits(DAT_005193e4,(int)param_2[1],(int)*param_2,local_28.right,
                                local_28.bottom,0,0,local_28.right,local_28.bottom,local_38,local_40
                                ,0,(DWORD)local_30);
                }
              }
              pcVar4 = GlobalUnlock_exref;
              GlobalUnlock(hMem);
              FUN_0041f1b0(hMem);
            }
            (*pcVar4)(local_34);
            FUN_0041f1b0(local_34);
          }
        }
        DeleteDC(hdc);
      }
      ReleaseDC((HWND)0x0,local_3c);
      return;
    }
  }
  return;
}


