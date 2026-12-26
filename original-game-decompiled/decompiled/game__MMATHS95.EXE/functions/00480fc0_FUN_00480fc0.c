
/* ==== FUN_00480fc0 @ 00480fc0 ==== 
 * signature: undefined __stdcall FUN_00480fc0(HDC param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6)
 * body: 00480fc0-00481315
 */

void FUN_00480fc0(HDC param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  HGDIOBJ pvVar1;
  HDC hdcSrc;
  HDC hdc;
  int cy;
  COLORREF CVar2;
  COLORREF CVar3;
  HRGN hrgn;
  int cx;
  HGDIOBJ local_34;
  HBITMAP local_30;
  HBITMAP local_28;
  HGDIOBJ local_24;
  tagRECT local_10;
  
  local_30 = (HBITMAP)0x0;
  local_28 = (HBITMAP)0x0;
  pvVar1 = *(HGDIOBJ *)(param_4 + 0x3c);
  hdcSrc = *(HDC *)(param_4 + 0x38);
  local_24 = (HGDIOBJ)0x0;
  hdc = FUN_0041ff00(param_1);
  if (hdc != (HDC)0x0) {
    local_34 = FUN_004100e0(hdcSrc,pvVar1);
    if (local_34 != (HGDIOBJ)0x0) {
      cy = (int)(short)((short)param_6 - (short)param_5);
      cx = (int)(short)(param_6._2_2_ - param_5._2_2_);
      local_30 = CreateCompatibleBitmap(*(HDC *)(param_4 + 0x34),cx,cy);
      if (local_30 != (HBITMAP)0x0) {
        local_24 = FUN_004100e0(hdc,local_30);
        if (local_24 != (HGDIOBJ)0x0) {
          BitBlt(hdc,0,0,cx,cy,hdcSrc,(int)param_5._2_2_,(int)(short)param_5,0xcc0020);
          local_28 = CreateBitmap(cx,cy,1,1,(void *)0x0);
          if (local_28 != (HBITMAP)0x0) {
            *(undefined4 *)(DAT_005193e0 + 0x122) = *(undefined4 *)(DAT_005193e0 + 0x11e);
            SetBkColor(param_1,*(COLORREF *)(DAT_005193e0 + 0x122));
            *(undefined4 *)(DAT_005193e0 + 0x11a) = *(undefined4 *)(DAT_005193e0 + 0x116);
            SetTextColor(param_1,*(COLORREF *)(DAT_005193e0 + 0x11a));
            CVar2 = SetBkColor(hdcSrc,*(COLORREF *)(DAT_005193e0 + 0x122));
            CVar3 = SetTextColor(hdcSrc,*(COLORREF *)(DAT_005193e0 + 0x11a));
            FUN_004100e0(hdc,local_28);
            BitBlt(hdc,0,0,cx,cy,hdcSrc,(int)param_5._2_2_,(int)(short)param_5,0xcc0020);
            FUN_004100e0(hdcSrc,local_34);
            if ((DAT_0050ebb4 == 0) && (DAT_0050ebbc == 0)) {
              FUN_00480d90(param_1);
            }
            GetClipBox(hdcSrc,&local_10);
            SelectClipRgn(hdcSrc,(HRGN)0x0);
            SetBkColor(hdcSrc,DAT_0050ebb4);
            SetTextColor(hdcSrc,DAT_0050ebbc);
            local_34 = FUN_004100e0(hdcSrc,local_30);
            if (local_34 != (HGDIOBJ)0x0) {
              BitBlt(hdcSrc,0,0,cx,cy,hdc,0,0,0x8800c6);
              FUN_004100e0(hdcSrc,local_34);
              local_34 = (HGDIOBJ)0x0;
              SetBkColor(hdcSrc,CVar2);
              SetTextColor(hdcSrc,CVar3);
              CVar2 = SetBkColor(param_1,DAT_0050ebbc);
              CVar3 = SetTextColor(param_1,DAT_0050ebb4);
              BitBlt(param_1,(int)param_2._2_2_,(int)(short)param_2,cx,cy,hdc,0,0,0x8800c6);
              SetBkColor(param_1,CVar2);
              SetTextColor(param_1,CVar3);
              FUN_004100e0(hdc,local_30);
              BitBlt(param_1,(int)param_2._2_2_,(int)(short)param_2,cx,cy,hdc,0,0,0xee0086);
              hrgn = CreateRectRgnIndirect(&local_10);
              SelectClipRgn(hdcSrc,hrgn);
              DeleteObject(hrgn);
            }
          }
        }
      }
    }
  }
  if (local_34 != (HGDIOBJ)0x0) {
    FUN_004100e0(hdcSrc,local_34);
  }
  if (local_24 != (HGDIOBJ)0x0) {
    FUN_004100e0(hdc,local_24);
  }
  if (local_30 != (HBITMAP)0x0) {
    DeleteObject(local_30);
  }
  if (local_28 != (HBITMAP)0x0) {
    DeleteObject(local_28);
  }
  if (hdc != (HDC)0x0) {
    DeleteDC(hdc);
  }
  return;
}


