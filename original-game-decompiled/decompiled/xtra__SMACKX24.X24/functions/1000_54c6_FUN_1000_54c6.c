
/* ==== FUN_1000_54c6 @ 1000:54c6 ==== 
 * signature: undefined FUN_1000_54c6(void)
 * body: 1000:54c6-1000:54c8
 */

void FUN_1000_54c6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x23);
  (*pcVar1)();
  return;
}


