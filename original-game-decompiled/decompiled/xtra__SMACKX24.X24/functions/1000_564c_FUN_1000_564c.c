
/* ==== FUN_1000_564c @ 1000:564c ==== 
 * signature: undefined FUN_1000_564c(void)
 * body: 1000:564c-1000:564e
 */

void FUN_1000_564c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xa5);
  (*pcVar1)();
  return;
}


