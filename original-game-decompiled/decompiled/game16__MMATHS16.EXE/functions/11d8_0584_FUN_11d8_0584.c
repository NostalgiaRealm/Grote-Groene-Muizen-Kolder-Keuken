
/* ==== FUN_11d8_0584 @ 11d8:0584 ==== 
 * signature: undefined __stdcall16far FUN_11d8_0584(void)
 * body: 11d8:0584-11d8:05a0
 */

void __stdcall16far FUN_11d8_0584(byte param_1)

{
  DAT_1610_0ca2 = DAT_1610_0ca2 & ~(1 << (param_1 & 0x1f));
  if (DAT_1610_0ca2 == 0) {
    DAT_1610_2d98 = 0xffff;
  }
  return;
}


