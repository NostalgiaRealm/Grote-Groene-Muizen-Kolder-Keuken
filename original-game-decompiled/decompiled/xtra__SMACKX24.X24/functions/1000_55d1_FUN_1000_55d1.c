
/* ==== FUN_1000_55d1 @ 1000:55d1 ==== 
 * signature: undefined FUN_1000_55d1(void)
 * body: 1000:55d1-1000:55d3
 */

void FUN_1000_55d1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x7c);
  (*pcVar1)();
  return;
}


