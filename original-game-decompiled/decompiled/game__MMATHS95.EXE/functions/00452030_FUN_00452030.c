
/* ==== FUN_00452030 @ 00452030 ==== 
 * signature: uint __stdcall FUN_00452030(HGDIOBJ param_1)
 * body: 00452030-00452089
 */

uint FUN_00452030(HGDIOBJ param_1)

{
  HDC hdc;
  HGDIOBJ h;
  tagTEXTMETRICA local_38;
  
  hdc = GetDC((HWND)0x0);
  h = SelectObject(hdc,param_1);
  GetTextMetricsA(hdc,&local_38);
  SelectObject(hdc,h);
  ReleaseDC((HWND)0x0,hdc);
  return local_38.tmHeight << 0x10 | local_38.tmAveCharWidth & 0xffffU;
}


