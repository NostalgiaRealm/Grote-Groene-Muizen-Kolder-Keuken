
/* ==== FUN_1000_55ef @ 1000:55ef ==== 
 * signature: undefined FUN_1000_55ef(void)
 * body: 1000:55ef-1000:55f1
 */

void FUN_1000_55ef(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x86);
  (*pcVar1)();
  return;
}


