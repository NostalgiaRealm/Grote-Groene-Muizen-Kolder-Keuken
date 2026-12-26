
/* ==== FUN_00487840 @ 00487840 ==== 
 * signature: undefined __stdcall FUN_00487840(void)
 * body: 00487840-00487873
 */

void FUN_00487840(void)

{
  short sVar1;
  
  sVar1 = (short)((int)(DAT_0050eee4 + 7) >> 3);
  while (sVar1 = sVar1 + -1, -1 < sVar1) {
    *DAT_0050eeec = ~*DAT_0050eee0;
    DAT_0050eee0 = DAT_0050eee0 + 1;
    DAT_0050eeec = DAT_0050eeec + 1;
  }
  return;
}


