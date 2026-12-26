
/* ==== FUN_1000_5511 @ 1000:5511 ==== 
 * signature: undefined FUN_1000_5511(void)
 * body: 1000:5511-1000:5513
 */

void FUN_1000_5511(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x3c);
  (*pcVar1)();
  return;
}


