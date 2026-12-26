
/* ==== FUN_1000_55e3 @ 1000:55e3 ==== 
 * signature: undefined FUN_1000_55e3(void)
 * body: 1000:55e3-1000:55e5
 */

void FUN_1000_55e3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x82);
  (*pcVar1)();
  return;
}


