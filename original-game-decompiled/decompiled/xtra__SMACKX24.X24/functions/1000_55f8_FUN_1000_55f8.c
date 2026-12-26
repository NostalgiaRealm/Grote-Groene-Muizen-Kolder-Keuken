
/* ==== FUN_1000_55f8 @ 1000:55f8 ==== 
 * signature: undefined FUN_1000_55f8(void)
 * body: 1000:55f8-1000:55fa
 */

void FUN_1000_55f8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x89);
  (*pcVar1)();
  return;
}


