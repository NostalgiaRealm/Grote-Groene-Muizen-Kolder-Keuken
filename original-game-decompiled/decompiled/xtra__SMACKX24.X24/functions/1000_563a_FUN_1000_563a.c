
/* ==== FUN_1000_563a @ 1000:563a ==== 
 * signature: undefined FUN_1000_563a(void)
 * body: 1000:563a-1000:563c
 */

void FUN_1000_563a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x9f);
  (*pcVar1)();
  return;
}


