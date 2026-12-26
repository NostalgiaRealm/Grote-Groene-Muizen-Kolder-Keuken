
/* ==== FUN_1000_06ec @ 1000:06ec ==== 
 * signature: undefined FUN_1000_06ec(void)
 * body: 1000:06ec-1000:0711
 */

/* WARNING: Removing unreachable block (ram,0x10000705) */

void FUN_1000_06ec(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1018,unaff_BP + 1);
  FUN_1000_0dce();
  return;
}


