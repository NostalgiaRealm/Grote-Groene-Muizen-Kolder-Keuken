
/* ==== FUN_1000_56d9 @ 1000:56d9 ==== 
 * signature: undefined FUN_1000_56d9(void)
 * body: 1000:56d9-1000:56db
 */

void FUN_1000_56d9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xd4);
  (*pcVar1)();
  return;
}


