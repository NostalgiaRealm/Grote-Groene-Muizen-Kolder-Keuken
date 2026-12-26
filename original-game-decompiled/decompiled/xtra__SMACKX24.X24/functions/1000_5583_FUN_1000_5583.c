
/* ==== FUN_1000_5583 @ 1000:5583 ==== 
 * signature: undefined FUN_1000_5583(void)
 * body: 1000:5583-1000:5585
 */

void FUN_1000_5583(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x62);
  (*pcVar1)();
  return;
}


