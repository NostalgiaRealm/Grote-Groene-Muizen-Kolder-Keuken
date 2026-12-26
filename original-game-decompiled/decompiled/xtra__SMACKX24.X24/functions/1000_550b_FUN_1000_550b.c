
/* ==== FUN_1000_550b @ 1000:550b ==== 
 * signature: undefined FUN_1000_550b(void)
 * body: 1000:550b-1000:550d
 */

void FUN_1000_550b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x3a);
  (*pcVar1)();
  return;
}


