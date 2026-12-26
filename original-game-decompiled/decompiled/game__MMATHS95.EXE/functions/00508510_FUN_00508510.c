
/* ==== FUN_00508510 @ 00508510 ==== 
 * signature: uint __stdcall FUN_00508510(int param_1, ushort param_2)
 * body: 00508510-00508545
 */

uint FUN_00508510(int param_1,ushort param_2)

{
  uint uVar1;
  
  uVar1 = (short)(param_2 & *(short *)(param_1 + 0x77a) - 1U) * 0xaa;
  *(undefined4 *)(uVar1 + 0x77c + param_1) = 0;
  return uVar1 & 0xffff0000;
}


