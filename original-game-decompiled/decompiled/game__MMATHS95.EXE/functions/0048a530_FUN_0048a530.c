
/* ==== FUN_0048a530 @ 0048a530 ==== 
 * signature: undefined __stdcall FUN_0048a530(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0048a530-0048a61b
 */

/* WARNING: Removing unreachable block (ram,0x0048a5f4) */

void FUN_0048a530(int param_1,undefined4 param_2,undefined4 param_3)

{
  HDC hdc;
  HBITMAP hbm;
  HGDIOBJ h;
  UINT cLines;
  LPVOID local_8;
  LPBITMAPINFO local_4;
  
  cLines = (UINT)(short)((short)param_3 - (short)param_2);
  hdc = CreateCompatibleDC(DAT_00513974);
  hbm = CreateCompatibleBitmap(DAT_00513974,(int)(short)(param_3._2_2_ - param_2._2_2_),cLines);
  if (((hdc != (HDC)0x0) && (hbm != (HBITMAP)0x0)) && (h = SelectObject(hdc,hbm), h != (HGDIOBJ)0x0)
     ) {
    FUN_0041d3e0(hdc);
    BitBlt(hdc,0,0,(int)(short)(param_3._2_2_ - param_2._2_2_),cLines,DAT_00513974,
           (int)param_2._2_2_,(int)(short)param_2,0xcc0020);
    SelectObject(hdc,h);
    FUN_00401dc0(param_1,&local_4,&local_8);
    GetDIBits(hdc,hbm,0,cLines,local_8,local_4,0);
  }
  if (hbm != (HBITMAP)0x0) {
    DeleteObject(hbm);
  }
  if (hdc != (HDC)0x0) {
    DeleteDC(hdc);
  }
  return;
}


