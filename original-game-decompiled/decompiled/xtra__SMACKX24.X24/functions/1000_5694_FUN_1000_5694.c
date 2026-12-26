
/* ==== FUN_1000_5694 @ 1000:5694 ==== 
 * signature: undefined FUN_1000_5694(void)
 * body: 1000:5694-1000:5696
 */

void FUN_1000_5694(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xbd);
  (*pcVar1)();
  return;
}


