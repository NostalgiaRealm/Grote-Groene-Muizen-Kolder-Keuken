
/* ==== FUN_1000_570f @ 1000:570f ==== 
 * signature: undefined FUN_1000_570f(void)
 * body: 1000:570f-1000:5711
 */

void FUN_1000_570f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xe6);
  (*pcVar1)();
  return;
}


