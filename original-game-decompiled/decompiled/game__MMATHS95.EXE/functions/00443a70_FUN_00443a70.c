
/* ==== FUN_00443a70 @ 00443a70 ==== 
 * signature: undefined __stdcall FUN_00443a70(int param_1)
 * body: 00443a70-00443a7e
 */

void FUN_00443a70(int param_1)

{
  if (param_1 != 0) {
    *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) | 0x80;
  }
  return;
}


