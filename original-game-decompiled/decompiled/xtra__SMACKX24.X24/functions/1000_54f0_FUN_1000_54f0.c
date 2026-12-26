
/* ==== FUN_1000_54f0 @ 1000:54f0 ==== 
 * signature: undefined FUN_1000_54f0(void)
 * body: 1000:54f0-1000:54f2
 */

void FUN_1000_54f0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  return;
}


