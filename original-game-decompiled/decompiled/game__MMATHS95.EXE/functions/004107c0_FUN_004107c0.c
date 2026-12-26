
/* ==== FUN_004107c0 @ 004107c0 ==== 
 * signature: UINT __stdcall FUN_004107c0(HDC param_1, HGDIOBJ param_2)
 * body: 004107c0-0041086f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

UINT FUN_004107c0(HDC param_1,HGDIOBJ param_2)

{
  UINT UVar1;
  COLORREF *lpaRgbValues;
  
  if (((DAT_0051935c != DAT_00519358) && (DAT_00513788 == 8)) && (DAT_00518204 == 0)) {
    UnrealizeObject(param_2);
  }
  UVar1 = RealizePalette(param_1);
  DAT_0051824c = 0;
  if ((DAT_00519350 == 0) && (DAT_0051935c != DAT_00519358)) {
    if ((DAT_00519344 == 0) && (DAT_00513788 == 8)) {
      _DAT_0051934c = 1;
      if (DAT_00519358 == 0) {
        lpaRgbValues = &DAT_00513160;
      }
      else {
        lpaRgbValues = (COLORREF *)&DAT_00516d28;
      }
      SetSysColors(0x19,&DAT_00516cc0,lpaRgbValues);
    }
    DAT_00519348 = 0;
    DAT_0051935c = DAT_00519358;
  }
  return UVar1;
}


