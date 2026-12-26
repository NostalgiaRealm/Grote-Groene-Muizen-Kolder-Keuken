
/* ==== FUN_1000_5610 @ 1000:5610 ==== 
 * signature: undefined FUN_1000_5610(void)
 * body: 1000:5610-1000:5612
 */

void FUN_1000_5610(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x91);
  (*pcVar1)();
  return;
}


