
/* ==== FUN_1000_5493 @ 1000:5493 ==== 
 * signature: undefined FUN_1000_5493(void)
 * body: 1000:5493-1000:5495
 */

void FUN_1000_5493(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x12);
  (*pcVar1)();
  return;
}


