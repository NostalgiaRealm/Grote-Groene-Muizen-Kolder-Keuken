
/* ==== FUN_1000_08fc @ 1000:08fc ==== 
 * signature: undefined FUN_1000_08fc(void)
 * body: 1000:08fc-1000:0930
 */

/* WARNING: Removing unreachable block (ram,0x10000925) */

void FUN_1000_08fc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_0ddb();
  return;
}


