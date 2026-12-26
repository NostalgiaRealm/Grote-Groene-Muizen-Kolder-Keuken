
/* ==== FUN_1000_56d3 @ 1000:56d3 ==== 
 * signature: undefined FUN_1000_56d3(void)
 * body: 1000:56d3-1000:56d5
 */

void FUN_1000_56d3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xd2);
  (*pcVar1)();
  return;
}


