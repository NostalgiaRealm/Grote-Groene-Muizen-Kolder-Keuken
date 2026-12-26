
/* ==== FUN_1000_5724 @ 1000:5724 ==== 
 * signature: undefined FUN_1000_5724(void)
 * body: 1000:5724-1000:5726
 */

void FUN_1000_5724(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xed);
  (*pcVar1)();
  return;
}


