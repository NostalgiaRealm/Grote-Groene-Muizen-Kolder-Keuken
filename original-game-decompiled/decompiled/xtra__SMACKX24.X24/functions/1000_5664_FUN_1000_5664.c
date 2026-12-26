
/* ==== FUN_1000_5664 @ 1000:5664 ==== 
 * signature: undefined FUN_1000_5664(void)
 * body: 1000:5664-1000:5666
 */

void FUN_1000_5664(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xad);
  (*pcVar1)();
  return;
}


