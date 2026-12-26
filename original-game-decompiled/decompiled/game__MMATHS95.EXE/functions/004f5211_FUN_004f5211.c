
/* ==== FUN_004f5211 @ 004f5211 ==== 
 * signature: undefined FUN_004f5211(void)
 * body: 004f5211-004f5212
 */

void FUN_004f5211(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


