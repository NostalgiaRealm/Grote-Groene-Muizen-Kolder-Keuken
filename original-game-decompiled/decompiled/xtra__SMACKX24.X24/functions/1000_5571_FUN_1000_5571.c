
/* ==== FUN_1000_5571 @ 1000:5571 ==== 
 * signature: undefined FUN_1000_5571(void)
 * body: 1000:5571-1000:5573
 */

void FUN_1000_5571(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x5c);
  (*pcVar1)();
  return;
}


