
/* ==== FUN_1000_5628 @ 1000:5628 ==== 
 * signature: undefined FUN_1000_5628(void)
 * body: 1000:5628-1000:562a
 */

void FUN_1000_5628(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x99);
  (*pcVar1)();
  return;
}


