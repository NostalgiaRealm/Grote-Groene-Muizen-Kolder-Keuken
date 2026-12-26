
/* ==== FUN_0045a22e @ 0045a22e ==== 
 * signature: undefined __fastcall FUN_0045a22e(undefined4 param_1, char param_2)
 * body: 0045a22e-0045a22f
 */

void __fastcall FUN_0045a22e(undefined4 param_1,char param_2)

{
  code *pcVar1;
  char *pcVar2;
  char *unaff_ESI;
  
  pcVar2 = pcRama1fc0045;
  cRama1ec0045 = (char)pcRama1fc0045;
  *unaff_ESI = *unaff_ESI + cRama1ec0045;
  cRama20e0045 = cRama1ec0045;
  *unaff_ESI = *unaff_ESI + param_2;
  *pcVar2 = *pcVar2 + cRama1ec0045;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


