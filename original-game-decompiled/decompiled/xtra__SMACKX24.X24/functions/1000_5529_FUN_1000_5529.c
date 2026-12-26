
/* ==== FUN_1000_5529 @ 1000:5529 ==== 
 * signature: undefined FUN_1000_5529(void)
 * body: 1000:5529-1000:552b
 */

void FUN_1000_5529(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x44);
  (*pcVar1)();
  return;
}


