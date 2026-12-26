
/* ==== FUN_1000_5481 @ 1000:5481 ==== 
 * signature: undefined FUN_1000_5481(void)
 * body: 1000:5481-1000:5483
 */

void FUN_1000_5481(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xc);
  (*pcVar1)();
  return;
}


