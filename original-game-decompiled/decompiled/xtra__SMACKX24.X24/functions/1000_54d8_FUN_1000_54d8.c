
/* ==== FUN_1000_54d8 @ 1000:54d8 ==== 
 * signature: undefined FUN_1000_54d8(void)
 * body: 1000:54d8-1000:54da
 */

void FUN_1000_54d8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)();
  return;
}


