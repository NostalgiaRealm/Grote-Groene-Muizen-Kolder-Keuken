
/* ==== FUN_1000_5730 @ 1000:5730 ==== 
 * signature: undefined FUN_1000_5730(void)
 * body: 1000:5730-1000:5732
 */

void FUN_1000_5730(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xf1);
  (*pcVar1)();
  return;
}


