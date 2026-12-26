
/* ==== FUN_1000_554a @ 1000:554a ==== 
 * signature: undefined FUN_1000_554a(void)
 * body: 1000:554a-1000:554c
 */

void FUN_1000_554a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x4f);
  (*pcVar1)();
  return;
}


