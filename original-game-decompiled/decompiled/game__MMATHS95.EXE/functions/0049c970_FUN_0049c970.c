
/* ==== FUN_0049c970 @ 0049c970 ==== 
 * signature: undefined __stdcall FUN_0049c970(int param_1)
 * body: 0049c970-0049c98f
 */

void FUN_0049c970(int param_1)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 0x5c) + 1;
  *(short *)(param_1 + 0x5c) = sVar1;
  if (sVar1 == 8) {
    *(undefined2 *)(param_1 + 0x5c) = 0;
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  }
  return;
}


