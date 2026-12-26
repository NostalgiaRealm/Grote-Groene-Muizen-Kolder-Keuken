
/* ==== FUN_1000_5685 @ 1000:5685 ==== 
 * signature: undefined FUN_1000_5685(void)
 * body: 1000:5685-1000:5687
 */

void FUN_1000_5685(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xb8);
  (*pcVar1)();
  return;
}


