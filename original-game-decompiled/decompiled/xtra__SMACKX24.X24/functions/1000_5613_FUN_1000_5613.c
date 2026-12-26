
/* ==== FUN_1000_5613 @ 1000:5613 ==== 
 * signature: undefined FUN_1000_5613(void)
 * body: 1000:5613-1000:5615
 */

void FUN_1000_5613(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x92);
  (*pcVar1)();
  return;
}


