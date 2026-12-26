
/* ==== FUN_1000_56a6 @ 1000:56a6 ==== 
 * signature: undefined FUN_1000_56a6(void)
 * body: 1000:56a6-1000:56a8
 */

void FUN_1000_56a6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xc3);
  (*pcVar1)();
  return;
}


