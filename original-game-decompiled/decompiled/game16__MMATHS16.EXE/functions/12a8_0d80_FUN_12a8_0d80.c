
/* ==== FUN_12a8_0d80 @ 12a8:0d80 ==== 
 * signature: undefined __cdecl16far FUN_12a8_0d80(void)
 * body: 12a8:0d80-12a8:0dc6
 */

void __cdecl16far FUN_12a8_0d80(void)

{
  if (DAT_1610_0788 != 0) {
    FUN_1130_0c7c(DAT_1610_0788);
    DAT_1610_0788 = 0;
  }
  if (DAT_1610_078c != (undefined4 *)0x0) {
    *(undefined4 *)((int)*DAT_1610_078c + 0xc) = 0;
    FUN_1060_0d6e(DAT_1610_078c);
    DAT_1610_078c = (undefined4 *)0x0;
  }
  return;
}


