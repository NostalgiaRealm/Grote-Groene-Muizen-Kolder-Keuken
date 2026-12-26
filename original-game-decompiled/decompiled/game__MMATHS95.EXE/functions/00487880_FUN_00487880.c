
/* ==== FUN_00487880 @ 00487880 ==== 
 * signature: undefined __stdcall FUN_00487880(void)
 * body: 00487880-004878b1
 */

void FUN_00487880(void)

{
  short sVar1;
  
  sVar1 = (short)((int)(DAT_0050eee4 + 1) >> 1);
  while (sVar1 = sVar1 + -1, -1 < sVar1) {
    *DAT_0050eeec = ~*DAT_0050eee0;
    DAT_0050eee0 = DAT_0050eee0 + 1;
    DAT_0050eeec = DAT_0050eeec + 1;
  }
  return;
}


