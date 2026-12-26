
/* ==== FUN_1000_5214 @ 1000:5214 ==== 
 * signature: undefined4 __cdecl16near FUN_1000_5214(void)
 * body: 1000:5214-1000:5260
 */

undefined4 __cdecl16near FUN_1000_5214(void)

{
  int in_CX;
  int in_DX;
  undefined4 uVar1;
  
  if (in_DX < 0) {
    if (in_CX < 0) {
      uVar1 = FUN_1000_5261();
      return uVar1;
    }
    uVar1 = FUN_1000_5261();
    return CONCAT22(-(uint)((int)uVar1 != 0) - (int)((ulong)uVar1 >> 0x10),-(int)uVar1);
  }
  if (-1 < in_CX) {
    uVar1 = FUN_1000_5261();
    return uVar1;
  }
  uVar1 = FUN_1000_5261();
  return CONCAT22(-(uint)((int)uVar1 != 0) - (int)((ulong)uVar1 >> 0x10),-(int)uVar1);
}


