
/* ==== FUN_1000_572d @ 1000:572d ==== 
 * signature: undefined FUN_1000_572d(void)
 * body: 1000:572d-1000:572f
 */

void FUN_1000_572d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xf0);
  (*pcVar1)();
  return;
}


