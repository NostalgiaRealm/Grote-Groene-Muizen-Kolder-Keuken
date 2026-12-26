
/* ==== FUN_1000_55a7 @ 1000:55a7 ==== 
 * signature: undefined FUN_1000_55a7(void)
 * body: 1000:55a7-1000:55a9
 */

void FUN_1000_55a7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x6e);
  (*pcVar1)();
  return;
}


