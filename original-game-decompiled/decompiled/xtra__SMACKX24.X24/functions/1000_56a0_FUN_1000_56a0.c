
/* ==== FUN_1000_56a0 @ 1000:56a0 ==== 
 * signature: undefined FUN_1000_56a0(void)
 * body: 1000:56a0-1000:56a2
 */

void FUN_1000_56a0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xc1);
  (*pcVar1)();
  return;
}


