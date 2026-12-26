
/* ==== FUN_1000_56be @ 1000:56be ==== 
 * signature: undefined FUN_1000_56be(void)
 * body: 1000:56be-1000:56c0
 */

void FUN_1000_56be(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xcb);
  (*pcVar1)();
  return;
}


