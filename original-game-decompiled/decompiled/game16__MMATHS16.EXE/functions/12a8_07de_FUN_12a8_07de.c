
/* ==== FUN_12a8_07de @ 12a8:07de ==== 
 * signature: undefined __cdecl16far FUN_12a8_07de(void)
 * body: 12a8:07de-12a8:083e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_12a8_07de(void)

{
  undefined2 unaff_CS;
  
  if (DAT_1610_06a4 != 0) {
    unaff_CS = 0x1270;
    FUN_1270_0ffa(0x6a4,0x1610);
  }
  if (DAT_1610_06a8 != 0) {
    if (_DAT_1610_06aa != 0) {
      GLOBALUNLOCK(unaff_CS,DAT_1610_06a8);
      _DAT_1610_06aa = 0;
    }
    unaff_CS = 0x10c0;
    FUN_10c0_079a(DAT_1610_06a8);
    DAT_1610_06a8 = 0;
  }
  if (DAT_1610_06b0 != 0) {
    GLOBALUNLOCK(unaff_CS,DAT_1610_06b0);
    FUN_10c0_079a(DAT_1610_06b0);
    DAT_1610_06b0 = 0;
  }
  return;
}


