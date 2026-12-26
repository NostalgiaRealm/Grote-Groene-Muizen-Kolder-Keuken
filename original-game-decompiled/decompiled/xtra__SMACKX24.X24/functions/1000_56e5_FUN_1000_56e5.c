
/* ==== FUN_1000_56e5 @ 1000:56e5 ==== 
 * signature: undefined FUN_1000_56e5(void)
 * body: 1000:56e5-1000:56e7
 */

void FUN_1000_56e5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xd8);
  (*pcVar1)();
  return;
}


