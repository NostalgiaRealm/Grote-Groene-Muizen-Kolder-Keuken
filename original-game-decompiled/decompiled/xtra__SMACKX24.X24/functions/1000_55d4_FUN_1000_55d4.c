
/* ==== FUN_1000_55d4 @ 1000:55d4 ==== 
 * signature: undefined FUN_1000_55d4(void)
 * body: 1000:55d4-1000:55d6
 */

void FUN_1000_55d4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x7d);
  (*pcVar1)();
  return;
}


