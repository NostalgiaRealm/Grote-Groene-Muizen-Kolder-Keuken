
/* ==== FUN_1000_5532 @ 1000:5532 ==== 
 * signature: undefined FUN_1000_5532(void)
 * body: 1000:5532-1000:5534
 */

void FUN_1000_5532(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x47);
  (*pcVar1)();
  return;
}


