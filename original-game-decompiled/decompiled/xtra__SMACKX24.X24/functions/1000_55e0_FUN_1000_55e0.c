
/* ==== FUN_1000_55e0 @ 1000:55e0 ==== 
 * signature: undefined FUN_1000_55e0(void)
 * body: 1000:55e0-1000:55e2
 */

void FUN_1000_55e0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x81);
  (*pcVar1)();
  return;
}


