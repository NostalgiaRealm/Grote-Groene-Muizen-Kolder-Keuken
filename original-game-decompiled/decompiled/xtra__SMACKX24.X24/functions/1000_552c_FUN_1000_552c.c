
/* ==== FUN_1000_552c @ 1000:552c ==== 
 * signature: undefined FUN_1000_552c(void)
 * body: 1000:552c-1000:552e
 */

void FUN_1000_552c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x45);
  (*pcVar1)();
  return;
}


