
/* ==== FUN_0045f35e @ 0045f35e ==== 
 * signature: undefined __fastcall FUN_0045f35e(undefined4 param_1, undefined4 param_2)
 * body: 0045f35e-0045f35f
 */

void __fastcall FUN_0045f35e(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  code *pcVar2;
  int iVar3;
  int unaff_ESI;
  
  iVar3 = CONCAT31((int3)((uint)param_1 >> 8),(char)((uint)param_2 >> 8));
  pcVar1 = (char *)(iVar3 + -0xe5fffbb + unaff_ESI * 8);
  *pcVar1 = *pcVar1 + (char)param_2;
  pcVar1 = (char *)(iVar3 + -0xe47ffbb + unaff_ESI * 8);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  pcVar2 = (code *)swi(1);
  (*pcVar2)();
  return;
}


