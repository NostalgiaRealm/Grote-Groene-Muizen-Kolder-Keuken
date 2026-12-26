
/* ==== FUN_1000_5634 @ 1000:5634 ==== 
 * signature: undefined FUN_1000_5634(void)
 * body: 1000:5634-1000:5636
 */

void FUN_1000_5634(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x9d);
  (*pcVar1)();
  return;
}


