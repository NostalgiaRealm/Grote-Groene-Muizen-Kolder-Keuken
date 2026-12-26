
/* ==== FUN_1000_573f @ 1000:573f ==== 
 * signature: undefined FUN_1000_573f(void)
 * body: 1000:573f-1000:5741
 */

void FUN_1000_573f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xf6);
  (*pcVar1)();
  return;
}


