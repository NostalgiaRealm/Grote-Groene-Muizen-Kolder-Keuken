
/* ==== FUN_1000_5502 @ 1000:5502 ==== 
 * signature: undefined FUN_1000_5502(void)
 * body: 1000:5502-1000:5504
 */

void FUN_1000_5502(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x37);
  (*pcVar1)();
  return;
}


