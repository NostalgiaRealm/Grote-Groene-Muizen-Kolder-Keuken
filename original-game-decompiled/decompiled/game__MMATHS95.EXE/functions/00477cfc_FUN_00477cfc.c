
/* ==== FUN_00477cfc @ 00477cfc ==== 
 * signature: ushort __stdcall FUN_00477cfc(void)
 * body: 00477cfc-00477d1c
 */

ushort FUN_00477cfc(void)

{
  ushort in_AX;
  ushort uVar1;
  
  if (0xff < in_AX) {
    if (-1 < (short)in_AX) {
      return 0xff;
    }
    uVar1 = -in_AX;
    if (0xfe < uVar1 && in_AX != 0xff01) {
      uVar1 = 0xff;
    }
    in_AX = -uVar1;
  }
  return in_AX;
}


