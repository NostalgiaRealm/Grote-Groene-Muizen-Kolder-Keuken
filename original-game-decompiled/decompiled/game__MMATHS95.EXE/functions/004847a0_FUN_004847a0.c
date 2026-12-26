
/* ==== FUN_004847a0 @ 004847a0 ==== 
 * signature: HBITMAP __stdcall FUN_004847a0(int param_1, ushort param_2, int param_3, short param_4)
 * body: 004847a0-00484aee
 */

HBITMAP FUN_004847a0(int param_1,ushort param_2,int param_3,short param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  HDC hdc;
  ushort uVar4;
  LPBITMAPINFO ptVar5;
  LPBITMAPINFO ptVar6;
  HBITMAP hbm;
  bool bVar7;
  bool bVar8;
  int local_c;
  undefined *local_8;
  undefined4 local_4;
  
  local_c = DAT_005187dc;
  if (param_1 == 0) {
    bVar7 = true;
    FUN_00401dc0(*DAT_005193fc,&DAT_0051892c,&local_4);
    piVar2 = (int *)0x0;
    uVar4 = (DAT_0051892c->bmiHeader).biBitCount;
  }
  else {
    FUN_00401dc0(param_1,&DAT_0051892c,&local_4);
    uVar4 = *(ushort *)(param_1 + 0x20);
    piVar2 = *(int **)(param_1 + 0x2a);
    bVar7 = (*(ushort *)(param_1 + 0x32) & 0x200) != 0;
  }
  if (((DAT_005188fc == 0) || (DAT_00513850 != 0)) || ((DAT_00513788 != 4 && (DAT_00513788 != 8))))
  {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((bVar1) &&
     ((8 < uVar4 ||
      (((piVar2 != (int *)0x0 && (*(short *)(*piVar2 + 6) == 0xff)) &&
       (*(short *)(*piVar2 + 10) == 0)))))) {
    param_4 = 0x100;
    bVar7 = true;
  }
  bVar8 = false;
  if ((bVar7) || (piVar2 == (int *)0x0)) {
    DAT_00518930 = 1;
    if (bVar1) {
      ptVar5 = DAT_0051892c;
      ptVar6 = DAT_00518948;
      for (iVar3 = 10; DAT_0051892c = DAT_00518948, iVar3 != 0; iVar3 = iVar3 + -1) {
        (ptVar6->bmiHeader).biSize = (ptVar5->bmiHeader).biSize;
        ptVar5 = (LPBITMAPINFO)&(ptVar5->bmiHeader).biWidth;
        ptVar6 = (LPBITMAPINFO)&(ptVar6->bmiHeader).biWidth;
      }
    }
    else if (param_3 == 0) {
      ptVar5 = DAT_0051892c;
      ptVar6 = DAT_00518938;
      for (iVar3 = 10; DAT_0051892c = DAT_00518938, iVar3 != 0; iVar3 = iVar3 + -1) {
        (ptVar6->bmiHeader).biSize = (ptVar5->bmiHeader).biSize;
        ptVar5 = (LPBITMAPINFO)&(ptVar5->bmiHeader).biWidth;
        ptVar6 = (LPBITMAPINFO)&(ptVar6->bmiHeader).biWidth;
      }
    }
    else {
      ptVar5 = DAT_0051892c;
      ptVar6 = DAT_00518940;
      for (iVar3 = 10; DAT_0051892c = DAT_00518940, iVar3 != 0; iVar3 = iVar3 + -1) {
        (ptVar6->bmiHeader).biSize = (ptVar5->bmiHeader).biSize;
        ptVar5 = (LPBITMAPINFO)&(ptVar5->bmiHeader).biWidth;
        ptVar6 = (LPBITMAPINFO)&(ptVar6->bmiHeader).biWidth;
      }
    }
  }
  else {
    DAT_00518930 = 0;
    if (uVar4 < 9) {
      if ((param_1 != 0) && ((param_2 & 1) == 0)) {
        FUN_0041e540(param_1,0);
      }
      if (uVar4 == 1) {
        iVar3._0_1_ = DAT_0051892c->bmiColors[0].rgbBlue;
        iVar3._1_1_ = DAT_0051892c->bmiColors[0].rgbGreen;
        iVar3._2_1_ = DAT_0051892c->bmiColors[0].rgbRed;
        iVar3._3_1_ = DAT_0051892c->bmiColors[0].rgbReserved;
        if ((iVar3 == 0) &&
           ((DAT_0051892c[1].bmiHeader.biSize == 0xffffff ||
            (DAT_0051892c[1].bmiHeader.biSize == 0xffffff)))) {
          bVar8 = DAT_0051895c != (HPALETTE)0x0;
        }
        if ((DAT_00513850 != 0) && (DAT_005187e8 == 0)) {
          local_c = 1;
          param_2 = param_2 & 0xfffb;
        }
      }
    }
    else {
      param_4 = 0;
    }
  }
  (DAT_0051892c->bmiHeader).biClrUsed = (int)param_4;
  if (((param_2 & 4) == 0) && (local_c == 0)) {
    hbm = (HBITMAP)0x0;
  }
  else {
    if ((DAT_00513850 != 0) && (local_c != 0)) {
      FUN_00401700(&local_8);
      FUN_00401750(DAT_005139a0);
    }
    if (bVar8) {
      SelectPalette(DAT_005193e4,DAT_00518968,0);
    }
    hdc = DAT_005193e4;
    if (DAT_005193e4 == DAT_005193c4) {
      hdc = DAT_00519400;
    }
    hbm = CreateDIBitmap(hdc,&DAT_0051892c->bmiHeader,((param_2 & 2) == 0) - 1 & 4,DAT_00518928,
                         DAT_0051892c,(uint)DAT_00518930);
    if (((DAT_00513850 != 0) && (local_c != 0)) && (hbm != (HBITMAP)0x0)) {
      (DAT_0051892c->bmiHeader).biBitCount = 8;
      (DAT_0051892c->bmiHeader).biClrUsed = 0x100;
      (DAT_0051892c->bmiHeader).biSizeImage =
           ((DAT_0051892c->bmiHeader).biWidth + 3U & 0xfffffffc) *
           (DAT_0051892c->bmiHeader).biHeight;
      DAT_00518930 = 0;
      GetDIBits(DAT_005193e4,hbm,0,(uint)(ushort)(DAT_0051892c->bmiHeader).biHeight,DAT_00518928,
                DAT_0051892c,0);
      if ((param_2 & 4) == 0) {
        DeleteObject(hbm);
        hbm = (HBITMAP)0x0;
      }
    }
    if (bVar8) {
      SelectPalette(DAT_005193e4,DAT_0051895c,0);
    }
    if ((DAT_00513850 != 0) && (local_c != 0)) {
      FUN_00401750(local_8);
    }
  }
  if (((hbm != (HBITMAP)0x0) && (param_1 != 0)) && (*DAT_005193fc != param_1)) {
    *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 0x40;
    *(HBITMAP *)(param_1 + 0x3c) = hbm;
  }
  return hbm;
}


