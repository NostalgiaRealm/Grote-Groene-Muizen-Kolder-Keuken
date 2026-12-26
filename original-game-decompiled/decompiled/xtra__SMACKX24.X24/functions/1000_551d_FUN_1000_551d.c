
/* ==== FUN_1000_551d @ 1000:551d ==== 
 * signature: undefined FUN_1000_551d(void)
 * body: 1000:551d-1000:551f
 */

void FUN_1000_551d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x40);
  (*pcVar1)();
  return;
}


