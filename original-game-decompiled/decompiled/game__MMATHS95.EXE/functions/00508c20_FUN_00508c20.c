
/* ==== FUN_00508c20 @ 00508c20 ==== 
 * signature: uint __stdcall FUN_00508c20(int param_1, ushort param_2, undefined4 * param_3)
 * body: 00508c20-00508c57
 */

uint FUN_00508c20(int param_1,ushort param_2,undefined4 *param_3)

{
  uint uVar1;
  
  uVar1 = (short)(param_2 & *(short *)(param_1 + 0x77a) - 1U) * 0xaa;
  *param_3 = *(undefined4 *)(uVar1 + 0x822 + param_1);
  return uVar1 & 0xffff0000;
}


