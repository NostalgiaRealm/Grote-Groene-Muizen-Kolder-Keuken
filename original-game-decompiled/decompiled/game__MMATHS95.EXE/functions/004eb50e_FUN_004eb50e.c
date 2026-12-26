
/* ==== FUN_004eb50e @ 004eb50e ==== 
 * signature: undefined __stdcall FUN_004eb50e(void)
 * body: 004eb50e-004eb50f
 */

void FUN_004eb50e(void)

{
  code *pcVar1;
  char in_AL;
  int unaff_ESI;
  
  out(0xb4,in_AL);
  *(char *)(unaff_ESI + -1) = *(char *)(unaff_ESI + -1) + in_AL;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


