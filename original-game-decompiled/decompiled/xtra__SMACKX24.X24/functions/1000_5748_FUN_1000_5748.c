
/* ==== FUN_1000_5748 @ 1000:5748 ==== 
 * signature: undefined FUN_1000_5748(void)
 * body: 1000:5748-1000:574a
 */

void FUN_1000_5748(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xf9);
  (*pcVar1)();
  return;
}


