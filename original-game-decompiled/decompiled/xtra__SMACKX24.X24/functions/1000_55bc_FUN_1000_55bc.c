
/* ==== FUN_1000_55bc @ 1000:55bc ==== 
 * signature: undefined FUN_1000_55bc(void)
 * body: 1000:55bc-1000:55be
 */

void FUN_1000_55bc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x75);
  (*pcVar1)();
  return;
}


