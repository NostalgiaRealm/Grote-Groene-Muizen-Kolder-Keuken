
/* ==== FUN_1000_55b9 @ 1000:55b9 ==== 
 * signature: undefined FUN_1000_55b9(void)
 * body: 1000:55b9-1000:55bb
 */

void FUN_1000_55b9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x74);
  (*pcVar1)();
  return;
}


