
/* ==== FUN_0040f9a6 @ 0040f9a6 ==== 
 * signature: undefined __fastcall FUN_0040f9a6(char * param_1, undefined4 param_2)
 * body: 0040f9a6-0040f9a7
 */

void __fastcall FUN_0040f9a6(char *param_1,undefined4 param_2)

{
  code *pcVar1;
  int in_EAX;
  char *pcVar2;
  char cVar3;
  int unaff_EBX;
  char *unaff_ESI;
  int *unaff_EDI;
  
  cVar3 = (char)((uint)param_1 >> 8);
  *(char *)(unaff_EBX + -0x1dffbf08) = *(char *)(unaff_EBX + -0x1dffbf08) + cVar3;
  *param_1 = *param_1 + (char)unaff_EBX;
  *(char *)(in_EAX + -4) = *(char *)(in_EAX + -4) + (char)param_1;
  *(char *)((int)unaff_EDI + -7) = *(char *)((int)unaff_EDI + -7) + (char)((uint)param_2 >> 8);
  *unaff_ESI = *unaff_ESI + cVar3;
  pcVar2 = (char *)(in_EAX + 6);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  *unaff_EDI = (int)(pcVar2 + *unaff_EDI);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


