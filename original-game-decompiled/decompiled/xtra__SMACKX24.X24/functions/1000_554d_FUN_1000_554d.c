
/* ==== FUN_1000_554d @ 1000:554d ==== 
 * signature: undefined FUN_1000_554d(void)
 * body: 1000:554d-1000:554f
 */

void FUN_1000_554d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x50);
  (*pcVar1)();
  return;
}


