
/* ==== FUN_1000_569a @ 1000:569a ==== 
 * signature: undefined FUN_1000_569a(void)
 * body: 1000:569a-1000:569c
 */

void FUN_1000_569a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xbf);
  (*pcVar1)();
  return;
}


