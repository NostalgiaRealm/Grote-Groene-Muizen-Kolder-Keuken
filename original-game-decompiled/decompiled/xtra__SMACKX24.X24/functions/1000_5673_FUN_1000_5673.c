
/* ==== FUN_1000_5673 @ 1000:5673 ==== 
 * signature: undefined FUN_1000_5673(void)
 * body: 1000:5673-1000:5675
 */

void FUN_1000_5673(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xb2);
  (*pcVar1)();
  return;
}


