
/* ==== FUN_1000_55f5 @ 1000:55f5 ==== 
 * signature: undefined FUN_1000_55f5(void)
 * body: 1000:55f5-1000:55f7
 */

void FUN_1000_55f5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x88);
  (*pcVar1)();
  return;
}


