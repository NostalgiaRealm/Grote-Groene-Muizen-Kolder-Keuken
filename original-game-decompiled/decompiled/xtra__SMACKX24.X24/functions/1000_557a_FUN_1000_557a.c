
/* ==== FUN_1000_557a @ 1000:557a ==== 
 * signature: undefined FUN_1000_557a(void)
 * body: 1000:557a-1000:557c
 */

void FUN_1000_557a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x5f);
  (*pcVar1)();
  return;
}


