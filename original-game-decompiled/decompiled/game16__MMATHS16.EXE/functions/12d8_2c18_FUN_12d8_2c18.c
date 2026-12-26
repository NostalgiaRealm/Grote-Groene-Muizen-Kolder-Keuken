
/* ==== FUN_12d8_2c18 @ 12d8:2c18 ==== 
 * signature: undefined __cdecl16far FUN_12d8_2c18(void)
 * body: 12d8:2c18-12d8:2c4b
 */

void __cdecl16far FUN_12d8_2c18(void)

{
  undefined2 unaff_CS;
  
  if (DAT_1610_2dba != 0) {
    CHANGECLIPBOARDCHAIN(unaff_CS,DAT_1610_2dba);
    DAT_1610_2dba = 0;
  }
  FUN_12d8_0c08();
  FUN_1100_1476();
  FUN_12a8_02b0();
  FUN_1298_0d56();
  FUN_12d8_2c4c();
  return;
}


