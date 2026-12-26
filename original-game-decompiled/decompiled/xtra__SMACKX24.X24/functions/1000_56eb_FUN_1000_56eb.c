
/* ==== FUN_1000_56eb @ 1000:56eb ==== 
 * signature: undefined FUN_1000_56eb(void)
 * body: 1000:56eb-1000:56ed
 */

void FUN_1000_56eb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xda);
  (*pcVar1)();
  return;
}


