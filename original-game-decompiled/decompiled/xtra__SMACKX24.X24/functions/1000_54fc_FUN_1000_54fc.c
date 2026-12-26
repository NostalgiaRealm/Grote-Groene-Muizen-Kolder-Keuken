
/* ==== FUN_1000_54fc @ 1000:54fc ==== 
 * signature: undefined FUN_1000_54fc(void)
 * body: 1000:54fc-1000:54fe
 */

void FUN_1000_54fc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x35);
  (*pcVar1)();
  return;
}


