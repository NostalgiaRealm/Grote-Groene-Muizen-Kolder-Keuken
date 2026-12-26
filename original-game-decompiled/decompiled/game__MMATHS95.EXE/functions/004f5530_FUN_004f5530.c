
/* ==== FUN_004f5530 @ 004f5530 ==== 
 * signature: undefined __stdcall FUN_004f5530(void)
 * body: 004f5530-004f5578
 */

void FUN_004f5530(void)

{
  FARPROC pFVar1;
  
  if ((0 < DAT_0051bc4c) && (DAT_0051bc4c = DAT_0051bc4c + -1, DAT_0051bc4c == 0)) {
    pFVar1 = GetProcAddress(DAT_0051bc48,s__CMgrTerminate_0051bcf4);
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)();
    }
    FreeLibrary(DAT_0051bc48);
    DAT_0051bc48 = (HMODULE)0x0;
    PTR_FUN_0051bc44 = FUN_004f5034;
  }
  return;
}


