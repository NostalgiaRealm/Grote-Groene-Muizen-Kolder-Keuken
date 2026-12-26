
/* ==== FUN_1000_56cd @ 1000:56cd ==== 
 * signature: undefined FUN_1000_56cd(void)
 * body: 1000:56cd-1000:56cf
 */

void FUN_1000_56cd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xd0);
  (*pcVar1)();
  return;
}


