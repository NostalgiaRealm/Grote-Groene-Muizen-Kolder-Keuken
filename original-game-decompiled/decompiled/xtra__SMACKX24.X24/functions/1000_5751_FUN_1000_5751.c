
/* ==== FUN_1000_5751 @ 1000:5751 ==== 
 * signature: undefined FUN_1000_5751(void)
 * body: 1000:5751-1000:5753
 */

void FUN_1000_5751(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xfc);
  (*pcVar1)();
  return;
}


