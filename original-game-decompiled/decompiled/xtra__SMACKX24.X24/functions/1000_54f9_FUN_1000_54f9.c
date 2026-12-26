
/* ==== FUN_1000_54f9 @ 1000:54f9 ==== 
 * signature: undefined FUN_1000_54f9(void)
 * body: 1000:54f9-1000:54fb
 */

void FUN_1000_54f9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x34);
  (*pcVar1)();
  return;
}


