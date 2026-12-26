
/* ==== FUN_1000_113c @ 1000:113c ==== 
 * signature: undefined FUN_1000_113c(void)
 * body: 1000:113c-1000:1142
 */

/* WARNING: Removing unreachable block (ram,0x10001155) */

void FUN_1000_113c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_061e();
  return;
}


