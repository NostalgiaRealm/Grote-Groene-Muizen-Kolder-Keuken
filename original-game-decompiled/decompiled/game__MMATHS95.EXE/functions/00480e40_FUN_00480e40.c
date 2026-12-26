
/* ==== FUN_00480e40 @ 00480e40 ==== 
 * signature: undefined __stdcall FUN_00480e40(HBITMAP param_1, HDC param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, DWORD param_7)
 * body: 00480e40-00480fb1
 */

void FUN_00480e40(HBITMAP param_1,HDC param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,DWORD param_7)

{
  LPVOID lpvBits;
  bool bVar1;
  int iVar2;
  HGLOBAL hMem;
  LPBITMAPINFO lpbmi;
  undefined1 local_18 [4];
  int local_14;
  UINT local_10;
  
  if ((DAT_005187e8 != 0) || (bVar1 = false, 0x100 < DAT_00513980)) {
    bVar1 = true;
  }
  hMem = (HGLOBAL)0x0;
  lpbmi = (LPBITMAPINFO)0x0;
  iVar2 = GetObjectA(param_1,0x18,local_18);
  if (iVar2 != 0) {
    iVar2 = 0x28;
    if (!bVar1) {
      iVar2 = 0x428;
    }
    hMem = FUN_00412910(2,(local_14 * 3 + 3U & 0xfffffffc) * local_10 + iVar2);
    if (hMem != (HGLOBAL)0x0) {
      lpbmi = GlobalLock(hMem);
      if (lpbmi == (LPBITMAPINFO)0x0) goto LAB_00480f9e;
      (lpbmi->bmiHeader).biSize = 0x28;
      (lpbmi->bmiHeader).biWidth = local_14;
      (lpbmi->bmiHeader).biHeight = local_10;
      (lpbmi->bmiHeader).biPlanes = 1;
      (lpbmi->bmiHeader).biBitCount = (-(ushort)!bVar1 & 0xfff0) + 0x18;
      (lpbmi->bmiHeader).biCompression = 0;
      (lpbmi->bmiHeader).biSizeImage = 0;
      lpvBits = (LPVOID)((int)&(((tagBITMAPINFO *)(lpbmi->bmiColors + -10))->bmiHeader).biSize +
                        iVar2);
      (lpbmi->bmiHeader).biXPelsPerMeter = 0xaf0;
      (lpbmi->bmiHeader).biYPelsPerMeter = 0xaf0;
      (lpbmi->bmiHeader).biClrUsed = -(uint)!bVar1 & 0x100;
      (lpbmi->bmiHeader).biClrImportant = 0;
      iVar2 = GetDIBits(param_2,param_1,0,local_10,lpvBits,lpbmi,0);
      if (iVar2 != 0) {
        StretchDIBits(DAT_00518878,(int)param_5._2_2_,(int)(short)param_5,
                      (int)param_6._2_2_ - (int)param_5._2_2_,
                      (int)(short)param_6 - (int)(short)param_5,0,0,
                      (int)param_4._2_2_ - (int)param_3._2_2_,
                      (int)(short)param_4 - (int)(short)param_3,lpvBits,lpbmi,0,param_7);
      }
    }
  }
  if (lpbmi != (LPBITMAPINFO)0x0) {
    GlobalUnlock(hMem);
  }
LAB_00480f9e:
  if (hMem != (HGLOBAL)0x0) {
    FUN_0041f1b0(hMem);
  }
  return;
}


