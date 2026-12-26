
/* ==== FUN_0040fb5a @ 0040fb5a ==== 
 * signature: undefined __stdcall FUN_0040fb5a(void)
 * body: 0040fb5a-0040fb5b
 */

void FUN_0040fb5a(void)

{
  code *pcVar1;
  char unaff_BH;
  
  cRam040040fa = cRam040040fa + unaff_BH;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


