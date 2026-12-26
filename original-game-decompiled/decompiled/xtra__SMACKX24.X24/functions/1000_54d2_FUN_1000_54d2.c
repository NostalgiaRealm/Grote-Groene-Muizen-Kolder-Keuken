
/* ==== FUN_1000_54d2 @ 1000:54d2 ==== 
 * signature: undefined FUN_1000_54d2(void)
 * body: 1000:54d2-1000:54d4
 */

void FUN_1000_54d2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x27);
  (*pcVar1)();
  return;
}


