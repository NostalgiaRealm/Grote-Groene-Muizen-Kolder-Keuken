
/* ==== FUN_1000_566d @ 1000:566d ==== 
 * signature: undefined FUN_1000_566d(void)
 * body: 1000:566d-1000:566f
 */

void FUN_1000_566d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xb0);
  (*pcVar1)();
  return;
}


