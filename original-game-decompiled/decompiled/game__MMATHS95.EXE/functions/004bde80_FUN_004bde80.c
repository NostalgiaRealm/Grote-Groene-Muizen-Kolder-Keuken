
/* ==== FUN_004bde80 @ 004bde80 ==== 
 * signature: undefined4 __stdcall FUN_004bde80(int param_1)
 * body: 004bde80-004bdea3
 */

undefined4 FUN_004bde80(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  return 0;
}


