
/* ==== FUN_1000_559b @ 1000:559b ==== 
 * signature: undefined FUN_1000_559b(void)
 * body: 1000:559b-1000:559d
 */

void FUN_1000_559b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x6a);
  (*pcVar1)();
  return;
}


