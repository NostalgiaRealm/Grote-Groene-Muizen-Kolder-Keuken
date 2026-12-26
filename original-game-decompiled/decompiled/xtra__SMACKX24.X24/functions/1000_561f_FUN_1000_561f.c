
/* ==== FUN_1000_561f @ 1000:561f ==== 
 * signature: undefined FUN_1000_561f(void)
 * body: 1000:561f-1000:5621
 */

void FUN_1000_561f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x96);
  (*pcVar1)();
  return;
}


