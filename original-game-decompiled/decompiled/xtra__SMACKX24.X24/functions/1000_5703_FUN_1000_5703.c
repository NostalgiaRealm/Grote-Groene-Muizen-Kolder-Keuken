
/* ==== FUN_1000_5703 @ 1000:5703 ==== 
 * signature: undefined FUN_1000_5703(void)
 * body: 1000:5703-1000:5705
 */

void FUN_1000_5703(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xe2);
  (*pcVar1)();
  return;
}


