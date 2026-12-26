
/* ==== FUN_1000_54c0 @ 1000:54c0 ==== 
 * signature: undefined FUN_1000_54c0(void)
 * body: 1000:54c0-1000:54c2
 */

void FUN_1000_54c0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


