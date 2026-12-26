
/* ==== FUN_1000_5631 @ 1000:5631 ==== 
 * signature: undefined FUN_1000_5631(void)
 * body: 1000:5631-1000:5633
 */

void FUN_1000_5631(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x9c);
  (*pcVar1)();
  return;
}


