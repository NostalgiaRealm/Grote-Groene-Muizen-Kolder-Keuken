
/* ==== FUN_00463ae0 @ 00463ae0 ==== 
 * signature: undefined __stdcall FUN_00463ae0(short param_1)
 * body: 00463ae0-00463b4d
 */

void FUN_00463ae0(short param_1)

{
  if (DAT_005193a0 < param_1) {
    if (DAT_00519398 != (ushort *)0x0) {
      FUN_0040dd20((uint)DAT_00519398);
      DAT_00519398 = (ushort *)0x0;
    }
    if (DAT_0051939c != (ushort *)0x0) {
      FUN_0040dd20((uint)DAT_0051939c);
      DAT_0051939c = (ushort *)0x0;
    }
    DAT_005193a0 = param_1;
    DAT_00519398 = FUN_0040e030((int)param_1);
    DAT_0051939c = FUN_0040e030(DAT_005193a0 * 2);
  }
  return;
}


