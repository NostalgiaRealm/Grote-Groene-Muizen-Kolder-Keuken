
/* ==== FUN_004877b0 @ 004877b0 ==== 
 * signature: undefined __stdcall FUN_004877b0(void)
 * body: 004877b0-004877db
 */

void FUN_004877b0(void)

{
  short sVar1;
  
  sVar1 = DAT_0050eee4;
  while (sVar1 = sVar1 + -1, -1 < sVar1) {
    *DAT_0050eeec = ~*DAT_0050eee0;
    DAT_0050eee0 = DAT_0050eee0 + 1;
    DAT_0050eeec = DAT_0050eeec + 1;
  }
  return;
}


