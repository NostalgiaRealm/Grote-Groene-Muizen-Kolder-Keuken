
/* ==== FUN_1000_5679 @ 1000:5679 ==== 
 * signature: undefined FUN_1000_5679(void)
 * body: 1000:5679-1000:567b
 */

void FUN_1000_5679(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xb4);
  (*pcVar1)();
  return;
}


