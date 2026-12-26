
/* ==== FUN_1000_54e1 @ 1000:54e1 ==== 
 * signature: undefined FUN_1000_54e1(void)
 * body: 1000:54e1-1000:54e3
 */

void FUN_1000_54e1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2c);
  (*pcVar1)();
  return;
}


