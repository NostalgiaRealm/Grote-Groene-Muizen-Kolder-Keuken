
/* ==== FUN_004f5290 @ 004f5290 ==== 
 * signature: undefined4 __stdcall FUN_004f5290(void)
 * body: 004f5290-004f52fe
 */

undefined4 FUN_004f5290(void)

{
  if (DAT_0051bc3c == (HMODULE)0x0) {
    DAT_0051bc3c = LoadLibraryA(s_QTIM32_DLL_0051bc5c);
    if (DAT_0051bc3c == (HMODULE)0x0) {
      PTR_FUN_0051bc38 = FUN_004f4afc;
      DAT_0051bc3c = (HMODULE)0x0;
      return 1;
    }
    PTR_FUN_0051bc38 = GetProcAddress(DAT_0051bc3c,s__EntryPoint_0051bc50);
    if ((FARPROC)PTR_FUN_0051bc38 == (FARPROC)0x0) {
      PTR_FUN_0051bc38 = FUN_004f4afc;
      DAT_0051bc3c = (HMODULE)0x0;
      return 2;
    }
  }
  DAT_0051bc40 = DAT_0051bc40 + 1;
  return 0;
}


