
/* ==== FUN_00477ce8 @ 00477ce8 ==== 
 * signature: ushort __stdcall FUN_00477ce8(void)
 * body: 00477ce8-00477cfb
 */

ushort FUN_00477ce8(void)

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


