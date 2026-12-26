
/* ==== FUN_004c91e0 @ 004c91e0 ==== 
 * signature: undefined __stdcall FUN_004c91e0(int param_1, int param_2)
 * body: 004c91e0-004c923d
 */

void FUN_004c91e0(int param_1,int param_2)

{
  short sVar1;
  
  if (param_2 == 0x80) {
    sVar1 = 8;
    do {
      FUN_00429390((undefined2 *)(param_1 + 4));
      FUN_0042b1a0((undefined1 *)(param_1 + 8));
      sVar1 = sVar1 + -1;
      param_1 = param_1 + 0x10;
    } while (sVar1 != 0);
    return;
  }
  if (param_2 == 0x70) {
    sVar1 = 8;
    do {
      FUN_00421870((undefined1 *)(param_1 + 4));
      FUN_0042b1a0((undefined1 *)(param_1 + 6));
      sVar1 = sVar1 + -1;
      param_1 = param_1 + 0xe;
    } while (sVar1 != 0);
  }
  return;
}


