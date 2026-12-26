
/* ==== FUN_1000_098e @ 1000:098e ==== 
 * signature: undefined FUN_1000_098e(void)
 * body: 1000:098e-1000:09b8
 */

/* WARNING: Removing unreachable block (ram,0x100009ad) */

void FUN_1000_098e(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  FUN_1000_0ddb();
  return;
}


