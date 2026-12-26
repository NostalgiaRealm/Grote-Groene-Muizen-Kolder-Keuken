
/* ==== FUN_004d53a0 @ 004d53a0 ==== 
 * signature: undefined __stdcall FUN_004d53a0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004d53a0-004d53d1
 */

void FUN_004d53a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 **)(param_1 + 4) = (undefined4 *)(param_1 + 0xc);
  *(undefined2 *)(param_1 + 0x138) = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}


