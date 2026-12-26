
/* ==== FUN_1000_55b0 @ 1000:55b0 ==== 
 * signature: undefined FUN_1000_55b0(void)
 * body: 1000:55b0-1000:55b2
 */

void FUN_1000_55b0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x71);
  (*pcVar1)();
  return;
}


