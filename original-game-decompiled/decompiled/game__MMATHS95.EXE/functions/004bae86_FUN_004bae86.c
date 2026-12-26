
/* ==== FUN_004bae86 @ 004bae86 ==== 
 * signature: undefined __fastcall FUN_004bae86(int param_1, int param_2)
 * body: 004bae86-004bae87
 */

void __fastcall FUN_004bae86(int param_1,int param_2)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  int in_EAX;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  pcVar1 = (char *)(unaff_ESI + 0x4b + unaff_EBP * 4);
  *pcVar1 = *pcVar1 + (char)(in_EAX + 1);
  *(char *)(unaff_EBX + -0x53) = *(char *)(unaff_EBX + -0x53) + (char)param_1;
  *(char *)(param_2 + -0x52) = *(char *)(param_2 + -0x52) + (char)param_2;
  *(char *)(param_1 + -0x52) = *(char *)(param_1 + -0x52) + (char)unaff_EBX + -3;
  cVar3 = (char)((uint)(in_EAX + 1) >> 8);
  *(char *)(in_EAX + -0x51) = *(char *)(in_EAX + -0x51) + cVar3;
  *(char *)(unaff_EDI + -0x51) = *(char *)(unaff_EDI + -0x51) + cVar3;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


