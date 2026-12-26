
/* ==== FUN_1000_575a @ 1000:575a ==== 
 * signature: undefined FUN_1000_575a(void)
 * body: 1000:575a-1000:575c
 */

void FUN_1000_575a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xff);
  (*pcVar1)();
  return;
}


