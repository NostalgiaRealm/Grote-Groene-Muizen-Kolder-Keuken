
/* ==== FUN_1000_567c @ 1000:567c ==== 
 * signature: undefined FUN_1000_567c(void)
 * body: 1000:567c-1000:567e
 */

void FUN_1000_567c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xb5);
  (*pcVar1)();
  return;
}


