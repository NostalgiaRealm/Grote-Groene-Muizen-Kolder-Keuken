
/* ==== FUN_1000_5709 @ 1000:5709 ==== 
 * signature: undefined FUN_1000_5709(void)
 * body: 1000:5709-1000:570b
 */

void FUN_1000_5709(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xe4);
  (*pcVar1)();
  return;
}


