
/* ==== FUN_1000_06a6 @ 1000:06a6 ==== 
 * signature: undefined FUN_1000_06a6(void)
 * body: 1000:06a6-1000:06dd
 */

/* WARNING: Removing unreachable block (ram,0x100006c0) */

void FUN_1000_06a6(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1018,unaff_BP + 1);
  FUN_1000_0dce();
  return;
}


