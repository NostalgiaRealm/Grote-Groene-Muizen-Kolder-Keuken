
/* ==== FUN_1000_55ad @ 1000:55ad ==== 
 * signature: undefined FUN_1000_55ad(void)
 * body: 1000:55ad-1000:55af
 */

void FUN_1000_55ad(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x70);
  (*pcVar1)();
  return;
}


