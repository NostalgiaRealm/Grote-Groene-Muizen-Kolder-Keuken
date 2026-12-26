
/* ==== FUN_1000_5646 @ 1000:5646 ==== 
 * signature: undefined FUN_1000_5646(void)
 * body: 1000:5646-1000:5648
 */

void FUN_1000_5646(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xa3);
  (*pcVar1)();
  return;
}


