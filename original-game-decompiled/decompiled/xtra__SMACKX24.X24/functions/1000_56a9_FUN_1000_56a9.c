
/* ==== FUN_1000_56a9 @ 1000:56a9 ==== 
 * signature: undefined FUN_1000_56a9(void)
 * body: 1000:56a9-1000:56ab
 */

void FUN_1000_56a9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xc4);
  (*pcVar1)();
  return;
}


