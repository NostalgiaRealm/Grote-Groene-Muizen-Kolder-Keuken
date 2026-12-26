
/* ==== FUN_1000_558f @ 1000:558f ==== 
 * signature: undefined FUN_1000_558f(void)
 * body: 1000:558f-1000:5591
 */

void FUN_1000_558f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x66);
  (*pcVar1)();
  return;
}


