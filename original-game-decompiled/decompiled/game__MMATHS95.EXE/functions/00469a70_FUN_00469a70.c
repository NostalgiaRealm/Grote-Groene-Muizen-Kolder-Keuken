
/* ==== FUN_00469a70 @ 00469a70 ==== 
 * signature: undefined __stdcall FUN_00469a70(void)
 * body: 00469a70-00469aa8;00469ab0-00469ad6
 */

void FUN_00469a70(void)

{
  if (DAT_00510de4 != (HWND)0x0) {
    ChangeClipboardChain(DAT_00514408,DAT_00510de4);
    DAT_00510de4 = (HWND)0x0;
  }
  FUN_00467910();
  FUN_0046ffa0();
  FUN_0045ddb0();
  FUN_0045b6d0();
  if (DAT_0051a828 != 0) {
    DAT_0051a828 = 0;
  }
  if (DAT_0051a82c != 0) {
    DAT_0051a82c = 0;
  }
  return;
}


