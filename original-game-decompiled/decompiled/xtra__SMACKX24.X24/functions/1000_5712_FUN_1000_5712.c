
/* ==== FUN_1000_5712 @ 1000:5712 ==== 
 * signature: undefined FUN_1000_5712(void)
 * body: 1000:5712-1000:5714
 */

void FUN_1000_5712(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xe7);
  (*pcVar1)();
  return;
}


