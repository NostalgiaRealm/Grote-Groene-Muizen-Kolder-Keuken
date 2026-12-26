
/* ==== FUN_10001a30 @ 10001a30 ==== 
 * signature: undefined __stdcall FUN_10001a30(void)
 * body: 10001a30-10001b31
 */

void FUN_10001a30(void)

{
  UINT uMode;
  DWORD DVar1;
  HMODULE pHVar2;
  code *pcVar3;
  char *pcVar4;
  
  uMode = SetErrorMode(0x8000);
  DVar1 = GetVersion();
  pcVar3 = GetProcAddress_exref;
  if ((DVar1 & 0x800000ff) != 0x80000003) {
    pcVar4 = s_SetDIBColorTable_10017110;
    pHVar2 = GetModuleHandleA(s_GDI32_10017124);
    pcVar3 = GetProcAddress_exref;
    DAT_10018dac = GetProcAddress(pHVar2,pcVar4);
    pcVar4 = s_CreateDIBSection_1001712c;
    pHVar2 = GetModuleHandleA(s_GDI32_10017140);
    DAT_10018d9c = GetProcAddress(pHVar2,pcVar4);
  }
  if (DAT_10018dac == (FARPROC)0x0) {
    DAT_10017020 = LoadLibraryA(s_WING32_DLL_10017148);
  }
  SetErrorMode(uMode);
  if (DAT_10017020 < (HMODULE)0x20) {
    DAT_10017020 = (HMODULE)0x1;
    return;
  }
  DAT_10018da0 = (*pcVar3)(DAT_10017020,s_WinGCreateDC_10017154);
  DAT_10018d94 = (*pcVar3)(DAT_10017020,s_WinGCreateBitmap_10017164);
  DAT_10018db4 = (*pcVar3)(DAT_10017020,s_WinGBitBlt_10017178);
  DAT_10018db0 = (*pcVar3)(DAT_10017020,s_WinGStretchBlt_10017184);
  DAT_10018d90 = (*pcVar3)(DAT_10017020,s_WinGRecommendDIBFormat_10017194);
  DAT_100191e4 = (*pcVar3)(DAT_10017020,s_WinGSetDIBColorTable_100171ac);
  return;
}


