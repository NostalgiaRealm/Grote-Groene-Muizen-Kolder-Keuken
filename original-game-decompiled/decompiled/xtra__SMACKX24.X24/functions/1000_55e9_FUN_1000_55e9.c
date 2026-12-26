
/* ==== FUN_1000_55e9 @ 1000:55e9 ==== 
 * signature: undefined FUN_1000_55e9(void)
 * body: 1000:55e9-1000:55eb
 */

void FUN_1000_55e9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x84);
  (*pcVar1)();
  return;
}


