
/* ==== FUN_1000_5550 @ 1000:5550 ==== 
 * signature: undefined FUN_1000_5550(void)
 * body: 1000:5550-1000:5552
 */

void FUN_1000_5550(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x51);
  (*pcVar1)();
  return;
}


