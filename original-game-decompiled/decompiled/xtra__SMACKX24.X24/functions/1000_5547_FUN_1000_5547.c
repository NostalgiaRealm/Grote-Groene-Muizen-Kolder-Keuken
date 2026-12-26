
/* ==== FUN_1000_5547 @ 1000:5547 ==== 
 * signature: undefined FUN_1000_5547(void)
 * body: 1000:5547-1000:5549
 */

void FUN_1000_5547(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x4e);
  (*pcVar1)();
  return;
}


