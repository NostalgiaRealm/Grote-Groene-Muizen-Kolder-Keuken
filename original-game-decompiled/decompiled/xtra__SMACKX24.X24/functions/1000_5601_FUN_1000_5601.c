
/* ==== FUN_1000_5601 @ 1000:5601 ==== 
 * signature: undefined FUN_1000_5601(void)
 * body: 1000:5601-1000:5603
 */

void FUN_1000_5601(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x8c);
  (*pcVar1)();
  return;
}


