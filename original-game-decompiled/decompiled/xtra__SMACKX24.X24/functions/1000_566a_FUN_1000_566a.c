
/* ==== FUN_1000_566a @ 1000:566a ==== 
 * signature: undefined FUN_1000_566a(void)
 * body: 1000:566a-1000:566c
 */

void FUN_1000_566a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xaf);
  (*pcVar1)();
  return;
}


