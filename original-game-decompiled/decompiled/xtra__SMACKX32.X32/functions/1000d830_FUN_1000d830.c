
/* ==== FUN_1000d830 @ 1000d830 ==== 
 * signature: undefined4 __stdcall FUN_1000d830(undefined4 param_1, int param_2)
 * body: 1000d830-1000d94d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000d830(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_10018a74 = GetVersion();
    if (DAT_10018824 == 0) {
      if (((char)DAT_10018a74 == '\x03') && ((DAT_10018a74 & 0x80000000) != 0)) {
        FUN_1000e750(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_1000e750(1);
        }
      }
    }
    FUN_1000da80();
    _DAT_10018a80 = DAT_10018a74 >> 8 & 0xff;
    _DAT_10018a7c = DAT_10018a74 & 0xff;
    DAT_10018810 = DAT_10018810 + 1;
    DAT_10018a74 = DAT_10018a74 >> 0x10;
    _DAT_10018a78 = _DAT_10018a7c * 0x100 + _DAT_10018a80;
    DAT_10019944 = GetCommandLineA();
    DAT_10018814 = FUN_1000e5b0();
    if ((DAT_10019944 == (LPSTR)0x0) || (DAT_10018814 == (LPSTR)0x0)) {
      FUN_1000daa0();
      return 0;
    }
    FUN_1000dd70();
    ___initmbctable();
    __setargv();
    FUN_1000df80();
    __cinit(unaff_retaddr);
  }
  else if (param_2 == 0) {
    if (0 < DAT_10018810) {
      DAT_10018810 = DAT_10018810 + -1;
      if (DAT_10018aac == 0) {
        FUN_1000dc90();
      }
      FUN_1000df50();
      FUN_1000daa0();
      return 1;
    }
    return 0;
  }
  return 1;
}


