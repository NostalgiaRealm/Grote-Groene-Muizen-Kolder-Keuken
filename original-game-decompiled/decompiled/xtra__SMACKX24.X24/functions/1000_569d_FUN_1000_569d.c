
/* ==== FUN_1000_569d @ 1000:569d ==== 
 * signature: undefined FUN_1000_569d(void)
 * body: 1000:569d-1000:569f
 */

void FUN_1000_569d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xc0);
  (*pcVar1)();
  return;
}


