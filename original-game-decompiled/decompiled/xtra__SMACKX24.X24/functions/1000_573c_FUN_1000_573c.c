
/* ==== FUN_1000_573c @ 1000:573c ==== 
 * signature: undefined FUN_1000_573c(void)
 * body: 1000:573c-1000:573e
 */

void FUN_1000_573c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xf5);
  (*pcVar1)();
  return;
}


