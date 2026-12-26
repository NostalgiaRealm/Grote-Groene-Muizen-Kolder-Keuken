
/* ==== FUN_1000_549c @ 1000:549c ==== 
 * signature: undefined FUN_1000_549c(void)
 * body: 1000:549c-1000:549e
 */

void FUN_1000_549c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x15);
  (*pcVar1)();
  return;
}


