
/* ==== _SmackBufferFromScreen@16 @ 10002bf0 ==== 
 * signature: undefined __stdcall _SmackBufferFromScreen@16(int param_1, HWND param_2, uint param_3, uint param_4)
 * body: 10002bf0-10002e04
 */

void _SmackBufferFromScreen_16(int param_1,HWND param_2,uint param_3,uint param_4)

{
  int iVar1;
  BOOL BVar2;
  HDC hdc;
  HPALETTE hPal;
  HDC hdc_00;
  HPALETTE hPal_00;
  HBITMAP hbm;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  tagPOINT local_414;
  HPALETTE local_40c;
  HGDIOBJ local_408;
  LOGPALETTE local_404 [128];
  
                    /* 0x2bf0  13  _SmackBufferFromScreen@16 */
  if (param_1 != 0) {
    if ((param_2 != (HWND)0x0) && (BVar2 = IsWindow(param_2), BVar2 != 0)) {
      local_414.x = param_3 & 0xffff;
      local_414.y = param_4 & 0xffff;
      ClientToScreen(param_2,&local_414);
      param_3 = local_414.x & 0xffff;
      param_4 = local_414.y & 0xffff;
    }
    hdc = GetDC((HWND)0x0);
    local_404[0].palVersion = 0x300;
    local_404[0].palNumEntries = (WORD)*(UINT *)(param_1 + 0x2c);
    GetSystemPaletteEntries(hdc,0,*(UINT *)(param_1 + 0x2c),local_404[0].palPalEntry);
    iVar4 = 0;
    iVar3 = *(int *)(param_1 + 0x2c);
    if (0 < iVar3) {
      iVar1 = *(int *)(param_1 + 0x34);
      do {
        if ((iVar4 < iVar1) || (*(int *)(param_1 + 0x38) <= iVar4)) {
          local_404[0].palPalEntry[iVar4].peFlags = '\0';
        }
        else {
          local_404[0].palPalEntry[iVar4].peFlags = '\x04';
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar3);
    }
    hPal = CreatePalette(local_404);
    local_40c = SelectPalette(hdc,hPal,0);
    RealizePalette(hdc);
    hdc_00 = CreateCompatibleDC(hdc);
    hPal_00 = SelectPalette(hdc_00,hPal,0);
    RealizePalette(hdc_00);
    hbm = CreateCompatibleBitmap(hdc,*(int *)(param_1 + 0x10),*(int *)(param_1 + 0x14));
    local_408 = SelectObject(hdc_00,hbm);
    BitBlt(hdc_00,0,0,*(int *)(param_1 + 0x10),*(int *)(param_1 + 0x14),hdc,param_3 & 0xffff,
           param_4 & 0xffff,0xcc0020);
    FUN_10001ba0(param_1);
    GetDIBits(hdc_00,hbm,0,*(UINT *)(param_1 + 0x14),*(LPVOID *)(param_1 + 0x448),
              (LPBITMAPINFO)&DAT_10018db8,0);
    SelectPalette(hdc_00,hPal_00,0);
    SelectPalette(hdc,local_40c,0);
    DeleteObject(hPal);
    SelectObject(hdc_00,local_408);
    DeleteDC(hdc_00);
    DeleteObject(hbm);
    ReleaseDC((HWND)0x0,hdc);
    puVar5 = (undefined4 *)&DAT_10018de0;
    puVar6 = (undefined4 *)(param_1 + 0x3c);
    for (iVar3 = 0x100; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    iVar3 = 0;
    do {
      (&DAT_10018de0)[iVar3] = (short)iVar3;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x100);
  }
  return;
}


