
/* ==== FUN_1000_56c1 @ 1000:56c1 ==== 
 * signature: undefined FUN_1000_56c1(void)
 * body: 1000:56c1-1000:56c3
 */

void FUN_1000_56c1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xcc);
  (*pcVar1)();
  return;
}


