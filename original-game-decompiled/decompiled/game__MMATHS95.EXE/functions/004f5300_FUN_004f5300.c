
/* ==== FUN_004f5300 @ 004f5300 ==== 
 * signature: undefined4 __stdcall FUN_004f5300(void)
 * body: 004f5300-004f53a0
 */

undefined4 FUN_004f5300(void)

{
  FARPROC pFVar1;
  int iVar2;
  
  if (DAT_0051bc48 == (HMODULE)0x0) {
    DAT_0051bc48 = LoadLibraryA(s_CMGR32_DLL_0051bc78);
    if (DAT_0051bc48 == (HMODULE)0x0) {
      PTR_FUN_0051bc44 = FUN_004f5034;
      DAT_0051bc48 = (HMODULE)0x0;
      return 1;
    }
    PTR_FUN_0051bc44 = GetProcAddress(DAT_0051bc48,s__EntryPoint_0051bc50);
    pFVar1 = GetProcAddress(DAT_0051bc48,s__CMgrInitialize_0051bc68);
    if ((PTR_FUN_0051bc44 != (undefined *)0x0) && (pFVar1 != (FARPROC)0x0)) {
      iVar2 = (*pFVar1)();
      if (iVar2 == 0) goto LAB_004f5397;
    }
    PTR_FUN_0051bc44 = FUN_004f5034;
    FreeLibrary(DAT_0051bc48);
    DAT_0051bc48 = (HMODULE)0x0;
    return 2;
  }
LAB_004f5397:
  DAT_0051bc4c = DAT_0051bc4c + 1;
  return 0;
}


