
/* ==== FUN_1000_5538 @ 1000:5538 ==== 
 * signature: undefined FUN_1000_5538(void)
 * body: 1000:5538-1000:553a
 */

void FUN_1000_5538(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x49);
  (*pcVar1)();
  return;
}


