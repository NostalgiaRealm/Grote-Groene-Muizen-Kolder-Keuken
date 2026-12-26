
/* ==== FUN_0040a2c0 @ 0040a2c0 ==== 
 * signature: undefined4 __stdcall FUN_0040a2c0(uint param_1)
 * body: 0040a2c0-0040a2f6
 */

undefined4 FUN_0040a2c0(uint param_1)

{
  if ((*(ushort *)((param_1 & 0xffff0000) + 0xe) & 0xfff8) != 0xcad0) {
    FUN_004fce80(0,0xe);
    return 0;
  }
  (**(code **)((param_1 & 0xffff0000) + 8))();
  return 1;
}


