
/* ==== FUN_1000_556b @ 1000:556b ==== 
 * signature: undefined FUN_1000_556b(void)
 * body: 1000:556b-1000:556d
 */

void FUN_1000_556b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x5a);
  (*pcVar1)();
  return;
}


