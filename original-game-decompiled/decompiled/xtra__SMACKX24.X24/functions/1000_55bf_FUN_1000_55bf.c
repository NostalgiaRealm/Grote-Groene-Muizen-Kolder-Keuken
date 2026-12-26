
/* ==== FUN_1000_55bf @ 1000:55bf ==== 
 * signature: undefined FUN_1000_55bf(void)
 * body: 1000:55bf-1000:55c1
 */

void FUN_1000_55bf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x76);
  (*pcVar1)();
  return;
}


