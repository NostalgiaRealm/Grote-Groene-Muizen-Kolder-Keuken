
/* ==== FUN_1000_565b @ 1000:565b ==== 
 * signature: undefined FUN_1000_565b(void)
 * body: 1000:565b-1000:565d
 */

void FUN_1000_565b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xaa);
  (*pcVar1)();
  return;
}


