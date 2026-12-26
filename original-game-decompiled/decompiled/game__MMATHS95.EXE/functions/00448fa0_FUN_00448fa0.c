
/* ==== FUN_00448fa0 @ 00448fa0 ==== 
 * signature: undefined __stdcall FUN_00448fa0(void)
 * body: 00448fa0-00449032
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00448fa0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (DAT_0051087c == 0) {
    DAT_00510878 = 2;
    _DAT_0051087c = 0;
  }
  else {
    if (DAT_0051087c != 1) {
      FUN_004ddfe0(0x15);
      return;
    }
    FUN_0040e3a0();
  }
  uVar2 = _DAT_0051087c;
  uVar1 = DAT_00510878;
  DAT_00510874 = DAT_00510874 + -8;
  if (DAT_005108d0 + 0x26 < DAT_00510874) {
    DAT_00510878 = 2;
    FUN_0040f4f0();
  }
  DAT_005108f8 = 1;
  DAT_00510878 = uVar1;
  _DAT_0051087c = uVar2;
  return;
}


