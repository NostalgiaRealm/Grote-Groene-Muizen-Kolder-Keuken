
/* ==== FUN_1000_5523 @ 1000:5523 ==== 
 * signature: undefined FUN_1000_5523(void)
 * body: 1000:5523-1000:5525
 */

void FUN_1000_5523(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x42);
  (*pcVar1)();
  return;
}


