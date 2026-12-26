
/* ==== FUN_004efbcd @ 004efbcd ==== 
 * signature: undefined __stdcall FUN_004efbcd(void)
 * body: 004efbcd-004efbdb
 */

void FUN_004efbcd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


