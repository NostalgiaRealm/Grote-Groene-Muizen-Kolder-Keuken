
/* ==== FUN_1000_558c @ 1000:558c ==== 
 * signature: undefined FUN_1000_558c(void)
 * body: 1000:558c-1000:558e
 */

void FUN_1000_558c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x65);
  (*pcVar1)();
  return;
}


