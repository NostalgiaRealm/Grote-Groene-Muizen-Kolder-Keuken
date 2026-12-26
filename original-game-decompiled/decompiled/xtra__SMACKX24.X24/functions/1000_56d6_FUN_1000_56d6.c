
/* ==== FUN_1000_56d6 @ 1000:56d6 ==== 
 * signature: undefined FUN_1000_56d6(void)
 * body: 1000:56d6-1000:56d8
 */

void FUN_1000_56d6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xd3);
  (*pcVar1)();
  return;
}


