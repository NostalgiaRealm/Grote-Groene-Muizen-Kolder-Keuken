
/* ==== FUN_00508400 @ 00508400 ==== 
 * signature: uint __stdcall FUN_00508400(int param_1, short param_2)
 * body: 00508400-0050842b
 */

uint FUN_00508400(int param_1,short param_2)

{
  if ((-1 < param_2) && (param_2 < 8)) {
    return (uint)*(ushort *)(param_1 + 0x14ae + param_2 * 2);
  }
  return 0xffffffff;
}


