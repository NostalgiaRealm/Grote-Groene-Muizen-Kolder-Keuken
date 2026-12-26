
/* ==== FUN_1000_5736 @ 1000:5736 ==== 
 * signature: undefined FUN_1000_5736(void)
 * body: 1000:5736-1000:5738
 */

void FUN_1000_5736(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xf3);
  (*pcVar1)();
  return;
}


