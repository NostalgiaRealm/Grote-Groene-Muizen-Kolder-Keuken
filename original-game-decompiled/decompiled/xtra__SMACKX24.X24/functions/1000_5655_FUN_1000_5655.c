
/* ==== FUN_1000_5655 @ 1000:5655 ==== 
 * signature: undefined FUN_1000_5655(void)
 * body: 1000:5655-1000:5657
 */

void FUN_1000_5655(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xa8);
  (*pcVar1)();
  return;
}


