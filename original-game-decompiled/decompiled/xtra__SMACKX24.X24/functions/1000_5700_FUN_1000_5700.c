
/* ==== FUN_1000_5700 @ 1000:5700 ==== 
 * signature: undefined FUN_1000_5700(void)
 * body: 1000:5700-1000:5702
 */

void FUN_1000_5700(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xe1);
  (*pcVar1)();
  return;
}


