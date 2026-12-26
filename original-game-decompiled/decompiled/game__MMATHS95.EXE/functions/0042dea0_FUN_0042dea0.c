
/* ==== FUN_0042dea0 @ 0042dea0 ==== 
 * signature: undefined __stdcall FUN_0042dea0(void)
 * body: 0042dea0-0042debf
 */

void FUN_0042dea0(void)

{
  short sVar1;
  
  if (*(int *)(DAT_005125f0 + 0x30) != 0) {
    sVar1 = 1;
    do {
      FUN_0042de50(sVar1);
      sVar1 = sVar1 + 1;
    } while (sVar1 < 9);
  }
  return;
}


