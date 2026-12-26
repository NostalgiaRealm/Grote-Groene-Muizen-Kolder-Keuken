
/* ==== FUN_1000_5697 @ 1000:5697 ==== 
 * signature: undefined FUN_1000_5697(void)
 * body: 1000:5697-1000:5699
 */

void FUN_1000_5697(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xbe);
  (*pcVar1)();
  return;
}


