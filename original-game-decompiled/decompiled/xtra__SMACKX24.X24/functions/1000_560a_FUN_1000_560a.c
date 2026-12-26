
/* ==== FUN_1000_560a @ 1000:560a ==== 
 * signature: undefined FUN_1000_560a(void)
 * body: 1000:560a-1000:560c
 */

void FUN_1000_560a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x8f);
  (*pcVar1)();
  return;
}


