
/* ==== FUN_12d8_2272 @ 12d8:2272 ==== 
 * signature: undefined __cdecl16far FUN_12d8_2272(void)
 * body: 12d8:2272-12d8:22ab
 */

void __cdecl16far FUN_12d8_2272(void)

{
  int iVar1;
  
  if (DAT_1610_0d3e != (undefined4 *)0x0) {
    iVar1 = 0;
    do {
      FUN_14a8_184a(CONCAT22((int)((ulong)*DAT_1610_0d3e >> 0x10),(int)*DAT_1610_0d3e + iVar1));
      iVar1 = iVar1 + 0x12;
    } while (iVar1 < 0x90);
    FUN_1080_0e30(DAT_1610_0d3e);
    DAT_1610_0d3e = (undefined4 *)0x0;
  }
  return;
}


