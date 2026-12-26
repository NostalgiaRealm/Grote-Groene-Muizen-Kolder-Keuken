
/* ==== FUN_1000_565e @ 1000:565e ==== 
 * signature: undefined FUN_1000_565e(void)
 * body: 1000:565e-1000:5660
 */

void FUN_1000_565e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xab);
  (*pcVar1)();
  return;
}


