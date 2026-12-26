
/* ==== FUN_1000_55d7 @ 1000:55d7 ==== 
 * signature: undefined FUN_1000_55d7(void)
 * body: 1000:55d7-1000:55d9
 */

void FUN_1000_55d7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x7e);
  (*pcVar1)();
  return;
}


