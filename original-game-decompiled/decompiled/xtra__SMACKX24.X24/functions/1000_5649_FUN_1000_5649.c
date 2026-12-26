
/* ==== FUN_1000_5649 @ 1000:5649 ==== 
 * signature: undefined FUN_1000_5649(void)
 * body: 1000:5649-1000:564b
 */

void FUN_1000_5649(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xa4);
  (*pcVar1)();
  return;
}


