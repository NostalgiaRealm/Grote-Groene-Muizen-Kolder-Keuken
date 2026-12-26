
/* ==== FUN_0049c8d0 @ 0049c8d0 ==== 
 * signature: undefined __stdcall FUN_0049c8d0(int param_1)
 * body: 0049c8d0-0049c8ef
 */

void FUN_0049c8d0(int param_1)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 0x5c) + 1;
  *(short *)(param_1 + 0x5c) = sVar1;
  if (sVar1 == 2) {
    *(undefined2 *)(param_1 + 0x5c) = 0;
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  }
  return;
}


