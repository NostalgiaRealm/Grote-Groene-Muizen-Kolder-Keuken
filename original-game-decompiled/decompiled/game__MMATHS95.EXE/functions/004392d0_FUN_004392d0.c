
/* ==== FUN_004392d0 @ 004392d0 ==== 
 * signature: int __stdcall FUN_004392d0(short param_1)
 * body: 004392d0-004392fe
 */

int FUN_004392d0(short param_1)

{
  if (param_1 == 1) {
    return 2;
  }
  if (param_1 != 4) {
    if (param_1 != 8) {
      return (uint)(ushort)(param_1 >> 0xf) << 0x10;
    }
    return 0x100;
  }
  return 0x10;
}


