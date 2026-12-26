
/* ==== FUN_00455780 @ 00455780 ==== 
 * signature: bool __stdcall FUN_00455780(void)
 * body: 00455780-0045588b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00455780(void)

{
  HINSTANCE pHVar1;
  HMODULE hModule;
  CHAR local_101;
  CHAR local_100 [256];
  
  if ((DAT_00518d0c == (HMODULE)0x0) && (DAT_00518d24 == 0)) {
    local_101 = '\0';
    pHVar1 = FindExecutableA(PTR_s_wing_dll_00518d1c,&local_101,local_100);
    if ((HINSTANCE)0x1e < pHVar1) {
      hModule = LoadLibraryA(PTR_s_wing_dll_00518d1c);
      if ((HMODULE)0x20 < hModule) {
        DAT_00518d0c = hModule;
        DAT_00513810 = GetProcAddress(hModule,s_WinGCreateDC_00518da8);
        DAT_00513814 = GetProcAddress(DAT_00518d0c,s_WinGRecommendDIBFormat_00518d90);
        DAT_00513804 = GetProcAddress(DAT_00518d0c,s_WinGCreateBitmap_00518d7c);
        _DAT_00513820 = GetProcAddress(DAT_00518d0c,s_WinGGetDIBPointer_00518d68);
        DAT_0051380c = GetProcAddress(DAT_00518d0c,s_WinGSetDIBColorTable_00518d50);
        DAT_0051381c = GetProcAddress(DAT_00518d0c,s_WinGBitBlt_00518d44);
        _DAT_00513808 = GetProcAddress(DAT_00518d0c,s_WinGStretchBlt_00518d34);
        goto LAB_0045587e;
      }
    }
    DAT_00518d24 = 1;
  }
LAB_0045587e:
  return (bool)('\x01' - (DAT_00518d0c == (HMODULE)0x0));
}


