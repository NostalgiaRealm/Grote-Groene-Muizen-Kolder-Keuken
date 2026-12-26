
/* ==== FUN_1000_56f1 @ 1000:56f1 ==== 
 * signature: undefined FUN_1000_56f1(void)
 * body: 1000:56f1-1000:56f3
 */

void FUN_1000_56f1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xdc);
  (*pcVar1)();
  return;
}


