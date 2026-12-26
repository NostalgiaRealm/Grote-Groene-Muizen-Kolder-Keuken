
/* ==== FUN_1000_5559 @ 1000:5559 ==== 
 * signature: undefined FUN_1000_5559(void)
 * body: 1000:5559-1000:555b
 */

void FUN_1000_5559(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x54);
  (*pcVar1)();
  return;
}


