
/* ==== FUN_1000_55b3 @ 1000:55b3 ==== 
 * signature: undefined FUN_1000_55b3(void)
 * body: 1000:55b3-1000:55b5
 */

void FUN_1000_55b3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x72);
  (*pcVar1)();
  return;
}


