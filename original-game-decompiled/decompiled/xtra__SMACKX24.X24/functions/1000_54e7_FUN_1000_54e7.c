
/* ==== FUN_1000_54e7 @ 1000:54e7 ==== 
 * signature: undefined FUN_1000_54e7(void)
 * body: 1000:54e7-1000:54e9
 */

void FUN_1000_54e7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2e);
  (*pcVar1)();
  return;
}


