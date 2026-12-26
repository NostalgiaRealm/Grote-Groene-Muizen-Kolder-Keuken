
/* ==== FUN_1000_5598 @ 1000:5598 ==== 
 * signature: undefined FUN_1000_5598(void)
 * body: 1000:5598-1000:559a
 */

void FUN_1000_5598(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x69);
  (*pcVar1)();
  return;
}


