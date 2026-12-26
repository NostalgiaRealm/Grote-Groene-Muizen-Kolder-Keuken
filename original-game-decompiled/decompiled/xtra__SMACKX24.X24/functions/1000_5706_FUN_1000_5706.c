
/* ==== FUN_1000_5706 @ 1000:5706 ==== 
 * signature: undefined FUN_1000_5706(void)
 * body: 1000:5706-1000:5708
 */

void FUN_1000_5706(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xe3);
  (*pcVar1)();
  return;
}


