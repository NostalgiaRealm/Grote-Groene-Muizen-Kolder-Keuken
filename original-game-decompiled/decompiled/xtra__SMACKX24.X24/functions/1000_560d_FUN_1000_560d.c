
/* ==== FUN_1000_560d @ 1000:560d ==== 
 * signature: undefined FUN_1000_560d(void)
 * body: 1000:560d-1000:560f
 */

void FUN_1000_560d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x90);
  (*pcVar1)();
  return;
}


