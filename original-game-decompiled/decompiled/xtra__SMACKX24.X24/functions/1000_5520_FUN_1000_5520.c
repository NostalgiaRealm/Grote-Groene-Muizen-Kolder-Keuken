
/* ==== FUN_1000_5520 @ 1000:5520 ==== 
 * signature: undefined FUN_1000_5520(void)
 * body: 1000:5520-1000:5522
 */

void FUN_1000_5520(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x41);
  (*pcVar1)();
  return;
}


