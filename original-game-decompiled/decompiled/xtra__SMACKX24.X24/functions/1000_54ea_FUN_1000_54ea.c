
/* ==== FUN_1000_54ea @ 1000:54ea ==== 
 * signature: undefined FUN_1000_54ea(void)
 * body: 1000:54ea-1000:54ec
 */

void FUN_1000_54ea(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2f);
  (*pcVar1)();
  return;
}


