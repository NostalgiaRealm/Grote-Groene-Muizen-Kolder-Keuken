
/* ==== FUN_1000_5553 @ 1000:5553 ==== 
 * signature: undefined FUN_1000_5553(void)
 * body: 1000:5553-1000:5555
 */

void FUN_1000_5553(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x52);
  (*pcVar1)();
  return;
}


