
/* ==== FUN_1000_56a3 @ 1000:56a3 ==== 
 * signature: undefined FUN_1000_56a3(void)
 * body: 1000:56a3-1000:56a5
 */

void FUN_1000_56a3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xc2);
  (*pcVar1)();
  return;
}


