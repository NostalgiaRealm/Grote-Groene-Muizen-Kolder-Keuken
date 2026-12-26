
/* ==== FUN_1000_55fe @ 1000:55fe ==== 
 * signature: undefined FUN_1000_55fe(void)
 * body: 1000:55fe-1000:5600
 */

void FUN_1000_55fe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x8b);
  (*pcVar1)();
  return;
}


