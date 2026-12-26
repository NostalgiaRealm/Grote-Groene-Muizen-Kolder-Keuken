
/* ==== FUN_004be3c0 @ 004be3c0 ==== 
 * signature: undefined4 __stdcall FUN_004be3c0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004be3c0-004be3fc
 */

undefined4 FUN_004be3c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = param_2;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x30) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = param_3;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x24) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = param_4;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c) = 0;
  return 0;
}


