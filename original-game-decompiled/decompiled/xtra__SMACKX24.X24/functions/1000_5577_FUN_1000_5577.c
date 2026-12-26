
/* ==== FUN_1000_5577 @ 1000:5577 ==== 
 * signature: undefined FUN_1000_5577(void)
 * body: 1000:5577-1000:5579
 */

void FUN_1000_5577(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x5e);
  (*pcVar1)();
  return;
}


