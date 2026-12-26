
/* ==== FUN_1000_5625 @ 1000:5625 ==== 
 * signature: undefined FUN_1000_5625(void)
 * body: 1000:5625-1000:5627
 */

void FUN_1000_5625(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x98);
  (*pcVar1)();
  return;
}


