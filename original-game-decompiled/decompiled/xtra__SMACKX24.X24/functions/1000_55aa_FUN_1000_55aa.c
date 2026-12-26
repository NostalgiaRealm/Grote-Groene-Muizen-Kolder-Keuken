
/* ==== FUN_1000_55aa @ 1000:55aa ==== 
 * signature: undefined FUN_1000_55aa(void)
 * body: 1000:55aa-1000:55ac
 */

void FUN_1000_55aa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x6f);
  (*pcVar1)();
  return;
}


