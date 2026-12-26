
/* ==== FUN_1000_54c3 @ 1000:54c3 ==== 
 * signature: undefined FUN_1000_54c3(void)
 * body: 1000:54c3-1000:54c5
 */

void FUN_1000_54c3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x22);
  (*pcVar1)();
  return;
}


