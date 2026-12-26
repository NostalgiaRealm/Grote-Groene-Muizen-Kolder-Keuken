
/* ==== FUN_1000_5505 @ 1000:5505 ==== 
 * signature: undefined FUN_1000_5505(void)
 * body: 1000:5505-1000:5507
 */

void FUN_1000_5505(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x38);
  (*pcVar1)();
  return;
}


