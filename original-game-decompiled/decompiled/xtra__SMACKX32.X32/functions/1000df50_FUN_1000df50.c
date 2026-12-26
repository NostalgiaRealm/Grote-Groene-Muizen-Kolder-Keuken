
/* ==== FUN_1000df50 @ 1000df50 ==== 
 * signature: undefined __stdcall FUN_1000df50(void)
 * body: 1000df50-1000df71
 */

void FUN_1000df50(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_10019830;
  do {
    if ((LPVOID)*puVar1 != (LPVOID)0x0) {
      FUN_1000d580((LPVOID)*puVar1);
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 < &DAT_10019930);
  return;
}


