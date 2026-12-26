
/* ==== FUN_1008_7030 @ 1008:7030 ==== 
 * signature: undefined FUN_1008_7030(void)
 * body: 1008:7030-1008:7055
 */

/* WARNING: Removing unreachable block (ram,0x10087049) */

void FUN_1008_7030(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1610,unaff_BP + 1);
  FUN_1008_31ca();
  return;
}


