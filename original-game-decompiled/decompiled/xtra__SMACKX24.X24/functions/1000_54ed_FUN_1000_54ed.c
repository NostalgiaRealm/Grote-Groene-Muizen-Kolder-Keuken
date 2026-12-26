
/* ==== FUN_1000_54ed @ 1000:54ed ==== 
 * signature: undefined FUN_1000_54ed(void)
 * body: 1000:54ed-1000:54ef
 */

void FUN_1000_54ed(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x30);
  (*pcVar1)();
  return;
}


