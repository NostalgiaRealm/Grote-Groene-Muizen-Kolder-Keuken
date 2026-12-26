
/* ==== FUN_1008_2de4 @ 1008:2de4 ==== 
 * signature: undefined __cdecl16far FUN_1008_2de4(void)
 * body: 1008:2de4-1008:2e18
 */

void __cdecl16far FUN_1008_2de4(void)

{
  code *pcVar1;
  int unaff_BP;
  int iVar2;
  undefined2 uVar3;
  
  iVar2 = unaff_BP + 1;
  uVar3 = 0x1610;
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)(uVar3,iVar2);
  return;
}


