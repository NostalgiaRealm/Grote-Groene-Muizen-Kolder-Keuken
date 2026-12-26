
/* ==== FUN_1000_5754 @ 1000:5754 ==== 
 * signature: undefined FUN_1000_5754(void)
 * body: 1000:5754-1000:5756
 */

void FUN_1000_5754(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xfd);
  (*pcVar1)();
  return;
}


