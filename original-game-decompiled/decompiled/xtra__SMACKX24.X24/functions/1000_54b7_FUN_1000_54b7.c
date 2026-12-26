
/* ==== FUN_1000_54b7 @ 1000:54b7 ==== 
 * signature: undefined FUN_1000_54b7(void)
 * body: 1000:54b7-1000:54b9
 */

void FUN_1000_54b7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x1e);
  (*pcVar1)();
  return;
}


