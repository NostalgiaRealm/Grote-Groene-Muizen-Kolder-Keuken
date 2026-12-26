
/* ==== FUN_0044f2c0 @ 0044f2c0 ==== 
 * signature: undefined __stdcall FUN_0044f2c0(int param_1)
 * body: 0044f2c0-0044f367
 */

void FUN_0044f2c0(int param_1)

{
  if ((DAT_00518348 != (HGLOBAL)0x0) && ((int)DAT_005141d0 < param_1)) {
    GlobalUnlock(DAT_00518348);
    FUN_0041f1b0(DAT_00518348);
    DAT_00518348 = (HGLOBAL)0x0;
    DAT_00518344 = (LPVOID)0x0;
    DAT_005141d0 = 0;
  }
  if (DAT_00518344 == (LPVOID)0x0) {
    DAT_005141d0 = param_1 + 0x2000;
    if (0x10000 < (int)DAT_005141d0) {
      DAT_005141d0 = 0x10000;
    }
    DAT_00518348 = FUN_00412910(2,DAT_005141d0);
    if (DAT_00518348 == (HGLOBAL)0x0) {
      FUN_004fd0d8(0x514120);
    }
    DAT_00518344 = GlobalLock(DAT_00518348);
  }
  return;
}


