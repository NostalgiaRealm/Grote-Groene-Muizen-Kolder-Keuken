
/* ==== FUN_1000_5715 @ 1000:5715 ==== 
 * signature: undefined FUN_1000_5715(void)
 * body: 1000:5715-1000:5717
 */

void FUN_1000_5715(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xe8);
  (*pcVar1)();
  return;
}


