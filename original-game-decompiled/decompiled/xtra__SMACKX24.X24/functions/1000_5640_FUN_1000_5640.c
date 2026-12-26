
/* ==== FUN_1000_5640 @ 1000:5640 ==== 
 * signature: undefined FUN_1000_5640(void)
 * body: 1000:5640-1000:5642
 */

void FUN_1000_5640(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xa1);
  (*pcVar1)();
  return;
}


