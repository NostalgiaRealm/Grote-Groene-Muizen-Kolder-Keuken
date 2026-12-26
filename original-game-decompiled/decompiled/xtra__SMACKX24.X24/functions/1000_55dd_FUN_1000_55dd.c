
/* ==== FUN_1000_55dd @ 1000:55dd ==== 
 * signature: undefined FUN_1000_55dd(void)
 * body: 1000:55dd-1000:55df
 */

void FUN_1000_55dd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x80);
  (*pcVar1)();
  return;
}


