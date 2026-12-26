
/* ==== FUN_00508660 @ 00508660 ==== 
 * signature: bool __stdcall FUN_00508660(int param_1, ushort param_2)
 * body: 00508660-00508692
 */

bool FUN_00508660(int param_1,ushort param_2)

{
  return (bool)('\x01' - (*(int *)((short)(param_2 & *(short *)(param_1 + 0x77a) - 1U) * 0xaa +
                                   0x780 + param_1) == 0));
}


