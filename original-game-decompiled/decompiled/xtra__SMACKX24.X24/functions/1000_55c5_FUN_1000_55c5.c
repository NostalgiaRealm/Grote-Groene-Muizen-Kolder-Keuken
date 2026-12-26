
/* ==== FUN_1000_55c5 @ 1000:55c5 ==== 
 * signature: undefined FUN_1000_55c5(void)
 * body: 1000:55c5-1000:55c7
 */

void FUN_1000_55c5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x78);
  (*pcVar1)();
  return;
}


