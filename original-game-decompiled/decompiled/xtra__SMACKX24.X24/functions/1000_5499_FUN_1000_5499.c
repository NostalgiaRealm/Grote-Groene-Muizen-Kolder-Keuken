
/* ==== FUN_1000_5499 @ 1000:5499 ==== 
 * signature: undefined FUN_1000_5499(void)
 * body: 1000:5499-1000:549b
 */

void FUN_1000_5499(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x14);
  (*pcVar1)();
  return;
}


