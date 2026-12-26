
/* ==== FUN_1000_54db @ 1000:54db ==== 
 * signature: undefined FUN_1000_54db(void)
 * body: 1000:54db-1000:54dd
 */

void FUN_1000_54db(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2a);
  (*pcVar1)();
  return;
}


