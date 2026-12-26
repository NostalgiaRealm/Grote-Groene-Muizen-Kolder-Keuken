
/* ==== FUN_1308_0f38 @ 1308:0f38 ==== 
 * signature: undefined __stdcall16far FUN_1308_0f38(void)
 * body: 1308:0f38-1308:0f78
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1308_0f38(void)

{
  if ((DAT_1610_07a6 != 0) && (DAT_1610_07a6 + 4U <= DAT_1610_2718)) {
    FUN_1008_0204(_DAT_1610_2710,&stack0x0004);
    FUN_1148_1804(_DAT_1610_2710);
    _DAT_1610_2710 = CONCAT22(_DAT_1610_2712,DAT_1610_2710 + 4);
    DAT_1610_07a6 = DAT_1610_07a6 + 4;
  }
  return;
}


