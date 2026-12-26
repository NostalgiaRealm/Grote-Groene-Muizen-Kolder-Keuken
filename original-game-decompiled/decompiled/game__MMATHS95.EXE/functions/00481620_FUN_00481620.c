
/* ==== FUN_00481620 @ 00481620 ==== 
 * signature: undefined __stdcall FUN_00481620(short param_1)
 * body: 00481620-0048165d
 */

void FUN_00481620(short param_1)

{
  uint uVar1;
  uint uVar2;
  
  if ((DAT_005187b0 & 7) == 0) {
    FlashWindow(DAT_00514408,0);
    return;
  }
  uVar1 = FUN_00401340();
  MessageBeep(0);
  do {
    uVar2 = FUN_00401340();
  } while (uVar2 < (int)param_1 + uVar1);
  return;
}


