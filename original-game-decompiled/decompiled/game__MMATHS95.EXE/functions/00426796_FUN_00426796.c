
/* ==== FUN_00426796 @ 00426796 ==== 
 * signature: undefined __fastcall FUN_00426796(char * param_1, char param_2)
 * body: 00426796-00426797
 */

void __fastcall FUN_00426796(char *param_1,char param_2)

{
  code *pcVar1;
  int iVar2;
  char cVar3;
  int *in_EAX;
  int *unaff_EBX;
  
  *(char *)((int)in_EAX + -0x6effbd99) = *(char *)((int)in_EAX + -0x6effbd99) + param_2 + '\x01';
  *(char *)((int)in_EAX + 16999) = *(char *)((int)in_EAX + 16999) + (char)in_EAX;
  cVar3 = (char)param_1;
  *param_1 = *param_1 + cVar3;
  *param_1 = *param_1 + cVar3;
  *param_1 = *param_1 + cVar3;
  *param_1 = *param_1 + cVar3;
  *param_1 = *param_1 + cVar3;
  *param_1 = *param_1 + cVar3;
  *param_1 = *param_1 + cVar3;
  *(char *)unaff_EBX = (char)*unaff_EBX + cVar3;
  iVar2 = *in_EAX + *unaff_EBX +
                    *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX;
  *in_EAX = (int)(param_1 + *in_EAX + iVar2);
  *in_EAX = (int)(param_1 + *in_EAX + iVar2);
  *in_EAX = (int)(param_1 + *in_EAX + iVar2);
  *unaff_EBX = (int)(param_1 + *unaff_EBX + iVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


