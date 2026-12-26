
/* ==== FUN_00437ba0 @ 00437ba0 ==== 
 * signature: undefined __stdcall FUN_00437ba0(int param_1)
 * body: 00437ba0-00437bf2
 */

void FUN_00437ba0(int param_1)

{
  while( true ) {
    if (DAT_005108d0 == param_1) {
      if (DAT_005108e6 != DAT_005108b6) {
        FUN_0040ec30(DAT_005108e6);
      }
      DAT_005108f8 = 7;
      return;
    }
    if (DAT_005108d0 < 0) break;
    FUN_0040f4f0();
    FUN_0040f560();
  }
  return;
}


