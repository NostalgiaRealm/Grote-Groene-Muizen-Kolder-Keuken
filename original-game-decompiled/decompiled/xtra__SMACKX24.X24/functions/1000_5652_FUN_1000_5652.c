
/* ==== FUN_1000_5652 @ 1000:5652 ==== 
 * signature: undefined FUN_1000_5652(void)
 * body: 1000:5652-1000:5654
 */

void FUN_1000_5652(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xa7);
  (*pcVar1)();
  return;
}


