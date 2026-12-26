
/* ==== FUN_1000_561c @ 1000:561c ==== 
 * signature: undefined FUN_1000_561c(void)
 * body: 1000:561c-1000:561e
 */

void FUN_1000_561c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x95);
  (*pcVar1)();
  return;
}


