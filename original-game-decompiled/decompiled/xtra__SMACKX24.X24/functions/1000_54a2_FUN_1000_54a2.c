
/* ==== FUN_1000_54a2 @ 1000:54a2 ==== 
 * signature: undefined FUN_1000_54a2(void)
 * body: 1000:54a2-1000:54a4
 */

void FUN_1000_54a2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x17);
  (*pcVar1)();
  return;
}


