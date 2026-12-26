
/* ==== FUN_1000_56c4 @ 1000:56c4 ==== 
 * signature: undefined FUN_1000_56c4(void)
 * body: 1000:56c4-1000:56c6
 */

void FUN_1000_56c4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xcd);
  (*pcVar1)();
  return;
}


