
/* ==== FUN_0049c6b0 @ 0049c6b0 ==== 
 * signature: undefined __stdcall FUN_0049c6b0(int param_1, undefined2 param_2)
 * body: 0049c6b0-0049c6c4
 */

void FUN_0049c6b0(int param_1,undefined2 param_2)

{
  **(undefined2 **)(param_1 + 0x58) = param_2;
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 2;
  return;
}


