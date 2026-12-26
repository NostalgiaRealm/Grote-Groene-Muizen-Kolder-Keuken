
/* ==== FUN_1000_55da @ 1000:55da ==== 
 * signature: undefined FUN_1000_55da(void)
 * body: 1000:55da-1000:55dc
 */

void FUN_1000_55da(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x7f);
  (*pcVar1)();
  return;
}


