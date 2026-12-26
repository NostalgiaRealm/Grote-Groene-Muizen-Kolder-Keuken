
/* ==== FUN_1000_56df @ 1000:56df ==== 
 * signature: undefined FUN_1000_56df(void)
 * body: 1000:56df-1000:56e1
 */

void FUN_1000_56df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xd6);
  (*pcVar1)();
  return;
}


