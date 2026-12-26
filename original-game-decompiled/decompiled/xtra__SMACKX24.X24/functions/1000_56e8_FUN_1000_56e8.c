
/* ==== FUN_1000_56e8 @ 1000:56e8 ==== 
 * signature: undefined FUN_1000_56e8(void)
 * body: 1000:56e8-1000:56ea
 */

void FUN_1000_56e8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xd9);
  (*pcVar1)();
  return;
}


