
/* ==== FUN_1000_5568 @ 1000:5568 ==== 
 * signature: undefined FUN_1000_5568(void)
 * body: 1000:5568-1000:556a
 */

void FUN_1000_5568(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x59);
  (*pcVar1)();
  return;
}


