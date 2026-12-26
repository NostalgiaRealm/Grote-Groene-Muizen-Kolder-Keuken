
/* ==== FUN_1000_552f @ 1000:552f ==== 
 * signature: undefined FUN_1000_552f(void)
 * body: 1000:552f-1000:5531
 */

void FUN_1000_552f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x46);
  (*pcVar1)();
  return;
}


