
/* ==== FUN_1000_54b1 @ 1000:54b1 ==== 
 * signature: undefined FUN_1000_54b1(void)
 * body: 1000:54b1-1000:54b3
 */

void FUN_1000_54b1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x1c);
  (*pcVar1)();
  return;
}


