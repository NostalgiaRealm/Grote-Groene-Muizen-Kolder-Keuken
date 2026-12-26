
/* ==== FUN_004f54c0 @ 004f54c0 ==== 
 * signature: undefined __stdcall FUN_004f54c0(void)
 * body: 004f54c0-004f5529
 */

void FUN_004f54c0(void)

{
  _OSVERSIONINFOA local_94;
  
  if ((0 < DAT_0051bc40) && (DAT_0051bc40 = DAT_0051bc40 + -1, DAT_0051bc40 == 0)) {
    FUN_004f4e1c();
    local_94.dwOSVersionInfoSize = 0x94;
    GetVersionExA(&local_94);
    if (local_94.dwPlatformId == 2) {
      FreeLibrary(DAT_0051bc3c);
    }
    else {
      OutputDebugStringA(s_Library_not_freed_____call_micro_0051bccc);
    }
    DAT_0051bc3c = (HMODULE)0x0;
    PTR_FUN_0051bc38 = FUN_004f4afc;
  }
  return;
}


