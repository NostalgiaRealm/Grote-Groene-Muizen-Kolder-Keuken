
/* ==== FUN_1000_07f2 @ 1000:07f2 ==== 
 * signature: undefined FUN_1000_07f2(void)
 * body: 1000:07f2-1000:0817
 */

/* WARNING: Removing unreachable block (ram,0x1000080b) */

void FUN_1000_07f2(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1018,unaff_BP + 1);
  FUN_1000_0dce();
  return;
}


