
/* ==== FUN_1000_562b @ 1000:562b ==== 
 * signature: undefined FUN_1000_562b(void)
 * body: 1000:562b-1000:562d
 */

void FUN_1000_562b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x9a);
  (*pcVar1)();
  return;
}


