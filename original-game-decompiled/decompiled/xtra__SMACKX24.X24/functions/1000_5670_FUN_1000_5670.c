
/* ==== FUN_1000_5670 @ 1000:5670 ==== 
 * signature: undefined FUN_1000_5670(void)
 * body: 1000:5670-1000:5672
 */

void FUN_1000_5670(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xb1);
  (*pcVar1)();
  return;
}


