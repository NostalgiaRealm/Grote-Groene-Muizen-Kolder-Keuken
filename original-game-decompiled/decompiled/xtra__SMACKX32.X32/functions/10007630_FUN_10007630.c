
/* ==== FUN_10007630 @ 10007630 ==== 
 * signature: undefined4 __cdecl FUN_10007630(int param_1)
 * body: 10007630-100076bd
 */

undefined4 __cdecl FUN_10007630(int param_1)

{
  int iVar1;
  HDC hdc;
  
  iVar1 = *(int *)(param_1 + 4);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x7c) != 0)) &&
     (*(uint *)(*(int *)(iVar1 + 0x3c) + 0x28) < 0x101)) {
    hdc = GetDC((HWND)0x0);
    if (hdc != (HDC)0x0) {
      GetSystemPaletteEntries(hdc,0,0x100,(LPPALETTEENTRY)&DAT_100191f0);
      ReleaseDC((HWND)0x0,hdc);
      _SmackBufferNewPalette_12(*(int *)(iVar1 + 0x3c),0x100191f0,4);
      if ((*(int *)(iVar1 + 0x84) != 0) && (*(int *)(iVar1 + 0x44) != 0)) {
        _SmackBufferCopyPalette_12(*(int *)(iVar1 + 0x44),*(int *)(iVar1 + 0x3c),1);
      }
      *(undefined2 *)(iVar1 + 0x8c) = 1;
      *(undefined4 *)(iVar1 + 0x6c) = 3;
    }
  }
  return 0;
}


