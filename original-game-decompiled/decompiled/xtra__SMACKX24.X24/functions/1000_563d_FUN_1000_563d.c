
/* ==== FUN_1000_563d @ 1000:563d ==== 
 * signature: undefined FUN_1000_563d(void)
 * body: 1000:563d-1000:563f
 */

void FUN_1000_563d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xa0);
  (*pcVar1)();
  return;
}


