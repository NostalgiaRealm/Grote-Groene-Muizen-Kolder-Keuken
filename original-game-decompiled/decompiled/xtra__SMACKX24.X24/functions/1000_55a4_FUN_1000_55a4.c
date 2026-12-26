
/* ==== FUN_1000_55a4 @ 1000:55a4 ==== 
 * signature: undefined FUN_1000_55a4(void)
 * body: 1000:55a4-1000:55a6
 */

void FUN_1000_55a4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x6d);
  (*pcVar1)();
  return;
}


