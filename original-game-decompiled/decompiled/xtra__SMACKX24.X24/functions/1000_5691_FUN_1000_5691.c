
/* ==== FUN_1000_5691 @ 1000:5691 ==== 
 * signature: undefined FUN_1000_5691(void)
 * body: 1000:5691-1000:5693
 */

void FUN_1000_5691(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xbc);
  (*pcVar1)();
  return;
}


