
/* ==== FUN_1000_5622 @ 1000:5622 ==== 
 * signature: undefined FUN_1000_5622(void)
 * body: 1000:5622-1000:5624
 */

void FUN_1000_5622(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x97);
  (*pcVar1)();
  return;
}


