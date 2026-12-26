
/* ==== FUN_1000_572a @ 1000:572a ==== 
 * signature: undefined FUN_1000_572a(void)
 * body: 1000:572a-1000:572c
 */

void FUN_1000_572a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xef);
  (*pcVar1)();
  return;
}


