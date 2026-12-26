
/* ==== FUN_1000_5745 @ 1000:5745 ==== 
 * signature: undefined FUN_1000_5745(void)
 * body: 1000:5745-1000:5747
 */

void FUN_1000_5745(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xf8);
  (*pcVar1)();
  return;
}


