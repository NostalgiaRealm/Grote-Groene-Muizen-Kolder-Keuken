
/* ==== FUN_00479283 @ 00479283 ==== 
 * signature: ushort __stdcall FUN_00479283(void)
 * body: 00479283-00479296
 */

ushort FUN_00479283(void)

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


