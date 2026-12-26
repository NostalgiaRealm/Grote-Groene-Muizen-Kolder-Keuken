
/* ==== FUN_004088c1 @ 004088c1 ==== 
 * signature: undefined __stdcall FUN_004088c1(void)
 * body: 004088c1-00408914
 */

void FUN_004088c1(void)

{
  _OSVERSIONINFOA local_98;
  
  local_98.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_98);
  DAT_00410e1c = 1;
  if (local_98.dwPlatformId != 2) {
    DAT_00410e1c = 2;
  }
  if (3 < local_98.dwMajorVersion) {
    DAT_00410e44 = 1;
  }
  return;
}


