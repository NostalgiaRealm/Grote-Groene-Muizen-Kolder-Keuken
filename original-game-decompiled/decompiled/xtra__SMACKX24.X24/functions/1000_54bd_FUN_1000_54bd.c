
/* ==== FUN_1000_54bd @ 1000:54bd ==== 
 * signature: undefined FUN_1000_54bd(void)
 * body: 1000:54bd-1000:54bf
 */

void FUN_1000_54bd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}


