
/* ==== FUN_004052b0 @ 004052b0 ==== 
 * signature: uint __stdcall FUN_004052b0(void)
 * body: 004052b0-004052d0
 */

uint FUN_004052b0(void)

{
  if (*(short *)(DAT_005125d4 + 0x16f6) == 0) {
    return DAT_005125d4 & 0xffff0000;
  }
  return (uint)(1000 / (longlong)(int)*(short *)(DAT_005125d4 + 0x16f6));
}


