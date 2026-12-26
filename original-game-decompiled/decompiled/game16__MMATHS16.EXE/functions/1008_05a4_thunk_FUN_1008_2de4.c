
/* ==== thunk_FUN_1008_2de4 @ 1008:05a4 ==== 
 * signature: undefined __cdecl16far thunk_FUN_1008_2de4(void)
 * body: 1008:05a4-1008:05a6
 * thunk to: FUN_1008_2de4
 */

void __cdecl16far thunk_FUN_1008_2de4(void)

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


