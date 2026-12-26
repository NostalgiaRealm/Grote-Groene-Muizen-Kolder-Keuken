
/* ==== FUN_1000_56c7 @ 1000:56c7 ==== 
 * signature: undefined FUN_1000_56c7(void)
 * body: 1000:56c7-1000:56c9
 */

void FUN_1000_56c7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xce);
  (*pcVar1)();
  return;
}


