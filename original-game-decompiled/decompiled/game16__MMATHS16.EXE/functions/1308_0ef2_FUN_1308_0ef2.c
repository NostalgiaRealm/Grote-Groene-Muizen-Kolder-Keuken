
/* ==== FUN_1308_0ef2 @ 1308:0ef2 ==== 
 * signature: undefined __stdcall16far FUN_1308_0ef2(void)
 * body: 1308:0ef2-1308:0f36
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1308_0ef2(undefined4 param_1,int param_2)

{
  if ((DAT_1610_07a6 != 0) && ((uint)(DAT_1610_07a6 + param_2) <= DAT_1610_2718)) {
    FUN_1008_0204(_DAT_1610_2710,(int)param_1,(int)((ulong)param_1 >> 0x10),param_2);
    FUN_11a8_01ee();
    _DAT_1610_2710 = CONCAT22(_DAT_1610_2712,DAT_1610_2710 + param_2);
    DAT_1610_07a6 = DAT_1610_07a6 + param_2;
  }
  return;
}


