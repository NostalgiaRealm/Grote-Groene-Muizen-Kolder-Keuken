
/* ==== FUN_1000_55f2 @ 1000:55f2 ==== 
 * signature: undefined FUN_1000_55f2(void)
 * body: 1000:55f2-1000:55f4
 */

void FUN_1000_55f2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x87);
  (*pcVar1)();
  return;
}


