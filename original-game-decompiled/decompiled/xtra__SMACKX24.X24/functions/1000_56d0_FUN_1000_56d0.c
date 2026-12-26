
/* ==== FUN_1000_56d0 @ 1000:56d0 ==== 
 * signature: undefined FUN_1000_56d0(void)
 * body: 1000:56d0-1000:56d2
 */

void FUN_1000_56d0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xd1);
  (*pcVar1)();
  return;
}


