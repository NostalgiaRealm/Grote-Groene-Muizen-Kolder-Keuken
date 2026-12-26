
/* ==== FUN_1000_56ac @ 1000:56ac ==== 
 * signature: undefined FUN_1000_56ac(void)
 * body: 1000:56ac-1000:56ae
 */

void FUN_1000_56ac(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xc5);
  (*pcVar1)();
  return;
}


