
/* ==== FUN_0042ca50 @ 0042ca50 ==== 
 * signature: undefined __stdcall FUN_0042ca50(int param_1)
 * body: 0042ca50-0042caae
 */

void FUN_0042ca50(int param_1)

{
  HDC hdc;
  HGDIOBJ ho;
  
  hdc = *(HDC *)(*(int *)(param_1 + 0x84) + 8);
  if (hdc != (HDC)0x0) {
    ho = SelectObject(hdc,*(HGDIOBJ *)(*(int *)(param_1 + 0x84) + 0xc));
    if (ho != (HGDIOBJ)0x0) {
      DeleteObject(ho);
    }
    SelectPalette(*(HDC *)(*(int *)(param_1 + 0x84) + 8),
                  *(HPALETTE *)(*(int *)(param_1 + 0x84) + 0x10),0);
    DeleteDC(*(HDC *)(*(int *)(param_1 + 0x84) + 8));
    *(undefined4 *)(*(int *)(param_1 + 0x84) + 8) = 0;
  }
  return;
}


