
/* ==== FUN_1000_56fd @ 1000:56fd ==== 
 * signature: undefined FUN_1000_56fd(void)
 * body: 1000:56fd-1000:56ff
 */

void FUN_1000_56fd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xe0);
  (*pcVar1)();
  return;
}


