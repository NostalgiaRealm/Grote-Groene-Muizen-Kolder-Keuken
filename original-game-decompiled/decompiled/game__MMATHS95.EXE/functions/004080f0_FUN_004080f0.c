
/* ==== FUN_004080f0 @ 004080f0 ==== 
 * signature: uint __stdcall FUN_004080f0(short param_1)
 * body: 004080f0-0040811c
 */

uint FUN_004080f0(short param_1)

{
  if (DAT_005193c8 != 0) {
    return (ushort)(0xff - param_1) | 0x10ff0000;
  }
  return (ushort)(0xff - param_1) | 0x1000000;
}


