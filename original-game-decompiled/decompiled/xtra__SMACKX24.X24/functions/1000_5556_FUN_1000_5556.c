
/* ==== FUN_1000_5556 @ 1000:5556 ==== 
 * signature: undefined FUN_1000_5556(void)
 * body: 1000:5556-1000:5558
 */

void FUN_1000_5556(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x53);
  (*pcVar1)();
  return;
}


