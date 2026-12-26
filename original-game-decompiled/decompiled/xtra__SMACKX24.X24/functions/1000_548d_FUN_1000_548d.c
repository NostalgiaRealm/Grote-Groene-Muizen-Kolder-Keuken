
/* ==== FUN_1000_548d @ 1000:548d ==== 
 * signature: undefined FUN_1000_548d(void)
 * body: 1000:548d-1000:548f
 */

void FUN_1000_548d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  return;
}


