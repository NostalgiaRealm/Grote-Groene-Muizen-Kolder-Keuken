
/* ==== FUN_1000_55ce @ 1000:55ce ==== 
 * signature: undefined FUN_1000_55ce(void)
 * body: 1000:55ce-1000:55d0
 */

void FUN_1000_55ce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x7b);
  (*pcVar1)();
  return;
}


