
/* ==== FUN_1008_1838 @ 1008:1838 ==== 
 * signature: undefined FUN_1008_1838(void)
 * body: 1008:1838-1008:186f
 */

/* WARNING: Removing unreachable block (ram,0x10081852) */

void FUN_1008_1838(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1610,unaff_BP + 1);
  FUN_1008_31ca();
  return;
}


