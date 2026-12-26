
/* ==== FUN_1000_5565 @ 1000:5565 ==== 
 * signature: undefined FUN_1000_5565(void)
 * body: 1000:5565-1000:5567
 */

void FUN_1000_5565(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x58);
  (*pcVar1)();
  return;
}


