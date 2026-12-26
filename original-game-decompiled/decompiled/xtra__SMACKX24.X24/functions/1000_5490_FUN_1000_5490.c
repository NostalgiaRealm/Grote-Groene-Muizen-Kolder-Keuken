
/* ==== FUN_1000_5490 @ 1000:5490 ==== 
 * signature: undefined FUN_1000_5490(void)
 * body: 1000:5490-1000:5492
 */

void FUN_1000_5490(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x11);
  (*pcVar1)();
  return;
}


