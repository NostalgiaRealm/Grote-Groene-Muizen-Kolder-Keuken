
/* ==== FUN_1000_5616 @ 1000:5616 ==== 
 * signature: undefined FUN_1000_5616(void)
 * body: 1000:5616-1000:5618
 */

void FUN_1000_5616(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x93);
  (*pcVar1)();
  return;
}


