
/* ==== FUN_1000_56f4 @ 1000:56f4 ==== 
 * signature: undefined FUN_1000_56f4(void)
 * body: 1000:56f4-1000:56f6
 */

void FUN_1000_56f4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xdd);
  (*pcVar1)();
  return;
}


