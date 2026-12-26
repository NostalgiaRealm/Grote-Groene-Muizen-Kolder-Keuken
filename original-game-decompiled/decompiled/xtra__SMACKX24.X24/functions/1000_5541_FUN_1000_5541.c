
/* ==== FUN_1000_5541 @ 1000:5541 ==== 
 * signature: undefined FUN_1000_5541(void)
 * body: 1000:5541-1000:5543
 */

void FUN_1000_5541(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x4c);
  (*pcVar1)();
  return;
}


