
/* ==== FUN_1000_5643 @ 1000:5643 ==== 
 * signature: undefined FUN_1000_5643(void)
 * body: 1000:5643-1000:5645
 */

void FUN_1000_5643(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xa2);
  (*pcVar1)();
  return;
}


