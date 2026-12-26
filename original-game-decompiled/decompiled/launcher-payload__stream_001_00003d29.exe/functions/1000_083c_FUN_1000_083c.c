
/* ==== FUN_1000_083c @ 1000:083c ==== 
 * signature: undefined FUN_1000_083c(void)
 * body: 1000:083c-1000:084d
 */

/* WARNING: Removing unreachable block (ram,0x1000089b) */
/* WARNING: Removing unreachable block (ram,0x10000869) */
/* WARNING: Removing unreachable block (ram,0x1000087d) */
/* WARNING: Removing unreachable block (ram,0x100008b8) */

void FUN_1000_083c(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1018,unaff_BP + 1);
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(uVar2);
  FUN_1000_0ddb();
  return;
}


