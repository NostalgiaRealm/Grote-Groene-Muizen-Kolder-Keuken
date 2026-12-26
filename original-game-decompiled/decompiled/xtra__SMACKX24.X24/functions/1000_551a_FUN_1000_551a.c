
/* ==== FUN_1000_551a @ 1000:551a ==== 
 * signature: undefined FUN_1000_551a(void)
 * body: 1000:551a-1000:551c
 */

void FUN_1000_551a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x3f);
  (*pcVar1)();
  return;
}


