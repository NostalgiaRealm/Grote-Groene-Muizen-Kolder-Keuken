
/* ==== FUN_1000_568b @ 1000:568b ==== 
 * signature: undefined FUN_1000_568b(void)
 * body: 1000:568b-1000:568d
 */

void FUN_1000_568b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xba);
  (*pcVar1)();
  return;
}


