
/* ==== FUN_1000_571b @ 1000:571b ==== 
 * signature: undefined FUN_1000_571b(void)
 * body: 1000:571b-1000:571d
 */

void FUN_1000_571b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xea);
  (*pcVar1)();
  return;
}


