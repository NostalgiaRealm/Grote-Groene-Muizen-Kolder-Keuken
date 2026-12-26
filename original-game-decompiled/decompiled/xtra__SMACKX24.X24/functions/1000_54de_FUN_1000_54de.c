
/* ==== FUN_1000_54de @ 1000:54de ==== 
 * signature: undefined FUN_1000_54de(void)
 * body: 1000:54de-1000:54e0
 */

void FUN_1000_54de(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2b);
  (*pcVar1)();
  return;
}


