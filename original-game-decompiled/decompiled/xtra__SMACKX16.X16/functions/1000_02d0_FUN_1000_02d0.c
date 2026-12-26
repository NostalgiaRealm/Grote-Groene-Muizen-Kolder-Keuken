
/* ==== FUN_1000_02d0 @ 1000:02d0 ==== 
 * signature: uint __cdecl16far FUN_1000_02d0(void)
 * body: 1000:02d0-1000:0324
 */

uint __cdecl16far FUN_1000_02d0(void)

{
  uint uVar1;
  int in_CX;
  int in_DX;
  
  if (in_DX < 0) {
    if (in_CX < 0) {
      uVar1 = FUN_1000_0325();
      return uVar1;
    }
    uVar1 = FUN_1000_0325();
    return -uVar1;
  }
  if (-1 < in_CX) {
    uVar1 = FUN_1000_0325();
    return uVar1;
  }
  uVar1 = FUN_1000_0325();
  return -uVar1;
}


