
/* ==== FUN_1000_5733 @ 1000:5733 ==== 
 * signature: undefined FUN_1000_5733(void)
 * body: 1000:5733-1000:5735
 */

void FUN_1000_5733(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xf2);
  (*pcVar1)();
  return;
}


