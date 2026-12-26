
/* ==== FUN_0041d0ba @ 0041d0ba ==== 
 * signature: undefined __fastcall FUN_0041d0ba(int param_1)
 * body: 0041d0ba-0041d0bb
 */

void __fastcall FUN_0041d0ba(int param_1)

{
  char *pcVar1;
  char cVar2;
  code *pcVar3;
  undefined1 in_AL;
  char in_AH;
  char extraout_AH;
  char extraout_AH_00;
  char extraout_AH_01;
  char extraout_AH_02;
  char extraout_AH_03;
  char cVar4;
  char extraout_CH;
  char *extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int iVar5;
  char cVar6;
  int unaff_EBX;
  int unaff_EBP;
  char *unaff_ESI;
  char *unaff_EDI;
  
  out(0xcc,in_AL);
  *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + in_AH;
  pcVar3 = (code *)swi(0x41);
  (*pcVar3)();
  *extraout_EDX = *extraout_EDX + (char)((uint)extraout_EDX >> 8);
  pcVar3 = (code *)swi(0x41);
  (*pcVar3)();
  unaff_EDI[-0x33] = unaff_EDI[-0x33] + extraout_AH;
  pcVar3 = (code *)swi(0x41);
  (*pcVar3)();
  cVar2 = *unaff_ESI;
  *unaff_ESI = *unaff_ESI + extraout_CH;
  pcVar3 = (code *)swi(4);
  cVar4 = extraout_AH_00;
  iVar5 = extraout_EDX_00;
  if (SCARRY1(cVar2,extraout_CH)) {
    (*pcVar3)();
    cVar4 = extraout_AH_01;
    iVar5 = extraout_EDX_01;
  }
  cVar2 = *unaff_ESI;
  cVar6 = (char)((uint)unaff_EBX >> 8);
  *unaff_ESI = *unaff_ESI + cVar6;
  pcVar3 = (code *)swi(4);
  if (SCARRY1(cVar2,cVar6)) {
    (*pcVar3)();
    cVar4 = extraout_AH_02;
    iVar5 = extraout_EDX_02;
  }
  *(char *)(iVar5 + -0x32) = *(char *)(iVar5 + -0x32) + cVar4;
  *(char *)(unaff_EBX + -0x32) = *(char *)(unaff_EBX + -0x32) + (char)((uint)iVar5 >> 8);
  pcVar1 = (char *)(unaff_EBP + -0x33ffbe32);
  cVar2 = *pcVar1;
  *pcVar1 = *pcVar1 + (char)iVar5;
  pcVar3 = (code *)swi(4);
  if (SCARRY1(cVar2,(char)iVar5)) {
    (*pcVar3)();
    cVar4 = extraout_AH_03;
  }
  *unaff_EDI = *unaff_EDI + cVar4;
  return;
}


