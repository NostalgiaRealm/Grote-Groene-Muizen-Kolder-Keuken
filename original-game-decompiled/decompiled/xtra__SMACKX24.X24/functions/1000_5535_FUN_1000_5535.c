
/* ==== FUN_1000_5535 @ 1000:5535 ==== 
 * signature: undefined FUN_1000_5535(void)
 * body: 1000:5535-1000:5537
 */

void FUN_1000_5535(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x48);
  (*pcVar1)();
  return;
}


