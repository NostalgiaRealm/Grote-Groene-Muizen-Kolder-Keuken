
/* ==== _SmackBufferSetPalette@4 @ 10002760 ==== 
 * signature: uint __stdcall _SmackBufferSetPalette@4(int param_1)
 * body: 10002760-1000280e
 */

uint _SmackBufferSetPalette_4(int param_1)

{
  uint in_EAX;
  HDC hdc;
  HPALETTE hPal;
  UINT UVar1;
  int iVar2;
  undefined2 local_4;
  
                    /* 0x2760  16  _SmackBufferSetPalette@4 */
  if (param_1 == 0) {
    return in_EAX & 0xffff0000;
  }
  if (*(uint *)(param_1 + 0xc) == 0) {
    if (*(int *)(param_1 + 0x458) == 0) {
      FUN_10002290(param_1);
    }
    hdc = GetDC(*(HWND *)(param_1 + 0x464));
    hPal = SelectPalette(hdc,*(HPALETTE *)(param_1 + 0x458),0);
    UVar1 = RealizePalette(hdc);
    if (*(int *)(param_1 + 0x444) != 0) {
      InvalidateRect(*(HWND *)(param_1 + 0x464),(RECT *)0x0,0);
    }
    SelectPalette(hdc,hPal,0);
    iVar2 = ReleaseDC(*(HWND *)(param_1 + 0x464),hdc);
    local_4 = (undefined2)UVar1;
    return CONCAT22((short)((uint)iVar2 >> 0x10),local_4);
  }
  return *(uint *)(param_1 + 0xc) & 0xffff0000;
}


