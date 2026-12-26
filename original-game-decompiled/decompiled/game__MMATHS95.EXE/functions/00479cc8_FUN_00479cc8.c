
/* ==== FUN_00479cc8 @ 00479cc8 ==== 
 * signature: ushort __stdcall FUN_00479cc8(void)
 * body: 00479cc8-00479cdb
 */

ushort FUN_00479cc8(void)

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


