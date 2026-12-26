
/* ==== FUN_1000_5721 @ 1000:5721 ==== 
 * signature: undefined FUN_1000_5721(void)
 * body: 1000:5721-1000:5723
 */

void FUN_1000_5721(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xec);
  (*pcVar1)();
  return;
}


