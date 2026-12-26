
/* ==== FUN_00500031 @ 00500031 ==== 
 * signature: uint __stdcall FUN_00500031(void)
 * body: 00500031-0050004e
 */

uint FUN_00500031(void)

{
  DAT_0051c4e8 = DAT_0051c4e8 * 0x343fd + 0x269ec3;
  return (DAT_0051c4e8 & 0x7fff0000) >> 0x10;
}


