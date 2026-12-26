
/* ==== FUN_1008_1870 @ 1008:1870 ==== 
 * signature: undefined FUN_1008_1870(void)
 * body: 1008:1870-1008:1895
 */

/* WARNING: Removing unreachable block (ram,0x10081889) */

void FUN_1008_1870(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1610,unaff_BP + 1);
  FUN_1008_31ca();
  return;
}


