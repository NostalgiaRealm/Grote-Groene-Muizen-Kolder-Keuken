
/* ==== FUN_1000_555f @ 1000:555f ==== 
 * signature: undefined FUN_1000_555f(void)
 * body: 1000:555f-1000:5561
 */

void FUN_1000_555f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x56);
  (*pcVar1)();
  return;
}


