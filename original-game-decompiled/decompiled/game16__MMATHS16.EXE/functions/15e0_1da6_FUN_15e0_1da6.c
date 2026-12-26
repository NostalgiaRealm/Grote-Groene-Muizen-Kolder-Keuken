
/* ==== FUN_15e0_1da6 @ 15e0:1da6 ==== 
 * signature: undefined FUN_15e0_1da6(void)
 * body: 15e0:1da6-15e0:1dbf
 */

uint FUN_15e0_1da6(void)

{
  uint in_AX;
  uint uVar1;
  
  if (0xff < in_AX) {
    if (-1 < (int)in_AX) {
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


