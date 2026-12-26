
/* ==== FUN_1000_550e @ 1000:550e ==== 
 * signature: undefined FUN_1000_550e(void)
 * body: 1000:550e-1000:5510
 */

void FUN_1000_550e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x3b);
  (*pcVar1)();
  return;
}


