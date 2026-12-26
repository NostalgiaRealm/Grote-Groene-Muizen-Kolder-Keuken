
/* ==== FUN_1308_0da0 @ 1308:0da0 ==== 
 * signature: undefined __stdcall16far FUN_1308_0da0(void)
 * body: 1308:0da0-1308:0df0;1308:0df2-1308:0e35
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1308_0da0(int param_1)

{
  DAT_1610_07a6 = 2;
  if (param_1 + 2U < 0x20) {
    _DAT_1610_2710 = 0x160829a0;
    DAT_1610_2718 = 0x20;
  }
  else {
    DAT_1610_2718 = param_1 + 2;
    DAT_1610_07a4 = FUN_1078_0e9c(DAT_1610_2718,0,2);
    if (DAT_1610_07a4 == 0) {
      _DAT_1610_2710 = 0;
      DAT_1610_07a6 = 0;
    }
    else {
      _DAT_1610_2710 = GLOBALLOCK();
    }
  }
  DAT_1610_2714 = _DAT_1610_2710;
  if (DAT_1610_07a6 != 0) {
    FUN_1008_0204(DAT_1610_2710,_DAT_1610_2712,&stack0x0006);
    FUN_1148_173e(_DAT_1610_2710);
    _DAT_1610_2710 = CONCAT22(_DAT_1610_2712,DAT_1610_2710 + 2);
  }
  return;
}


