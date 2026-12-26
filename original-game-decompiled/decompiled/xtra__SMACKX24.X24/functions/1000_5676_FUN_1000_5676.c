
/* ==== FUN_1000_5676 @ 1000:5676 ==== 
 * signature: undefined FUN_1000_5676(void)
 * body: 1000:5676-1000:5678
 */

void FUN_1000_5676(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xb3);
  (*pcVar1)();
  return;
}


