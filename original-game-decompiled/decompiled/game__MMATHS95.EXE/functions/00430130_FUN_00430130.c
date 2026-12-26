
/* ==== FUN_00430130 @ 00430130 ==== 
 * signature: undefined __stdcall FUN_00430130(void)
 * body: 00430130-0043014e
 */

void FUN_00430130(void)

{
  int *piVar1;
  
  piVar1 = &DAT_00512620;
  do {
    if (*piVar1 != 0) {
      FUN_00435300(*piVar1);
    }
    piVar1 = piVar1 + 1;
  } while (piVar1 < &DAT_00512658);
  return;
}


