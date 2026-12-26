
/* ==== FUN_1008_1a20 @ 1008:1a20 ==== 
 * signature: undefined FUN_1008_1a20(void)
 * body: 1008:1a20-1008:1a99
 */

/* WARNING: Removing unreachable block (ram,0x10081a6d) */
/* WARNING: Removing unreachable block (ram,0x10081a3b) */
/* WARNING: Removing unreachable block (ram,0x10081a4f) */
/* WARNING: Removing unreachable block (ram,0x10081a8a) */

void FUN_1008_1a20(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1610,unaff_BP + 1);
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(uVar2);
  FUN_1008_31d7();
  return;
}


