
/* ==== FUN_004da5a1 @ 004da5a1 ==== 
 * signature: undefined __fastcall FUN_004da5a1(int * param_1, int * param_2)
 * body: 004da5a1-004da5a3
 */

void __fastcall FUN_004da5a1(int *param_1,int *param_2)

{
  char *pcVar1;
  code *pcVar2;
  char *in_EAX;
  char *pcVar3;
  char cVar4;
  int *unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  int iVar5;
  
  *(BADSPACEBASE **)(unaff_EBP + -0x5a76ffb3) = register0x00000010;
  *(char *)((int)param_1 + -0x71ffb25b) = *(char *)((int)param_1 + -0x71ffb25b) + (char)param_1;
  *unaff_EDI = *unaff_ESI;
  *in_EAX = *in_EAX + (char)in_EAX;
  *in_EAX = *in_EAX + (char)in_EAX;
  pcVar3 = in_EAX + *param_2 +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *param_1 +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX;
  cVar4 = (char)param_1 + *(char *)((int)unaff_EBX + 0x4da589ff);
  iVar5 = CONCAT31((int3)((uint)param_1 >> 8),cVar4);
  pcVar1 = (char *)(iVar5 + -0x76ffb25b);
  *pcVar1 = *pcVar1 + cVar4;
  unaff_EDI[1] = unaff_ESI[1];
  pcVar1 = (char *)(iVar5 + -0x71ffb25b);
  *pcVar1 = *pcVar1 + cVar4;
  unaff_EDI[2] = unaff_ESI[2];
  *pcVar3 = *pcVar3 + (char)pcVar3;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


