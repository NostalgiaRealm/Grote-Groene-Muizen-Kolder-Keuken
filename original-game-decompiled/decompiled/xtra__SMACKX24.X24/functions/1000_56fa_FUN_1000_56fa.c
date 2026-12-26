
/* ==== FUN_1000_56fa @ 1000:56fa ==== 
 * signature: undefined FUN_1000_56fa(void)
 * body: 1000:56fa-1000:56fc
 */

void FUN_1000_56fa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xdf);
  (*pcVar1)();
  return;
}


