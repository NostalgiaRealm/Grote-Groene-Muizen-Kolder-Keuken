
/* ==== FUN_1008_2e19 @ 1008:2e19 ==== 
 * signature: undefined __cdecl16far FUN_1008_2e19(void)
 * body: 1008:2e19-1008:2e3e
 */

void __cdecl16far FUN_1008_2e19(double param_1)

{
  code *pcVar1;
  int unaff_BP;
  int iVar2;
  longdouble lVar3;
  undefined2 uVar4;
  
  iVar2 = unaff_BP + 1;
  uVar4 = 0x1610;
  lVar3 = (longdouble)param_1;
  FUN_1008_2de4();
  DAT_1610_14cc = (double)lVar3;
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)(uVar4,iVar2);
  return;
}


