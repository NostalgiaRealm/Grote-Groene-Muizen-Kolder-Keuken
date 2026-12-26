
/* ==== FUN_1000_54f6 @ 1000:54f6 ==== 
 * signature: undefined FUN_1000_54f6(void)
 * body: 1000:54f6-1000:54f8
 */

void FUN_1000_54f6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x33);
  (*pcVar1)();
  return;
}


