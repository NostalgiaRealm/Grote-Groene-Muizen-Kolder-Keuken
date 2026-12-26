
/* ==== FUN_004d1850 @ 004d1850 ==== 
 * signature: undefined4 __stdcall FUN_004d1850(void)
 * body: 004d1850-004d18f4
 */

undefined4 FUN_004d1850(void)

{
  UINT uMode;
  HMODULE hModule;
  
  uMode = SetErrorMode(0x8001);
  hModule = LoadLibraryA(s_IMM32_DLL_0051aa1c);
  SetErrorMode(uMode);
  if (hModule != (HMODULE)0x0) {
    DAT_0051a9ac = GetProcAddress(hModule,s_ImmGetContext_0051aa0c);
  }
  if (DAT_0051a9ac != (FARPROC)0x0) {
    DAT_0051a9b0 = GetProcAddress(hModule,s_ImmGetCompositionStringA_0051a9f0);
  }
  if (DAT_0051a9b0 != (FARPROC)0x0) {
    DAT_0051a9b4 = GetProcAddress(hModule,s_ImmReleaseContext_0051a9dc);
  }
  if (DAT_0051a9b4 != (FARPROC)0x0) {
    DAT_0051a9b8 = GetProcAddress(hModule,s_ImmSetCompositionFontA_0051a9c4);
  }
  if (DAT_0051a9b8 != (FARPROC)0x0) {
    DAT_0051a9c0 = 1;
  }
  return DAT_0051a9c0;
}


