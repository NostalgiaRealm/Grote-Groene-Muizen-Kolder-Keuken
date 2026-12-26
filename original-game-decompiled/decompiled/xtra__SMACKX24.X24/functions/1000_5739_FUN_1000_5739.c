
/* ==== FUN_1000_5739 @ 1000:5739 ==== 
 * signature: undefined FUN_1000_5739(void)
 * body: 1000:5739-1000:573b
 */

void FUN_1000_5739(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xf4);
  (*pcVar1)();
  return;
}


