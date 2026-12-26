
/* ==== FUN_0049d880 @ 0049d880 ==== 
 * signature: uint __stdcall FUN_0049d880(ushort param_1)
 * body: 0049d880-0049d8b2
 */

uint FUN_0049d880(ushort param_1)

{
  uint uVar1;
  
  uVar1 = (uint)(short)(param_1 & 0xff);
  if (((uVar1 != 0x7c) && (uVar1 != 0xbc)) && (uVar1 != 0xc5)) {
    uVar1 = FUN_004ff91e(uVar1);
    return uVar1;
  }
  return uVar1 | 0x4000000;
}


