
/* ==== FUN_1000_54d5 @ 1000:54d5 ==== 
 * signature: undefined FUN_1000_54d5(void)
 * body: 1000:54d5-1000:54d7
 */

void FUN_1000_54d5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x28);
  (*pcVar1)();
  return;
}


