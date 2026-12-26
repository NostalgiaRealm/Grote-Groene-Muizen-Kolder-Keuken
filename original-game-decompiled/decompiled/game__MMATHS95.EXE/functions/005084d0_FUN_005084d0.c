
/* ==== FUN_005084d0 @ 005084d0 ==== 
 * signature: uint __stdcall FUN_005084d0(int param_1, ushort param_2)
 * body: 005084d0-00508505
 */

uint FUN_005084d0(int param_1,ushort param_2)

{
  uint uVar1;
  
  uVar1 = (short)(param_2 & *(short *)(param_1 + 0x77a) - 1U) * 0xaa;
  *(undefined4 *)(uVar1 + 0x77c + param_1) = 1;
  return uVar1 & 0xffff0000;
}


