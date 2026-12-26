
/* ==== FUN_1000_56b8 @ 1000:56b8 ==== 
 * signature: undefined FUN_1000_56b8(void)
 * body: 1000:56b8-1000:56ba
 */

void FUN_1000_56b8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xc9);
  (*pcVar1)();
  return;
}


