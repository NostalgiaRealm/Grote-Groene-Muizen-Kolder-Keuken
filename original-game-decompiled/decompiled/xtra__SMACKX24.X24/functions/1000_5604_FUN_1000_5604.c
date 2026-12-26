
/* ==== FUN_1000_5604 @ 1000:5604 ==== 
 * signature: undefined FUN_1000_5604(void)
 * body: 1000:5604-1000:5606
 */

void FUN_1000_5604(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x8d);
  (*pcVar1)();
  return;
}


