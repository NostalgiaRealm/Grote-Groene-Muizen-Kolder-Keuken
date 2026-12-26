
/* ==== FUN_1000_548a @ 1000:548a ==== 
 * signature: undefined FUN_1000_548a(void)
 * body: 1000:548a-1000:548c
 */

void FUN_1000_548a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xf);
  (*pcVar1)();
  return;
}


