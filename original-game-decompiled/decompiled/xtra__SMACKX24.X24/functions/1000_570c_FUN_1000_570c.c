
/* ==== FUN_1000_570c @ 1000:570c ==== 
 * signature: undefined FUN_1000_570c(void)
 * body: 1000:570c-1000:570e
 */

void FUN_1000_570c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xe5);
  (*pcVar1)();
  return;
}


