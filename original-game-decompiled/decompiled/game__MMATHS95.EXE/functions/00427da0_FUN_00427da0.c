
/* ==== FUN_00427da0 @ 00427da0 ==== 
 * signature: HDC __stdcall FUN_00427da0(undefined4 param_1, undefined4 param_2, undefined1 param_3, undefined4 * param_4, undefined4 * param_5, undefined4 * param_6)
 * body: 00427da0-00427f2b
 */

HDC FUN_00427da0(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 *param_6)

{
  BITMAPINFO *lpbmi;
  uint uVar1;
  uint *puVar2;
  HBITMAP h;
  HGDIOBJ h_00;
  HDC hdc;
  undefined2 uStack_c;
  undefined4 *local_4;
  
  h = (HBITMAP)0x0;
  h_00 = (HGDIOBJ)0x0;
  hdc = (HDC)0x0;
  uVar1 = FUN_00402160(CONCAT22(uStack_c,param_2._2_2_ - param_1._2_2_),1);
  uVar1 = (uVar1 & 0xffff) * (int)(short)((short)param_2 - (short)param_1);
  puVar2 = FUN_0040ac10(0x30);
  if (puVar2 == (uint *)0x0) {
LAB_00427ec9:
    if ((h != (HBITMAP)0x0) && (hdc != (HDC)0x0)) goto LAB_00427ef9;
  }
  else {
    lpbmi = (BITMAPINFO *)*puVar2;
    (lpbmi->bmiHeader).biSize = 0x28;
    (lpbmi->bmiHeader).biWidth = (int)(short)(param_2._2_2_ - param_1._2_2_);
    (lpbmi->bmiHeader).biHeight = (int)(short)((short)param_2 - (short)param_1);
    (lpbmi->bmiHeader).biPlanes = 1;
    (lpbmi->bmiHeader).biBitCount = 1;
    (lpbmi->bmiHeader).biCompression = 0;
    (lpbmi->bmiHeader).biSizeImage = uVar1;
    (lpbmi->bmiHeader).biXPelsPerMeter = 0xaf0;
    (lpbmi->bmiHeader).biYPelsPerMeter = 0xaf0;
    (lpbmi->bmiHeader).biClrUsed = 2;
    (lpbmi->bmiHeader).biClrImportant = 0;
    lpbmi->bmiColors[0].rgbRed = '\0';
    lpbmi->bmiColors[0].rgbGreen = '\0';
    lpbmi->bmiColors[0].rgbBlue = '\0';
    *(undefined1 *)((int)&lpbmi[1].bmiHeader.biSize + 2) = 0xff;
    *(undefined1 *)((int)&lpbmi[1].bmiHeader.biSize + 1) = 0xff;
    *(undefined1 *)&lpbmi[1].bmiHeader.biSize = 0xff;
    h = CreateDIBSection(DAT_005193e4,lpbmi,0,&local_4,(HANDLE)0x0,0);
    if (h != (HBITMAP)0x0) {
      hdc = CreateCompatibleDC(DAT_005193e4);
      if (hdc != (HDC)0x0) {
        h_00 = SelectObject(hdc,h);
        if (h_00 != (HGDIOBJ)0x0) {
          FUN_00427d40(local_4,param_3,uVar1);
          SetTextAlign(hdc,0x18);
          FUN_00416ed0(hdc,(int)param_1._2_2_,(int)(short)param_1);
          SetTextColor(hdc,0xffffff);
          SetBkColor(hdc,0);
        }
      }
      goto LAB_00427ec9;
    }
  }
  if (h_00 != (HGDIOBJ)0x0) {
    SelectObject(hdc,h_00);
  }
  h_00 = (HGDIOBJ)0x0;
  if (h != (HBITMAP)0x0) {
    DeleteObject(h);
  }
  h = (HBITMAP)0x0;
  if (hdc != (HDC)0x0) {
    DeleteDC(hdc);
  }
  hdc = (HDC)0x0;
LAB_00427ef9:
  if (puVar2 != (uint *)0x0) {
    FUN_0040b0f0(puVar2);
  }
  *param_4 = 0;
  *param_5 = h;
  *param_6 = h_00;
  return hdc;
}


