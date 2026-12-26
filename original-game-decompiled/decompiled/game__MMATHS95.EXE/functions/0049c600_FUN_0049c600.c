
/* ==== FUN_0049c600 @ 0049c600 ==== 
 * signature: undefined __stdcall FUN_0049c600(int param_1, undefined4 param_2)
 * body: 0049c600-0049c613
 */

void FUN_0049c600(int param_1,undefined4 param_2)

{
  **(undefined4 **)(param_1 + 0x58) = param_2;
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 4;
  return;
}


