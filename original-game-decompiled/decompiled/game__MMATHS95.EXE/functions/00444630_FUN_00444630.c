
/* ==== FUN_00444630 @ 00444630 ==== 
 * signature: undefined4 __stdcall FUN_00444630(int param_1)
 * body: 00444630-0044464c
 */

undefined4 FUN_00444630(int param_1)

{
  uint uVar1;
  
  if (param_1 != 0) {
    uVar1 = CONCAT22((short)((uint)param_1 >> 0x10),*(undefined2 *)(param_1 + 8)) & 0xffff0fc0;
    return CONCAT22((short)(uVar1 >> 0x10),(ushort)uVar1 >> 6);
  }
  return 0;
}


