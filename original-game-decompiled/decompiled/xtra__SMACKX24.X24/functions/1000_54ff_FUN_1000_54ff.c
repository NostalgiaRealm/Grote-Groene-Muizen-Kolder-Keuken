
/* ==== FUN_1000_54ff @ 1000:54ff ==== 
 * signature: undefined FUN_1000_54ff(void)
 * body: 1000:54ff-1000:5501
 */

void FUN_1000_54ff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x36);
  (*pcVar1)();
  return;
}


