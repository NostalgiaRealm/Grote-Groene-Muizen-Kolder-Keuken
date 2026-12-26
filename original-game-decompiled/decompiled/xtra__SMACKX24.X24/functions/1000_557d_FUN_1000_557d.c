
/* ==== FUN_1000_557d @ 1000:557d ==== 
 * signature: undefined FUN_1000_557d(void)
 * body: 1000:557d-1000:557f
 */

void FUN_1000_557d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x60);
  (*pcVar1)();
  return;
}


