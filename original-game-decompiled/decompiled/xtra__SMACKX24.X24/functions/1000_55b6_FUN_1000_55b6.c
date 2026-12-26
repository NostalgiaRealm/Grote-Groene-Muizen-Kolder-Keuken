
/* ==== FUN_1000_55b6 @ 1000:55b6 ==== 
 * signature: undefined FUN_1000_55b6(void)
 * body: 1000:55b6-1000:55b8
 */

void FUN_1000_55b6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x73);
  (*pcVar1)();
  return;
}


