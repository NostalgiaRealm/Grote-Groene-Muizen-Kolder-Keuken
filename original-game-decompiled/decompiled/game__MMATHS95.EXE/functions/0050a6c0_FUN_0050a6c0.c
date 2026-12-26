
/* ==== FUN_0050a6c0 @ 0050a6c0 ==== 
 * signature: undefined __stdcall FUN_0050a6c0(int param_1)
 * body: 0050a6c0-0050a70a
 */

void FUN_0050a6c0(int param_1)

{
  if ((*(short *)(param_1 + 0x14b4) != 3) && (*(int *)(param_1 + 0x158e) != 0)) {
    *(undefined4 *)(param_1 + 0x1592) = 1;
    *(undefined4 *)(param_1 + 0x158e) = 0;
  }
  if (*(UINT *)(param_1 + 0x14fe) != 0) {
    timeKillEvent(*(UINT *)(param_1 + 0x14fe));
    *(undefined4 *)(param_1 + 0x14fe) = 0;
  }
  return;
}


