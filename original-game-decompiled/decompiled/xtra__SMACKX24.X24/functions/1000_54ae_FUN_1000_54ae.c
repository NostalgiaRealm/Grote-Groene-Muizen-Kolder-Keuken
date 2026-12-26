
/* ==== FUN_1000_54ae @ 1000:54ae ==== 
 * signature: undefined FUN_1000_54ae(void)
 * body: 1000:54ae-1000:54b0
 */

void FUN_1000_54ae(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x1b);
  (*pcVar1)();
  return;
}


