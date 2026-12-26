
/* ==== FUN_1000_56e2 @ 1000:56e2 ==== 
 * signature: undefined FUN_1000_56e2(void)
 * body: 1000:56e2-1000:56e4
 */

void FUN_1000_56e2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xd7);
  (*pcVar1)();
  return;
}


