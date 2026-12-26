
/* ==== FUN_1000_54f3 @ 1000:54f3 ==== 
 * signature: undefined FUN_1000_54f3(void)
 * body: 1000:54f3-1000:54f5
 */

void FUN_1000_54f3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x32);
  (*pcVar1)();
  return;
}


