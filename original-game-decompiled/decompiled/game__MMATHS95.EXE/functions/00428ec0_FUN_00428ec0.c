
/* ==== FUN_00428ec0 @ 00428ec0 ==== 
 * signature: undefined __stdcall FUN_00428ec0(void)
 * body: 00428ec0-00428edf
 */

void FUN_00428ec0(void)

{
  short sVar1;
  
  if (*(int *)(DAT_005125f0 + 0x30) != 0) {
    sVar1 = 1;
    do {
      FUN_004263d0(sVar1);
      sVar1 = sVar1 + 1;
    } while (sVar1 < 9);
  }
  return;
}


