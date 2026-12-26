
/* ==== FUN_004a9e30 @ 004a9e30 ==== 
 * signature: undefined __stdcall FUN_004a9e30(int param_1)
 * body: 004a9e30-004a9f8b
 */

void FUN_004a9e30(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  HGLOBAL hMem;
  HDC hdc;
  HPALETTE pHVar4;
  HGDIOBJ pvVar5;
  void *pjBits;
  int iVar6;
  SIZE_T dwBytes;
  HBITMAP h;
  
  h = (HBITMAP)0x0;
  *(undefined4 *)(*(int *)(param_1 + 0x84) + 8) = 0;
  iVar1 = DAT_00512d48;
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  if (DAT_00512f6c != 0) {
    pjBits = (void *)**(int **)(param_1 + 0x84);
    if (DAT_00512f68 != 0) {
      iVar6 = DAT_00512d48 - *(int *)(param_1 + 0x34);
      uVar2 = FUN_004a9da0(0x512d40);
      DAT_00512d48 = (int)*(short *)(param_1 + 0x44);
      pjBits = (void *)((int)pjBits + (short)uVar2 * iVar6);
      *(short *)(*(int *)(param_1 + 0x84) + 0x14) = (short)*(undefined4 *)(param_1 + 0x2c);
    }
    iVar6 = GetDeviceCaps(*(HDC *)(param_1 + 4),0xc);
    iVar3 = GetDeviceCaps(*(HDC *)(param_1 + 4),0xe);
    dwBytes = (DAT_00512d44 * iVar6 * iVar3 + 8U >> 3) * DAT_00512d48;
    hMem = GlobalAlloc(0x42,dwBytes);
    if ((hMem != (HGLOBAL)0x0) || (hMem = GlobalAlloc(0x42,dwBytes), hMem != (HGLOBAL)0x0)) {
      GlobalFree(hMem);
      h = CreateDIBitmap(*(HDC *)(param_1 + 4),(BITMAPINFOHEADER *)&DAT_00512d40,4,pjBits,
                         (BITMAPINFO *)&DAT_00512d40,1);
    }
    DAT_00512d48 = iVar1;
    if (h != (HBITMAP)0x0) {
      hdc = CreateCompatibleDC(*(HDC *)(param_1 + 4));
      if (hdc == (HDC)0x0) {
        DeleteObject(h);
        return;
      }
      pHVar4 = (HPALETTE)FUN_00430e40();
      pHVar4 = SelectPalette(hdc,pHVar4,0);
      *(HPALETTE *)(*(int *)(param_1 + 0x84) + 0x10) = pHVar4;
      RealizePalette(hdc);
      pvVar5 = SelectObject(hdc,h);
      *(HGDIOBJ *)(*(int *)(param_1 + 0x84) + 0xc) = pvVar5;
      *(HDC *)(*(int *)(param_1 + 0x84) + 8) = hdc;
    }
    return;
  }
  return;
}


