
/* ==== FUN_00478620 @ 00478620 ==== 
 * signature: ushort __stdcall FUN_00478620(void)
 * body: 00478620-00478633
 */

ushort FUN_00478620(void)

{
  ushort in_AX;
  
  if (0xff < in_AX) {
    if (-1 < (short)in_AX) {
      return 0xff;
    }
    in_AX = 0;
  }
  return in_AX;
}


