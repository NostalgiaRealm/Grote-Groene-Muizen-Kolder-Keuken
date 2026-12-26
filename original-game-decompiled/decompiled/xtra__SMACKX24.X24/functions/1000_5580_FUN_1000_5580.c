
/* ==== FUN_1000_5580 @ 1000:5580 ==== 
 * signature: undefined FUN_1000_5580(void)
 * body: 1000:5580-1000:5582
 */

void FUN_1000_5580(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x61);
  (*pcVar1)();
  return;
}


