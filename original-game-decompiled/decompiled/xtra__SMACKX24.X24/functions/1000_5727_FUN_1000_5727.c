
/* ==== FUN_1000_5727 @ 1000:5727 ==== 
 * signature: undefined FUN_1000_5727(void)
 * body: 1000:5727-1000:5729
 */

void FUN_1000_5727(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xee);
  (*pcVar1)();
  return;
}


