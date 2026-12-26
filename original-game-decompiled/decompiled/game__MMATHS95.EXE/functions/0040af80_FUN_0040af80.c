
/* ==== FUN_0040af80 @ 0040af80 ==== 
 * signature: undefined __stdcall FUN_0040af80(void)
 * body: 0040af80-0040b00b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040af80(void)

{
  uint uVar1;
  _MEMORYSTATUS local_20;
  
  local_20.dwLength = 0x20;
  GlobalMemoryStatus(&local_20);
  DAT_005186fc = local_20.dwTotalPhys;
  DAT_005186e4 = local_20.dwTotalPhys - 0x400000;
  if (0x3fffff < DAT_005186e4) {
    DAT_005186e4 = DAT_005186e4 * 3 >> 2;
  }
  _DAT_00518700 = local_20.dwAvailPhys;
  DAT_005186f8 = local_20.dwTotalPhys + local_20.dwTotalPageFile;
  if (local_20.dwTotalVirtual < DAT_005186f8) {
    DAT_005186f8 = local_20.dwTotalVirtual;
  }
  uVar1 = local_20.dwAvailPageFile + local_20.dwAvailPhys;
  if (local_20.dwAvailVirtual < local_20.dwAvailPageFile + local_20.dwAvailPhys) {
    uVar1 = local_20.dwAvailVirtual;
  }
  DAT_005186dc = DAT_005186e8 + uVar1;
  if (DAT_005186dc < DAT_005186e4) {
    DAT_005186e4 = DAT_005186dc;
  }
  return;
}


