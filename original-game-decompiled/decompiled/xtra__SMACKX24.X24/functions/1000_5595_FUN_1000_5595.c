
/* ==== FUN_1000_5595 @ 1000:5595 ==== 
 * signature: undefined FUN_1000_5595(void)
 * body: 1000:5595-1000:5597
 */

void FUN_1000_5595(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x68);
  (*pcVar1)();
  return;
}


