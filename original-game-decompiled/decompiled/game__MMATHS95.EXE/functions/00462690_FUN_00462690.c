
/* ==== FUN_00462690 @ 00462690 ==== 
 * signature: undefined __stdcall FUN_00462690(HDC param_1)
 * body: 00462690-0046281a
 */

void FUN_00462690(HDC param_1)

{
  uint uVar1;
  BITMAPINFO *lpbmi;
  int iVar2;
  uint uVar3;
  HDC hdc;
  BITMAPINFO *pBVar4;
  BITMAPINFO *local_10;
  HGLOBAL local_c;
  HBITMAP local_8;
  HGDIOBJ local_4;
  
  uVar3 = 0;
  hdc = (HDC)0x0;
  local_10 = (BITMAPINFO *)0x0;
  local_8 = (HBITMAP)0x0;
  DAT_00513798 = 1;
  local_4 = (HGDIOBJ)0x0;
  local_c = FUN_00412910(2,0x30);
  if (local_c != (HGLOBAL)0x0) {
    lpbmi = GlobalLock(local_c);
    (lpbmi->bmiHeader).biSize = 0x28;
    (lpbmi->bmiHeader).biWidth = 0x20;
    (lpbmi->bmiHeader).biHeight = 0x20;
    (lpbmi->bmiHeader).biPlanes = 1;
    (lpbmi->bmiHeader).biBitCount = 8;
    (lpbmi->bmiHeader).biCompression = 0;
    (lpbmi->bmiHeader).biXPelsPerMeter = 0xaf0;
    (lpbmi->bmiHeader).biYPelsPerMeter = 0xaf0;
    (lpbmi->bmiHeader).biSizeImage = 0x400;
    (lpbmi->bmiHeader).biClrUsed = 2;
    lpbmi->bmiColors[0].rgbBlue = '\0';
    lpbmi->bmiColors[0].rgbRed = '\0';
    lpbmi->bmiColors[0].rgbGreen = '\0';
    *(undefined1 *)&lpbmi[1].bmiHeader.biSize = 0xff;
    *(undefined1 *)((int)&lpbmi[1].bmiHeader.biSize + 2) = 0xff;
    *(undefined1 *)((int)&lpbmi[1].bmiHeader.biSize + 1) = 0xff;
    local_10 = lpbmi;
    local_8 = CreateDIBSection(param_1,lpbmi,0,&local_10,(HANDLE)0x0,0);
    if (((local_8 != (HBITMAP)0x0) && (hdc = CreateCompatibleDC(param_1), hdc != (HDC)0x0)) &&
       (local_4 = SelectObject(hdc,local_8), local_4 != (HGDIOBJ)0x0)) {
      pBVar4 = local_10;
      for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
        (pBVar4->bmiHeader).biSize = 0xffffffff;
        pBVar4 = (BITMAPINFO *)&(pBVar4->bmiHeader).biWidth;
      }
      SetBkColor(hdc,0xffffff);
      SetTextColor(hdc,0);
      TextOutA(hdc,0,0,&DAT_00519318,1);
      DAT_00513798 = 0;
      uVar1 = (lpbmi->bmiHeader).biSizeImage;
      if (uVar1 != 0) {
        do {
          if (*(char *)((int)&(((BITMAPINFO *)(local_10->bmiColors + -10))->bmiHeader).biSize +
                       uVar3) != -1) {
            DAT_00513798 = 1;
            break;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar1);
      }
    }
  }
  if (local_4 != (HGDIOBJ)0x0) {
    SelectObject(hdc,local_4);
  }
  if (local_8 != (HBITMAP)0x0) {
    DeleteObject(local_8);
  }
  if (hdc != (HDC)0x0) {
    DeleteDC(hdc);
  }
  if (local_10 != (BITMAPINFO *)0x0) {
    GlobalUnlock(local_c);
  }
  if (local_c != (HGLOBAL)0x0) {
    FUN_0041f1b0(local_c);
  }
  return;
}


