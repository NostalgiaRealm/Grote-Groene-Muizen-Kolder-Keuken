
/* ==== FUN_1000_5484 @ 1000:5484 ==== 
 * signature: undefined FUN_1000_5484(void)
 * body: 1000:5484-1000:5486
 */

void FUN_1000_5484(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xd);
  (*pcVar1)();
  return;
}


