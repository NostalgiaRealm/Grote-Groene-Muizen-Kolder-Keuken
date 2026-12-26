
/* ==== FUN_1000_56dc @ 1000:56dc ==== 
 * signature: undefined FUN_1000_56dc(void)
 * body: 1000:56dc-1000:56de
 */

void FUN_1000_56dc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xd5);
  (*pcVar1)();
  return;
}


