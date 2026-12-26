
/* ==== FUN_14e8_09d6 @ 14e8:09d6 ==== 
 * signature: undefined __cdecl16far FUN_14e8_09d6(void)
 * body: 14e8:09d6-14e8:09e8;14e8:09ea-14e8:0a21
 */

void __cdecl16far FUN_14e8_09d6(void)

{
  byte extraout_AH;
  byte extraout_AH_00;
  byte extraout_AH_01;
  
  GETASYNCKEYSTATE();
  DAT_1610_2e2b = (extraout_AH & 0x80) == 0x80;
  GETASYNCKEYSTATE((uint *)&UINT_1610_1740,0x10);
  DAT_1610_2e2f = (extraout_AH_00 & 0x80) == 0x80;
  GETASYNCKEYSTATE((uint *)&UINT_1610_1740,0x12);
  if ((extraout_AH_01 & 0x80) == 0x80) {
    DAT_1610_2e31 = 1;
    return;
  }
  DAT_1610_2e31 = 0;
  return;
}


