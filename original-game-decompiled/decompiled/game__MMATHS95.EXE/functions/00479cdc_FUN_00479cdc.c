
/* ==== FUN_00479cdc @ 00479cdc ==== 
 * signature: ushort __stdcall FUN_00479cdc(void)
 * body: 00479cdc-00479cfc
 */

ushort FUN_00479cdc(void)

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


