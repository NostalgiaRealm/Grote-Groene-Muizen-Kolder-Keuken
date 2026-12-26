
/* ==== FUN_1000_55e6 @ 1000:55e6 ==== 
 * signature: undefined FUN_1000_55e6(void)
 * body: 1000:55e6-1000:55e8
 */

void FUN_1000_55e6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x83);
  (*pcVar1)();
  return;
}


