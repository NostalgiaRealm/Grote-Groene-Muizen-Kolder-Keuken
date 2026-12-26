
/* ==== FUN_1000_54e4 @ 1000:54e4 ==== 
 * signature: undefined FUN_1000_54e4(void)
 * body: 1000:54e4-1000:54e6
 */

void FUN_1000_54e4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2d);
  (*pcVar1)();
  return;
}


