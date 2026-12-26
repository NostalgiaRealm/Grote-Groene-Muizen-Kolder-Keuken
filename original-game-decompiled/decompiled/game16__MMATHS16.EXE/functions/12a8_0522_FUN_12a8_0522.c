
/* ==== FUN_12a8_0522 @ 12a8:0522 ==== 
 * signature: undefined __cdecl16far FUN_12a8_0522(void)
 * body: 12a8:0522-12a8:058a
 */

void __cdecl16far FUN_12a8_0522(void)

{
  if ((DAT_1610_1470 != 0) || (DAT_1610_1472 != 0)) {
    FUN_1060_0d6e(DAT_1610_1470,DAT_1610_1472);
    DAT_1610_1470 = 0;
    DAT_1610_1472 = 0;
  }
  if ((DAT_1610_146c != 0) || (DAT_1610_146e != 0)) {
    FUN_1138_005a(DAT_1610_146c,DAT_1610_146e);
    DAT_1610_146c = 0;
    DAT_1610_146e = 0;
  }
  FUN_12a8_0644();
  return;
}


