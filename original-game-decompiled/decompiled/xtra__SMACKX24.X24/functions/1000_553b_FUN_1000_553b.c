
/* ==== FUN_1000_553b @ 1000:553b ==== 
 * signature: undefined FUN_1000_553b(void)
 * body: 1000:553b-1000:553d
 */

void FUN_1000_553b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x4a);
  (*pcVar1)();
  return;
}


