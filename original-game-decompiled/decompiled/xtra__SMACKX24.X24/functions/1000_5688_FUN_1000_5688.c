
/* ==== FUN_1000_5688 @ 1000:5688 ==== 
 * signature: undefined FUN_1000_5688(void)
 * body: 1000:5688-1000:568a
 */

void FUN_1000_5688(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xb9);
  (*pcVar1)();
  return;
}


