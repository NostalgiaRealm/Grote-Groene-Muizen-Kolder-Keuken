
/* ==== FUN_1000_5661 @ 1000:5661 ==== 
 * signature: undefined FUN_1000_5661(void)
 * body: 1000:5661-1000:5663
 */

void FUN_1000_5661(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xac);
  (*pcVar1)();
  return;
}


