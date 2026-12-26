
/* ==== FUN_1008_3304 @ 1008:3304 ==== 
 * signature: undefined FUN_1008_3304(void)
 * body: 1008:3304-1008:3327
 */

/* WARNING: Removing unreachable block (ram,0x1008331c) */

void FUN_1008_3304(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  FUN_1008_31d7();
  return;
}


