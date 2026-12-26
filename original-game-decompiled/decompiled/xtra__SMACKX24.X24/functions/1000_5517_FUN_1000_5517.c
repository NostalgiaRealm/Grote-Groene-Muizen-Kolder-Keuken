
/* ==== FUN_1000_5517 @ 1000:5517 ==== 
 * signature: undefined FUN_1000_5517(void)
 * body: 1000:5517-1000:5519
 */

void FUN_1000_5517(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x3e);
  (*pcVar1)();
  return;
}


