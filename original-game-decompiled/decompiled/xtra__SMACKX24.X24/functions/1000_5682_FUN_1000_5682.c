
/* ==== FUN_1000_5682 @ 1000:5682 ==== 
 * signature: undefined FUN_1000_5682(void)
 * body: 1000:5682-1000:5684
 */

void FUN_1000_5682(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xb7);
  (*pcVar1)();
  return;
}


