
/* ==== FUN_1000_55c2 @ 1000:55c2 ==== 
 * signature: undefined FUN_1000_55c2(void)
 * body: 1000:55c2-1000:55c4
 */

void FUN_1000_55c2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x77);
  (*pcVar1)();
  return;
}


