
/* ==== FUN_1000_54a8 @ 1000:54a8 ==== 
 * signature: undefined FUN_1000_54a8(void)
 * body: 1000:54a8-1000:54aa
 */

void FUN_1000_54a8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x19);
  (*pcVar1)();
  return;
}


