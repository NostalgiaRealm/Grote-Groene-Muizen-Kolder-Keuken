
/* ==== FUN_1000_55a1 @ 1000:55a1 ==== 
 * signature: undefined FUN_1000_55a1(void)
 * body: 1000:55a1-1000:55a3
 */

void FUN_1000_55a1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x6c);
  (*pcVar1)();
  return;
}


