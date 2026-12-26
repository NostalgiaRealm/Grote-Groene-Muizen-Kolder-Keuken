
/* ==== FUN_1000_5637 @ 1000:5637 ==== 
 * signature: undefined FUN_1000_5637(void)
 * body: 1000:5637-1000:5639
 */

void FUN_1000_5637(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x9e);
  (*pcVar1)();
  return;
}


