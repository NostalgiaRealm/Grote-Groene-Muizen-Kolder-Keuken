
/* ==== FUN_1000_56f7 @ 1000:56f7 ==== 
 * signature: undefined FUN_1000_56f7(void)
 * body: 1000:56f7-1000:56f9
 */

void FUN_1000_56f7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xde);
  (*pcVar1)();
  return;
}


