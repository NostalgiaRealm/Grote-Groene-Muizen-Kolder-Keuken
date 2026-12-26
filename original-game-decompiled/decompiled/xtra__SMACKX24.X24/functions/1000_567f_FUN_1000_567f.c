
/* ==== FUN_1000_567f @ 1000:567f ==== 
 * signature: undefined FUN_1000_567f(void)
 * body: 1000:567f-1000:5681
 */

void FUN_1000_567f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xb6);
  (*pcVar1)();
  return;
}


