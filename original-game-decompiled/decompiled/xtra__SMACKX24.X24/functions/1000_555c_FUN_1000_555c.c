
/* ==== FUN_1000_555c @ 1000:555c ==== 
 * signature: undefined FUN_1000_555c(void)
 * body: 1000:555c-1000:555e
 */

void FUN_1000_555c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x55);
  (*pcVar1)();
  return;
}


