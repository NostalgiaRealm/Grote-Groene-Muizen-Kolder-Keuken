
/* ==== FUN_15e0_33fb @ 15e0:33fb ==== 
 * signature: undefined __cdecl16near FUN_15e0_33fb(void)
 * body: 15e0:33fb-15e0:3414
 */

uint __cdecl16near FUN_15e0_33fb(void)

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


