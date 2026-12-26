
/* ==== FUN_1000_5658 @ 1000:5658 ==== 
 * signature: undefined FUN_1000_5658(void)
 * body: 1000:5658-1000:565a
 */

void FUN_1000_5658(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xa9);
  (*pcVar1)();
  return;
}


