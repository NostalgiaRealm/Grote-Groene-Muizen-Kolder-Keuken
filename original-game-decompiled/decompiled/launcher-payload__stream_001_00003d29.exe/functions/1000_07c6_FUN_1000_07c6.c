
/* ==== FUN_1000_07c6 @ 1000:07c6 ==== 
 * signature: undefined FUN_1000_07c6(void)
 * body: 1000:07c6-1000:07f0
 */

/* WARNING: Removing unreachable block (ram,0x100007e3) */

void FUN_1000_07c6(void)

{
  code *pcVar1;
  int unaff_BP;
  int iVar2;
  
  iVar2 = unaff_BP + 1;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_0dce(iVar2);
  return;
}


