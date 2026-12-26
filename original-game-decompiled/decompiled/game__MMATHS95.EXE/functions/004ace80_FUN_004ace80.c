
/* ==== FUN_004ace80 @ 004ace80 ==== 
 * signature: int __stdcall FUN_004ace80(ushort param_1)
 * body: 004ace80-004acea5
 */

int FUN_004ace80(ushort param_1)

{
  undefined4 in_EAX;
  
  if (param_1 < 5) {
    return CONCAT22((short)((uint)in_EAX >> 0x10),4);
  }
  return (-(uint)(0x10 < param_1) & 0xf0) + 0x10;
}


