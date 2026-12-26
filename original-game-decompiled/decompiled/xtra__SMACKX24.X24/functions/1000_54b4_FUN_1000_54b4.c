
/* ==== FUN_1000_54b4 @ 1000:54b4 ==== 
 * signature: undefined FUN_1000_54b4(void)
 * body: 1000:54b4-1000:54b6
 */

void FUN_1000_54b4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x1d);
  (*pcVar1)();
  return;
}


