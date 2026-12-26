
/* ==== FUN_1000_54a5 @ 1000:54a5 ==== 
 * signature: undefined FUN_1000_54a5(void)
 * body: 1000:54a5-1000:54a7
 */

void FUN_1000_54a5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x18);
  (*pcVar1)();
  return;
}


