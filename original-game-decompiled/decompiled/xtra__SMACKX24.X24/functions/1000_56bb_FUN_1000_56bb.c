
/* ==== FUN_1000_56bb @ 1000:56bb ==== 
 * signature: undefined FUN_1000_56bb(void)
 * body: 1000:56bb-1000:56bd
 */

void FUN_1000_56bb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xca);
  (*pcVar1)();
  return;
}


