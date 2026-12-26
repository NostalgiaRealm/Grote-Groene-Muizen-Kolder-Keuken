
/* ==== FUN_00508be0 @ 00508be0 ==== 
 * signature: uint __stdcall FUN_00508be0(int param_1, ushort param_2, uint param_3)
 * body: 00508be0-00508c15
 */

uint FUN_00508be0(int param_1,ushort param_2,uint param_3)

{
  *(uint *)((short)(param_2 & *(short *)(param_1 + 0x77a) - 1U) * 0xaa + 0x822 + param_1) = param_3;
  return param_3 & 0xffff0000;
}


