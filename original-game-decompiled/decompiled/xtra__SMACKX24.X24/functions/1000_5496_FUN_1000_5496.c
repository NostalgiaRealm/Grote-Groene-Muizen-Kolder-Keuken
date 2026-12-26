
/* ==== FUN_1000_5496 @ 1000:5496 ==== 
 * signature: undefined FUN_1000_5496(void)
 * body: 1000:5496-1000:5498
 */

void FUN_1000_5496(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x13);
  (*pcVar1)();
  return;
}


