
/* ==== FUN_1000_54ba @ 1000:54ba ==== 
 * signature: undefined FUN_1000_54ba(void)
 * body: 1000:54ba-1000:54bc
 */

void FUN_1000_54ba(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x1f);
  (*pcVar1)();
  return;
}


