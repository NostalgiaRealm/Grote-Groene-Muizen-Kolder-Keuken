
/* ==== FUN_1000_54c9 @ 1000:54c9 ==== 
 * signature: undefined FUN_1000_54c9(void)
 * body: 1000:54c9-1000:54cb
 */

void FUN_1000_54c9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x24);
  (*pcVar1)();
  return;
}


