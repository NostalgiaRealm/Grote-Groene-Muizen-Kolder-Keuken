
/* ==== FUN_1000_5574 @ 1000:5574 ==== 
 * signature: undefined FUN_1000_5574(void)
 * body: 1000:5574-1000:5576
 */

void FUN_1000_5574(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x5d);
  (*pcVar1)();
  return;
}


