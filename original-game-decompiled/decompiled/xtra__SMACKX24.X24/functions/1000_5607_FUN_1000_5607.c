
/* ==== FUN_1000_5607 @ 1000:5607 ==== 
 * signature: undefined FUN_1000_5607(void)
 * body: 1000:5607-1000:5609
 */

void FUN_1000_5607(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x8e);
  (*pcVar1)();
  return;
}


