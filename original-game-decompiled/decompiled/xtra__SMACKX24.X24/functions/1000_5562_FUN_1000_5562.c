
/* ==== FUN_1000_5562 @ 1000:5562 ==== 
 * signature: undefined FUN_1000_5562(void)
 * body: 1000:5562-1000:5564
 */

void FUN_1000_5562(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x57);
  (*pcVar1)();
  return;
}


